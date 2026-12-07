#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090860.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1403157b0.h"
#include "americas/src/sub_story/game/scene/scene_1403158d0.h"
#include "americas/src/sub_story/game/scene/scene_140315990.h"
#include "americas/src/sub_story/game/system/system_14031ff90.h"
#include "americas/src/sub_story/game/task/ai_1403d2d10.h"
#include "americas/src/sub_story/game/text/text_140428a80.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/system/system_14048d410.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_140f5c870.h"
#include "americas/src/sub_story/game/audio/audio_1411ae720.h"
#include "americas/src/sub_story/game/scene/scene_141589d40.h"
#include "americas/src/sub_story/game/scene/scene_14363f030.h"
#include "americas/src/sub_story/game/scene/scene_14363f0a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ebca30.h"
#include "americas/src/sub_story/game/camera/camera_1451d2dd0.h"
#include "americas/src/sub_story/game/task/ai_14523f8e0.h"
#include "americas/src/sub_story/game/peds/peds_1452967d0.h"
#include "americas/src/sub_story/game/audio/audio_14534af80.h"

int8_t sub_14089a6e0(struct s_14089a6f0_0 *a1)
{
    sub_14089a6f0(a1);
    return 1;
}

void sub_14089a6f0(struct s_14089a6f0_0 *a1)
{
    struct s_14089a6f0_32 *v1, *v2;
    uint32_t v3, v7, v11, v14, v15, v20;
    struct s_14089a6f0_34 *v4;
    uint64_t v5, v6, v8;
    struct s_14089a6f0_35 *v9;
    void *v10, *v16, *v17;
    struct s_14089a6f0_36 *v12;
    struct s_14089a6f0_37 *v13;
    struct s_14089a6f0_38 *v18;
    struct s_140315990_0 *v19;
    uint8_t local_55[21];

    v1 = (struct s_14089a6f0_32 *)sub_14523f8e0(((void *)(a1->f0x10_64)));
    v2 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 0))(v1, 0x29122bf0)   != 0 ? v1 : NULL;
    v3 = *(uint32_u *)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156);
    v4 = (struct s_14089a6f0_34 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return;
    }
    v5 = sub_144e6ea40(v3);
    if (v5 == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_144e6e9f0(((void *)(v5)))));
    v7 = a1->f0x38_32;
    *(uint64_u *)&local_55[13] = v6;
    v8 = sub_1451d3010(v7);
    v9 = (struct s_14089a6f0_35 *)v4->f0x6e68_64;
    v10 = (void *)v9->f0x48_64;
    v11 = v9->f0x44_32;
    *(ptr_u *)&local_55[5] = v9;
    *(uint32_u *)&local_55[1] = v8;
    if (__builtin_expect(!!((uint8_t)sub_14089a970(v11, v10, (uint32_t)v8) == 0), 0)) {
        return;
    }
    v12 = (struct s_14089a6f0_36 *)v2->f0x108_64;
    if (v12 == NULL) {
        if ((uint8_t)sub_14089a9f0(((char *)((void *)v4)) + 8144, v7, 0, local_55) == 0) {
            return;
        }
    } else {
        v13 = (struct s_14089a6f0_37 *)v12->f0x298_64;
        if (v13 != NULL) {
            if ((uint8_t)sub_14089a990(v7, v13->f0x174_32, v13->f0x178_8, v11, ((uint64_t)(v10)), v3) != 0) {
                sub_14089ac80(((struct s_14014bcc0_33 *)(*(uint64_u *)&local_55[5])), *(uint32_u *)&local_55[1]); return;
            }
        }
        sub_140678a50(v12);
        *(uint8_t *)local_55 = 0;
        if ((uint8_t)sub_14089a9f0(((char *)((void *)v4)) + 8144, a1->f0x38_32, v12, local_55) == 0) {
            if (*(uint8_t *)local_55 != 0) {
                return;
            }
            sub_14089a960(((struct s_14089a960_0 *)(v12)));
            return;
        }
    }
    v14 = a1->f0x38_32;
    if (v4->f0x4fc0_32 <= v14) {
        v15 = v14;
    } else {
        v16 = *(ptr_u *)(((char *)((void *)v4)) + (uint64_t)v14 * 184 + 0x4b80);
        if (v16 == NULL) {
            v15 = v14;
        } else {
            if ((uint8_t)sub_140f5ce40(((char *)((void *)v4)) + 8144, v14) == 0) {
                return;
            }
            if ((uint8_t)sub_1403158d0(((struct s_140030170_0 *)(((char *)((void *)v4)) + 8144)), a1->f0x38_32, ((struct s_14004d4a0_0 *)(*(uint64_u *)&local_55[13]))) == 0) {
                return;
            }
            if ((uint8_t)sub_14089ac30(v16, ((struct s_14004d4a0_0 *)(*(uint64_u *)&local_55[13])), ((struct s_14089ac30_2 *)(((char *)((void *)v4)) + 8144))) != 0) {
                return;
            }
            v15 = a1->f0x38_32;
        }
    }
    v17 = ((char *)((void *)v4)) + (uint64_t)v15 * 184;
    if (*(uint64_u *)(((char *)(v17)) + 0x4b70) == 0 || *(uint64_u *)(((char *)(v17)) + 0x4b78) == 0) {
        sub_14089ac80(((struct s_14014bcc0_33 *)(*(uint64_u *)&local_55[5])), *(uint32_u *)&local_55[1]);
        return;
    }
    v18 = ((struct s_140052c00_37 *)(*(ptr_u *)(((char *)(v17)) + 0x4b80)));
    if (v18 == NULL || (v18->f0x30_32 & 0xfffdffff) == 0) {
        sub_14089ac80(((struct s_14014bcc0_33 *)(*(uint64_u *)&local_55[5])), *(uint32_u *)&local_55[1]);
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_14048d420(*(uint32_u *)(v4->f0x1fd0_64 + 156), v4->f0x45ac_32) != 0), 0)) {
        if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_55[13])), 0x1b62e778b) != 0) {
            return;
        }
    }
    v19 = ((struct s_14014bcc0_33 *)(*(ptr_u *)&local_55[5]));
    v20 = *(uint32_u *)&local_55[1];
    sub_14089ac80(v19, v20);
    sub_140315990(v19, v20, 0);
    return;
}

void sub_14089a960(struct s_14089a960_0 *a1)
{
    a1->f0x70b_8 = 0;
    return;
}

int8_t sub_14089a970(uint32_t a1, void *a2, uint32_t a3)
{
    bool v1;

    v1 = (uint32_t)sub_140090860(a1, a2, a3) - 1 < 2;
    return v1;
}

int32_t sub_14089a990(uint32_t a1, uint32_t a2, uint8_t a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    void *v1;
    uint32_t v2;

    v1 = (void *)a5;
    v2 = a6;
    if (__builtin_expect(!!((uint8_t)sub_1452975b0(a1, a2) != 0 && (a3 & 1) != 0), 0)) {
        if ((uint8_t)sub_14089a9e0(a4, v1) != 0) {
            return sub_14089ad90(v2);
        }
    }
    return 0;
}

int8_t sub_14089a9e0(uint32_t a1, void *a2)
{
    return sub_14089a970(a1, a2, 0xe68a4a98);
}

uint64_t sub_14089a9f0(void *a1, uint32_t a2, struct s_14089a9f0_2 *a3, void *a4)
{
    uint64_t rbx;
    uint64_t v1, v4, v5, v11;
    void *v2, *v3, *v9;
    bool v6;
    uint8_t v7;
    struct s_14089a9f0_32 *v8;
    uint32_t v10;

    v1 = a2;
    v2 = ((char *)(a1)) + v1 * 184;
    v3 = *(ptr_u *)(((char *)(v2)) + 0x2bb0);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        v5 = *(uint64_u *)(((char *)(v2)) + 9776);
        v6 = v5 == 0;
        if (__builtin_expect(!!(v6 || *(uint32_u *)(((char *)(v2)) + 0x2bc0) == *(uint32_u *)(((char *)(v2)) + 9792)), 1)) {
            v7 = 0;
        } else {
            v7 = *(uint8_t *)(v5 + 378);
        }
        v8 = ((struct s_14089a9f0_32 *)(*(ptr_u *)(((char *)(v2)) + 0x2ba8)));
        v9 = *(ptr_u *)(((char *)(v2)) + 9768);
        if ((uint64_t)v3 != v5) {
            v10 = (rbx & 0xffffffffffffff00) | 1;
        } else {
            v10 = (rbx & 0xffffffffffffff00) | ((v8 != v9) | v7);
        }
        if (a3 == NULL) {
            v4 = v10;
        } else {
            *(uint8_t *)a4 = (uint8_t)v10 & 1;
            if (__builtin_expect(!!(v6), 0)) {
                v11 = 0;
            } else {
                v11 = ((uint64_t)a4 & 0xffffffffffffff00) | (*(uint8_t *)(v5 + 398) >> 7);
            }
            v4 = (v5 & 0xffffffffffffff00) | 1;
            if ((a3->f0xc0_8 & 2) != 0) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
            }
            if ((((uint8_t)v10 | (uint8_t)v11) & 1) == 0) {
                return VCALL(a3, 167)(a3, *(uint32_u *)(((char *)(v2)) + 0x2be8), ((char *)(a1)) + 0x4488, v11);
            }
            if (v8 == NULL || v8 == v9 || v8->f0x179_8 == 0) {
                return sub_1406789b0(a3, v3, v8);
            }
        }
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int32_t class_1463c7440::vf167(uint64_t a2, struct s_14046eae0_0 *a3)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    if (__builtin_expect(!!(this->f0x82c_32 == 0), 1)) {
        return ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf167(a2, a3);
    }
    if (this->f0x830_32 != 0) {
        local_24 = 0;
        local_28 = 0;
        sub_14089ad00(((struct s_1404295d0_0 *)(this->f0x290_64)), ((struct s_1400016d0_33 *)(this->f0x10_64)), &local_24, &local_28, this->f0x6fc_32);
        v1 = local_24;
        if (v1 != this->f0x82c_32) {
            v2 = v1;
        } else {
            v3 = this->f0x830_32;
            if (local_28 == v3) {
                a2 = (uint32_t)a2;
                return ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf167(a2, a3);
            }
            v2 = v3;
        }
        return (v2 & 0xffffffffffffff00) | 1;
    }
    return ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf167(a2, a3);
}

int32_t class_1463c2af0::vf167(uint32_t a2, struct s_14046eae0_0 *a3)
{
    uint64_t rsi;
    uint32_t v1, v2;
    struct s_14089ab90_32 *v3;
    struct s_14089ab90_33 *v4;
    float v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x70a_8 != 0 || this->f0x431_8 != 0 || this->f0x709_8 != 0) {
        return v1;
    }
    v2 = this->f0x704_32;
    if (__builtin_expect(!!((int32_t)(a2 & v2) <= -1), 1)) {
        return 0;
    }
    v3 = (struct s_14089ab90_32 *)this->f0x290_64;
    v4 = (struct s_14089ab90_33 *)v3->f0x88_64;
    if (v4 == NULL || v4->f0x8_16 == 0) {
        return 0;
    }
    if (__builtin_expect(!!((this->f0x421_8 & 0x10) != 0), 0)) {
        if ((uint8_t)sub_14089ae10(a3, v3, v2) == 0) {
            v5 = as_f32(this->f0xd8_32);
            if (__builtin_expect(!!(!(v5 > 0.5f)), 1)) {
                return 0;
            }
            return v1;
        }
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf168)(this)   != 0), 0)) {
        v5 = as_f32(this->f0xd8_32);
        if (v5 > 0.5f) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_14089ac30(void *a1, struct s_1402648b0_0 *a2, struct s_14089ac30_2 *a3)
{
    uint64_t v1, v2;
    struct s_14089ac30_32 *v3;

    v1 = sub_1403157b0(a2, ((struct s_140030170_0 *)(a3)));
    if (a3->f0x6a8_64 == 0 || a3->f0x6b0_64 == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14089ac30_32 *)a3->f0x6b8_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = v3->f0x30_32;
        }
    }
    return sub_14046c6b0(a1, (uint32_t)v1, v2);
}

uint64_t sub_14089ac80(struct s_14089ac80_0 *a1, uint64_t a2)
{
    uint32_t v1, v6;
    void *v2;
    uint64_t v3, v4;
    struct s_14089ac80_32 *v5;

    v1 = a1->f0x44_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    for (;;) {
        v5 = ((struct s_14014bcc0_33 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        v6 = v5->f0x24_32;
        if (v5->f0x30_32 == (uint32_t)a2) {
            if (v6 == (uint32_t)a2) {
                sub_14363f030(v5, (uint32_t)a2);
                a2 = (uint32_t)a2;
            }
            sub_14363f0a0(v5, a2);
            return sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 80)));
        }
        if (v6 == (uint32_t)a2) {
            sub_14363f030(v5, (uint32_t)a2);
            break;
        }
        v4 = v4 + 8;
        if (v3 == v4) {
            return v3;
        }
    }
    return sub_14158eb00(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 80)));
}

void sub_14089ad00(struct s_1404295d0_0 *a1, struct s_14089ad00_1 *a2, void *a3, void *a4, uint32_t a5)
{
    struct s_14089ad00_32 *v1;
    void *v2, *v3;

    v1 = (struct s_14089ad00_32 *)sub_1404295d0(a1, a5);
    v2 = (void *)v1->f0x18_64;
    if (v2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xcf6f6c08)   != 0) {
            sub_1411af440(a2->f0x9c_32, a3, a4);
        }
    }
    v3 = (void *)v1->f0x20_64;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0xcf6f6c08)   != 0) {
            sub_1411af440(a2->f0x9c_32, a3, a4); return;
        }
    }
    return;
}

int8_t sub_14089ad90(uint32_t a1)
{
    struct s_14089ad90_32 *v1;
    struct s_14534af80_0 *v2;
    struct s_14089ad90_33 *v3;

    v1 = (struct s_14089ad90_32 *)sub_144d9f7c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14534af80_0 *)v1->f0x1eb0_64;
    if (v2 != NULL) {
        v3 = (struct s_14089ad90_33 *)sub_14089add0(v2);
        if (v3 == NULL) {
            return 1;
        }
        return v3->f0x28_8 & 1;
    }
    return 0;
}

void *sub_14089add0(struct s_14534af80_0 *a1)
{
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t local_8[8];

    local_18 = 0;
    return (void *)sub_14534af80(a1, 1, 1, local_8, ((uint64_t)(local_10)), ((uint64_t)(&local_18)));
}

int32_t sub_14089ae10(struct s_144ebca30_0 *a1, struct s_14089ae10_1 *a2, uint32_t a3)
{
    struct s_14089ae10_32 *v1;
    struct s_14089ae10_33 *v2;

    if (__builtin_expect(!!((int32_t)a3 < 0), 1)) {
        return 0;
    }
    v1 = (struct s_14089ae10_32 *)a2->f0x88_64;
    if (v1 == NULL) {
        return 0;
    }
    if (v1->f0x8_16 <= a3) {
        return 0;
    }
    if (0.0f >= *(float_u *)(v1->f0x0_64 + (uint64_t)a3 * 80 + 16)) {
        return 0;
    }
    v2 = (struct s_14089ae10_33 *)sub_144ebca30(a1, a2, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    if (v2->f0x8_32 == a3) {
        if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 < v2->f0xc_32), 0)) {
            return 1;
        }
    }
    return 0;
}
