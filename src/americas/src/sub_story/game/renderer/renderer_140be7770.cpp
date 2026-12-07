#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140be7770.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb70.h"
#include "americas/src/sub_story/game/scene/scene_1400fbd10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/camera/camera_1408cecd0.h"
#include "americas/src/sub_story/game/scene/scene_140955d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a76730.h"
#include "americas/src/sub_story/game/frontend/frontend_140be7fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

void sub_140be7770(struct s_140be7770_0 *a1, struct s_140be7770_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_14651f600 *)((struct class_14651f600 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140be77c0(struct s_140be77c0_0 *a1, uint64_t a2)
{
    struct s_140be77c0_33 *v1;
    struct s_140be77c0_34 *v2;
    struct s_140be77c0_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 126) {
        return;
    }
    v1 = ((struct s_140be77c0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1000)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140be77c0_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_149c3b738));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (__builtin_expect(!!(v1->f0x8_16 != 0), 0)) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_140be77c0_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v7 = (v4 >> 3) & 0x1ffc;
    v6 = (uint8_t)v4 & 0x1f;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void class_14651f600::vf2()
{
    void *v1, *v3, *v6;
    int32_t v2, v5;
    int64_t v4;
    v256_t v7;

    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    sub_140be7970(this, 0);
    sub_140be7de0(((struct s_140955d50_0 *)(*(uint64_u *)&g_14a951458 + 656)), ((struct s_140001440_32 *)(this->f0x8_64 & 0xfffffffffffffff0)));
    v1 = ((char *)((void *)this)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = this->f0x2fc_32;
    if (__builtin_expect(!!(v2 > 0), 0)) {
        v3 = ((char *)((void *)this)) + 440;
        v4 = 0;
        v5 = v2;
        for (;;) {
            v6 = *(ptr_u *)(((char *)(v3)) + ((uint32_t)*(uint16_u *)(((char *)((void *)this)) + (v4 << 1) + 732) << 4) + 8);
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
                v5 = this->f0x2fc_32;
            }
            v4 = v4 + 1;
            if (v4 >= v5) break;
        }
    }
    v7 = *(v256_t *)&g_14615c000;
    this->f0x2fc_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 696) = v7;
    this->f0x2d8_16 = 16;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    sub_140be7b20(((struct class_14651fb98 *)(((char *)((void *)this)) + 816))); return;
}

void sub_140be7970(struct s_140be7970_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_140be7970_32 *v2;
    uint32_t v3, v4, v9, v10, v11, v13, v14, v16, v19;
    struct s_140be7970_33 *v5;
    uint8_t v6;
    uint64_t v7, v12, v15, v17;
    struct s_140be7970_34 *v8;
    bool v18;

    if (__builtin_expect(!!(a1->f0x1a8_32 == 0), 1)) {
        return;
    }
    v1 = ((char *)((void *)a1)) + 32;
    v2 = (struct s_140be7970_32 *)sub_140557c80(((struct s_140557c80_0 *)(v1)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = 0;
        for (;;) {
            v5 = (struct s_140be7970_33 *)v2->f0x0_64;
            v6 = v5->f0x28_8;
            v5->f0x28_8 = v6 & 0x7f;
            if (__builtin_expect(!!(a2 == 0 || v5->f0x10_32 != 125), 1)) {
                if ((v6 & 2) != 0) {
                    sub_140be7fb0(((struct s_140955d50_0 *)(*(uint64_u *)&g_14a951458 + 656)), ((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v5->f0x10_32);
                }
                VCALL(v5, 0)(v5, 1);
            } else {
                sub_140557cd0(a1, v2, __noarg);
            }
            v7 = v2->f0x70_64;
            if (v7 != 0) {
                ((fn_t)v7)(((uint64_t)v2 + 31) & 0xfffffffffffffff0);
            }
            v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_1490996a0));
            v9 = v4 + 1;
            v10 = ((uint64_t)v2 - v8->f0x0_64) / v8->f0x8_32;
            v11 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
            v12 = v8->f0x20_64;
            v13 = v11 < 0xfffe0000 ? v11 + 0x20000 : (v10 & 0x1ffff) | 0x20000;
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 0xffffffff);
            v15 = v13 & 0x1ffff;
            v16 = v13 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v8->f0x28_64 + (v15 << 2)) = ((uint32_t)v12 & 0x1ffff) | v16;
                v17 = atomic_cas64((uint64_t)&v8->f0x20_64, v12, ((v12 & 0xffffffff00000000) | v15) + 0x100000000);
                v18 = v12 == v17;
                if (v12 != v17) {
                    v12 = v18 ? v12 : v17;
                } else {
                    break;
                }
            }
            if (v8->f0x18_64 != 0) {
                sub_140189080(v8, v2);
            }
            v2 = (struct s_140be7970_32 *)sub_140557c80(((struct s_140557c80_0 *)(v1)));
            if (v2 != NULL) {
                v4 = v9;
            } else {
                break;
            }
        }
        v3 = ~v4;
    }
    v19 = atomic_add32((uint64_t)&a1->f0x1a8_32, v3);
    return;
}

void sub_140be7b20(struct s_140be7b20_0 *a1)
{
    struct s_140be7b20_32 *v1, *v3;
    uint64_t v2;

    v1 = (struct s_140be7b20_32 *)a1->f0x8a0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = a1->f0x8a8_64;
        if (v2 != 0) {
            VCALL(v1, 60)(v1, v2);
            v1 = (struct s_140be7b20_32 *)a1->f0x8a0_64;
            if (v1 == NULL) goto L_b1;
        }
        VCALL(v1, 0)(v1, 1);
        if (a1->f0x8a0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v3 = (struct s_140be7b20_32 *)a1->f0x8a0_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, ((char *)((void *)a1)) + 2208);
            }
            a1->f0x8a0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    }
L_b1:
    a1->f0x8b8_8 = 0;
    a1->f0x8b0_64 = 0;
    sub_140be7bd0(((struct class_14651fba0 *)(((char *)((void *)a1)) + 64))); return;
}

void sub_140be7bd0(struct s_140be7c20_0 *a1)
{
    sub_140be7bf0(a1);
    sub_140be7d80(((struct s_140be7c60_0 *)(a1))); return;
}

void sub_140be7bf0(struct s_140be7c20_0 *a1)
{
    sub_140be7c20(a1);
    sub_140be7c60(((struct s_140be7c60_0 *)(a1)));
    sub_140be7cb0(((struct s_140150f90_33 *)(a1)));
    sub_140be7d00(((struct s_140be7c60_0 *)(a1))); return;
}

void sub_140be7c20(struct s_140be7c20_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x50_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 72;
        VCALL(v1, 0)(v1, 1);
        sub_1408cecd0(((struct s_1408cecd0_0 *)(v2)), 0);
    }
    sub_140be7d50(a1, 0); return;
}

void sub_140be7c60(struct s_140be7c60_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 56;
        VCALL(v1, 0)(v1, 1);
        sub_1408cecd0(((struct s_1408cecd0_0 *)(v2)), 0);
    }
    sub_140be7d50(a1, 1); return;
}

void sub_140be7cb0(struct s_140be7cb0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x70_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 104;
        VCALL(v1, 0)(v1, 1);
        sub_1408cecd0(((struct s_1408cecd0_0 *)(v2)), 0);
    }
    sub_140be7d50(a1, 2); return;
}

void sub_140be7d00(struct s_140be7d00_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x80_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 120;
        VCALL(v1, 0)(v1, 1);
        sub_1408cecd0(((struct s_1408cecd0_0 *)(v2)), 0);
    }
    sub_140be7d50(a1, 3); return;
}

void sub_140be7d50(void *a1, uint32_t a2)
{
    struct s_140be7d50_32 *v1;

    v1 = (struct s_140be7d50_32 *)sub_144f3adb0(a1, a2);
    if (v1->f0x40_32 == 0) {
        return;
    }
    sub_140dfe7b0(v1); return;
}

void sub_140be7d80(struct s_140be7d80_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((char *)((void *)a1)) + 88;
        VCALL(v1, 0)(v1, 1);
        sub_1408cecd0(((struct s_1408cecd0_0 *)(v2)), 0);
    }
    if (__builtin_expect(!!(a1->f0x710_32 != 0), 0)) {
        sub_140dfe7b0(((struct s_140be7d50_16 *)(((char *)((void *)a1)) + 1744))); return;
    }
    return;
}

void sub_140be7de0(struct s_140be7de0_0 *a1, struct s_140be7de0_1 *a2)
{
    uint32_t v1, v5, v8, v11, v14, v17, v20, v23, v26;
    struct s_140be7de0_0 *v2;
    void *v3, *v6, *v9, *v10, *v12, *v15, *v18, *v19, *v21, *v24, *v27, *v28;
    uint64_t v4, v13, v22;
    struct s_140be7de0_32 *v7;
    struct s_140be7de0_33 *v16;
    struct s_140be7de0_34 *v25;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = a1;
    } else {
        v3 = ((char *)((void *)a1)) + 80;
        v2 = a1;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(((char *)(v3)) - 56);
            if (v6 == NULL) goto continue_b5;
            if ((*(uint8_t *)(((char *)(v6)) + 40) & 2) == 0) goto continue_b5;
            v2 = (struct s_140be7de0_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v6)) + 274));
            if ((uint8_t)sub_144fc30b0(((uint8_t)(v2))) == 0) goto continue_b5;
            v7 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v2 = ((struct s_140955d50_0 *)(*(ptr_u *)v3));
            v8 = a2->f0x9c_32;
            v9 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) << 3);
            v10 = ((char *)(v9)) + 8;
            if (v8 != *(uint32_u *)v10) goto continue_b5;
            if ((*(uint8_t *)(((char *)(v9)) + 12) & 0x15) != 0) {
                *(uint32_u *)v10 = v8 | 0x1ffff;
                v5 = a1->f0x4_32;
            }
        continue_b5:
            v4 = v4 + 1;
            v3 = ((char *)(v3)) + 128;
        } while (v4 < v5);
    }
    v11 = a1->f0x1014_32;
    if (v11 != 0) {
        v12 = ((char *)((void *)a1)) + 4192;
        v13 = 0;
        v14 = v11;
        do {
            v15 = *(ptr_u *)(((char *)(v12)) - 56);
            if (v15 == NULL) goto continue_b11;
            if ((*(uint8_t *)(((char *)(v15)) + 40) & 2) == 0) goto continue_b11;
            v2 = (struct s_140be7de0_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v15)) + 274));
            if ((uint8_t)sub_144fc30b0(((uint8_t)(v2))) == 0) goto continue_b11;
            v16 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
            v2 = ((struct s_140955d50_0 *)(*(ptr_u *)v12));
            v17 = a2->f0x9c_32;
            v18 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)(((uint64_t)a2 - v16->f0x0_64) / v16->f0x8_32) << 3);
            v19 = ((char *)(v18)) + 8;
            if (v17 != *(uint32_u *)v19) goto continue_b11;
            if ((*(uint8_t *)(((char *)(v18)) + 12) & 0x15) != 0) {
                *(uint32_u *)v19 = v17 | 0x1ffff;
                v14 = a1->f0x1014_32;
            }
        continue_b11:
            v13 = v13 + 1;
            v12 = ((char *)(v12)) + 128;
        } while (v13 < v14);
    }
    v20 = a1->f0x2024_32;
    if (v20 == 0) {
        return;
    }
    v21 = ((char *)((void *)a1)) + 8304;
    v22 = 0;
    v23 = v20;
    do {
        v24 = *(ptr_u *)(((char *)(v21)) - 56);
        if (v24 == NULL) goto continue_b17;
        if ((*(uint8_t *)(((char *)(v24)) + 40) & 2) == 0) goto continue_b17;
        v2 = (struct s_140be7de0_0 *)(((uint64_t)v2 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v24)) + 274));
        if ((uint8_t)sub_144fc30b0(((uint8_t)(v2))) == 0) goto continue_b17;
        v25 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abb6918));
        v2 = ((struct s_140955d50_0 *)(*(ptr_u *)v21));
        v26 = a2->f0x9c_32;
        v27 = ((char *)((void *)v2)) + ((uint64_t)(uint32_t)(((uint64_t)a2 - v25->f0x0_64) / v25->f0x8_32) << 3);
        v28 = ((char *)(v27)) + 8;
        if (v26 != *(uint32_u *)v28) goto continue_b17;
        if ((*(uint8_t *)(((char *)(v27)) + 12) & 0x15) != 0) {
            *(uint32_u *)v28 = v26 | 0x1ffff;
            v23 = a1->f0x2024_32;
        }
    continue_b17:
        v22 = v22 + 1;
        v21 = ((char *)(v21)) + 128;
    } while (v22 < v23);
    return;
}
