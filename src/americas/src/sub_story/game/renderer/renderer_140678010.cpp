#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f5540.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140265270.h"
#include "americas/src/sub_story/game/stats/stats_14026bba0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/streaming/streaming_140315730.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/stats/stats_14034d770.h"
#include "americas/src/sub_story/game/audio/audio_140386af0.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c97d0.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/text/text_140428560.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/scene/scene_140b74960.h"
#include "americas/src/sub_story/game/streaming/streaming_140c6f790.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/physics/physics_141fedcd0.h"
#include "americas/src/sub_story/game/peds/peds_14309bfb0.h"
#include "americas/src/sub_story/game/camera/camera_143632490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d420.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ec7fd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"
#include "americas/src/sub_story/game/audio/audio_145267140.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/audio/audio_14535e590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140678010(struct s_140678020_0 *a1)
{
    sub_140678020(a1); return;
}

void sub_140678020(struct s_140678020_0 *a1)
{
    struct s_140678020_32 *v1;
    struct s_140679870_0 *v2;
    struct s_1400b25e0_0 *v3;
    uint8_t v4, v11;
    void *v5;
    uint64_t v6, v7;
    struct s_140678020_34 *v8, *v13;
    struct s_140678020_35 *v9;
    struct s_140678020_36 *v10;
    uint32_t v12;
    uint8_t local_3d;
    uint32_t local_3c;

    a1->f0x42a4_32 = *(uint32_u *)&g_14abbef40;
    sub_140678370(a1, ((char *)((void *)a1)) + 0x4390, ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 0x4391)), ((struct s_1400032a0_0 *)(((char *)((void *)a1)) + 0x4392)));
    if (__builtin_expect(!!(a1->f0x4390_8 != 1), 1)) {
        return;
    }
    v1 = (struct s_140678020_32 *)a1->f0x800_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140679870_0 *)sub_144e6ea40(*(uint32_u *)(a1->f0x0_64 + 156));
    v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v2);
    v4 = v1->f0x150_8;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = (void *)v1->f0xd8_64;
        v6 = (uint32_t)v4 << 2;
        v7 = 0;
        for (;;) {
            sub_140437e10(((struct s_140437e10_0 *)(v3)), (uint64_t)*(uint32_u *)(((char *)(v5)) + v7) | 0x100000000, 0);
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    }
    v8 = (struct s_140678020_34 *)a1->f0x6b8_64;
    if (v8 != NULL) {
        sub_140678320(v3, ((void *)(v8->f0x128_64)), v8->f0x15a_8);
    }
    sub_140679870(v2);
    sub_1406782d0(v3, ((void *)(v1->f0x128_64)), v1->f0x15a_8);
    v9 = (struct s_140678020_35 *)a1->f0x6b0_64;
    v10 = (struct s_140678020_36 *)a1->f0x7f8_64;
    if (__builtin_expect(!!((void *)v10 != v9), 0)) {
        if (v9 != NULL) {
            sub_140678320(v3, ((void *)(v9->f0xe0_64)), v9->f0x101_8);
        }
        sub_1406782d0(v3, ((void *)(v10->f0xe0_64)), v10->f0x101_8);
        if (__builtin_expect(!!(v10->f0x108_8 == 1), 0)) {
            sub_140fc8c50(a1);
        }
        if (v10->f0x109_8 == 1) {
            sub_140437dc0(a1);
        }
    }
    local_3c = (uint32_t)sub_140386af0(v3, v1->f0x30_32);
    sub_1404b8950(v3, 0x6e5e4de0, &local_3c, 0x8000);
    if (a1->f0x6a8_64 == 0 || a1->f0x6b0_64 == 0 || a1->f0x6b8_64 == 0 || a1->f0x7f0_64 == 0 || a1->f0x7f8_64 == 0 || a1->f0x800_64 == 0) {
        v11 = 0;
    } else {
        v12 = a1->f0x6c4_32;
        v11 = v12 != a1->f0x80c_32;
    }
    local_3d = v11;
    sub_140678f00(a1, v3, &local_3d);
    if (__builtin_expect(!!(v1->f0x167_8 == 1), 0)) {
        sub_140437dc0(a1);
    }
    if (v1->f0x16a_8 != 0 || local_3d == 1) {
        sub_140fc8c50(a1);
    }
    v13 = (struct s_140678020_34 *)a1->f0x6b8_64;
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        if (v13->f0x166_8 == 1) {
            sub_140437dc0(a1);
        }
        if (v13->f0x169_8 == 1) {
            sub_140fc8c50(a1);
        }
    }
    if (a1->f0x908_64 != 0) {
        sub_140678f90(((struct s_1400f5540_0 *)(((char *)((void *)a1)) + 2320)), ((struct s_1400016d0_33 *)(a1->f0x0_64)));
    }
    sub_140679740(a1);
    return;
}

void sub_1406782d0(struct s_140264ac0_0 *a1, void *a2, uint32_t a3)
{
    struct s_1406782d0_32 *v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = ((struct s_14000cce0_39 *)(((char *)(a2)) + 4));
        v2 = (uint64_t)a3 << 4;
        for (;;) {
            sub_140264ac0(a1, (uint64_t)*(uint32_u *)(((char *)((void *)v1)) - 4) | 0x100000000, v1, v1->f0x4_16);
            v1 = ((struct s_14000cce0_39 *)(((char *)((void *)v1)) + 16));
            v3 = v2 - 16;
            if (v2 == 16) break;
            v2 = v3;
        }
    }
    return;
}

void sub_140678320(struct s_1402191e0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a3 << 4;
    v2 = 0;
    for (;;) {
        v3 = ((char *)(a2)) + v2;
        if (*(int32_u *)(((char *)(v3)) + 8) <= -1) {
            sub_1402191e0(a1, (uint64_t)*(uint32_u *)v3 | 0x100000000);
        }
        v2 = v2 + 16;
        if (v1 == v2) break;
    }
    return;
}

void sub_140678370(struct s_140678370_0 *a1, void *a2, struct s_140678370_2 *a3, struct s_140678370_2 *a4)
{
    uint64_t rdi;
    uint32_t v1, v12;
    struct s_140678370_33 *v2;
    uint8_t v3, v10, v11;
    struct s_140678370_2 *v4;
    struct s_140678370_34 *v5;
    bool v6, v8, v13;
    struct s_140678370_36 *v7;
    uint64_t v9;
    uint64_t local_48;

    local_48 = (uint64_t)a4;
    *(uint8_t *)a2 = 0;
    a3->f0x0_8 = 0;
    a4->f0x0_8 = *(uint8_t *)a2;
    if (__builtin_expect(!!((uint8_t)sub_140678650(a1) == 0), 0)) {
        return;
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + 156);
    v2 = (struct s_140678370_33 *)sub_144d9f7c0(v1);
    if (__builtin_expect(!!((v2->f0x176_8 & 0x10) != 0), 0)) {
        a4->f0x0_8 = 1;
    } else {
        if (__builtin_expect(!!((uint32_t)sub_1406785b0(v2->f0x1b8_32, (uint8_t)v2->f0x1bc_32) != 0), 0)) {
            v3 = 0;
            *(uint8_t *)a2 = v3;
            return;
        }
        v4 = (struct s_140678370_2 *)sub_140678600(v1);
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            v5 = (struct s_140678370_34 *)sub_140678570(((struct class_1463c1d50 *)(v4)));
            v6 = v5 == NULL;
            if (!v6) {
                sub_140678a50(v5);
            }
            if (__builtin_expect(!!((*(uint8_t *)(((char *)(sub_144f12500(*(uint32_u *)(a1->f0x0_64 + 156)))) + 532) & 0x40) == 0), 1)) {
                v7 = (struct s_140678370_36 *)a1->f0x800_64;
                if (v7 != NULL && (uint64_t)v7 != a1->f0x6b8_64) {
                    if (__builtin_expect(!!(v7->f0x170_8 == 1), 0)) {
                        v8 = v5 != NULL;
                        rdi = (rdi & 0xffffffffffffff00) | (uint8_t)v8;
                        v9 = sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | v2->f0xf45_8, 1);
                        if ((v8 & (uint8_t)v9) != 0) goto L_b11;
                        v10 = (uint8_t)v9 ^ 1;
                        if (v8) {
                            v11 = v5->f0x48a_8;
                            goto L_b14;
                        }
                        v11 = 0;
                        goto L_b14;
                    }
                }
                if (__builtin_expect(!!(v6), 0)) {
                    v10 = 0;
                    v11 = 0;
                    goto L_b14;
                }
            L_b11:
                if (__builtin_expect(!!((v5->f0x422_8 & 8) != 0), 0)) {
                    v10 = ((uint8_t (*)(FD_ANYARGS))VCALL(v5, 175))(v5);
                    v11 = v5->f0x48a_8;
                } else {
                    v10 = 0;
                    v11 = v5->f0x48a_8;
                }
            L_b14:
                v12 = v2->f0x16f0_32;
                if (__builtin_expect(!!((uint8_t)sub_140678700(a1, v5, v10) != 0), 0)) {
                    v13 = v12 != 0xee717723;
                    *(uint8_t *)a2 = 0;
                    a4->f0x0_8 = 0;
                    a3->f0x0_8 = 1;
                    if ((v10 | (v11 | (uint8_t)sub_1405a3390(((struct s_1405a33c0_0 *)(v4)), *(uint32_u *)(a1->f0x0_64 + 156), 0)) | v13) == 1) {
                        *(uint8_t *)a2 = 1;
                        a4->f0x0_8 = 1;
                    }
                }
            }
            if (a1->f0x440c_8 != 1) {
                return;
            }
            if (v6) {
                v3 = 0;
                *(uint8_t *)a2 = v3;
                return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 168))(v5)   != 0) {
                return;
            }
            v3 = 0;
            *(uint8_t *)a2 = v3;
            return;
        }
        a3 = a4;
        a4 = v4;
    }
    a3->f0x0_8 = 1;
    v3 = 1;
    *(uint8_t *)a2 = v3;
    return;
}

void *sub_140678570(struct s_140678570_0 *a1)
{
    uint32_t v1;
    void *v2;

    v1 = a1->f0x290_32;
    if ((int32_t)v1 >= 0 && a1->f0x68_32 > v1) {
        v2 = *(ptr_u *)(((char *)((void *)a1)) + ((int64_t)(int32_t)v1 << 3) + 32);
        if (v2 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf7f56ee4)   != 0) {
                return v2;
            }
        }
    }
    return NULL;
}

int32_t sub_1406785b0(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_145126dc0(a1, a2) != 0), 0)) {
        v1 = a1 & 0x40000;
        v2 = v1 >> 18;
        v3 = ((a1 >> 19) & 1) == v2 ? (uint32_t)((uint64_t)(v1 == 0) * 3) : 2 - v2;
    } else {
        v3 = 0;
    }
    return v3;
}

void *sub_140678600(uint32_t a1)
{
    struct s_140678600_32 *v1;
    struct s_140678600_34 *v2;
    struct s_140678600_35 *v3;

    v1 = (struct s_140678600_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = ((struct s_140678600_34 *)(*(ptr_u *)(v1->f0x668_64 + 32)));
    if (v2 != NULL && v2->f0x68_32 != 0) {
        v3 = (struct s_140678600_35 *)v2->f0x20_64;
        if (v3 != NULL) {
            return (v3->f0xd0_32 & 0x7ff) == 269 ? (void *)v3 : NULL;
        }
    }
    return NULL;
}

uint64_t sub_140678650(struct s_140678650_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (a1->f0x7f0_64 == 0 || a1->f0x7f8_64 == 0 || a1->f0x800_64 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14535e590(a1->f0x820_16) == 0) {
        return 0;
    }
    v1 = (void *)a1->f0x828_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((uint8_t)sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v1))) == 0) {
            return 0;
        }
    }
    v2 = a1->f0x830_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v2 = sub_14526ac00(((struct s_140003c10_0 *)(*(uint64_u *)v2)));
        if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
            return 0;
        }
    }
    if (a1->f0x8c4_32 != 0) {
        v2 = ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2240)))));
        if (__builtin_expect(!!((uint8_t)v2 == 0), 1)) {
            return 0;
        }
    }
    if (a1->f0x884_32 != 0) {
        return ((uint64_t)(sub_140265270(((struct s_140066dc0_0 *)(((char *)((void *)a1)) + 2176)))));
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_140678700(struct s_140678700_0 *a1, struct s_140678700_1 *a2, uint8_t a3)
{
    uint64_t r15;
    struct s_140678700_32 *v1;
    uint64_t v2, v5, v6, v10, v21;
    void *v3;
    struct s_140678700_33 *v4;
    uint8_t v7, v8, v9, v14, v16, v17, v20;
    struct s_140678700_34 *v11, *v12;
    uint32_t v13, v19;
    bool v15, v18;
    uint8_t local_49;
    uint64_t local_48;

    v1 = (struct s_140678700_32 *)a1->f0x0_64;
    local_49 = a3;
    if ((uint8_t)sub_140678960(v1) != 0) {
        v2 = sub_140b74960(((struct class_1462e6510 *)(a1->f0x0_64)));
        r15 = (r15 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return r15;
        }
    }
    v3 = (void *)a1->f0x6b8_64;
    v4 = (struct s_140678700_33 *)a1->f0x800_64;
    v5 = a1->f0x7f8_64;
    local_48 = v5;
    if (__builtin_expect(!!(((a2 != NULL) & (v4 == v3)) == 0), 0)) {
        v6 = (r15 & 0xffffffffffffff00) | 1;
        v7 = 0;
        v8 = 0;
    } else {
        v7 = a1->f0x838_32 != a1->f0x6f0_32;
        if (v5 != a1->f0x6b0_64) {
            v6 = (r15 & 0xffffffffffffff00) | 1;
            v7 = 0;
            v8 = 0;
        } else if (v3 == NULL) {
            v6 = 0;
            v8 = 0;
        } else if (a1->f0x810_32 == a1->f0x6c8_32) {
            v6 = 0;
            v8 = 0;
        } else {
            v6 = 0;
            v8 = *(uint8_t *)(((char *)(v3)) + 378);
        }
    }
    v9 = (uint8_t)v6 | v7 | (a1->f0x808_32 != a1->f0x6c0_32);
    v10 = (v6 & 0xffffffffffffff00) | v9;
    v11 = (struct s_140678700_34 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v3 == NULL || *(int8_t *)(((char *)(v3)) + 398) > -1) {
        v12 = v11;
    } else {
        v12 = (struct s_140678700_34 *)sub_145126dc0(v11->f0x1b8_32, (uint8_t)v11->f0x1bc_32);
        if ((uint8_t)(uint64_t)v12 == 0) {
            if (__builtin_expect(!!(a2 == NULL), 0)) {
                v12 = (struct s_140678700_34 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
            } else {
                v13 = a1->f0x4294_32;
                v12 = (struct s_140678700_34 *)(((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)(v13 > a2->f0x728_32));
            }
            v10 = (v6 & 0xffffffffffffff00) | (v9 | (uint8_t)(uint64_t)v12);
        }
    }
    v14 = v8 | (uint8_t)v10;
    v15 = a2 == NULL;
    if (__builtin_expect(!!(v15), 0)) {
        v16 = 0;
    } else {
        v16 = a2->f0x48a_8;
    }
    if ((v14 | v16) != 1) {
        r15 = 0;
        return r15;
    }
    if ((v4->f0x31_8 & 0xe0) != 0) {
        v17 = a1->f0xdc0_8;
        v10 = (v10 & 0xffffffffffffff00) | v17;
        if (v15) {
            r15 = v10;
            return r15;
        }
        if (v17 == 0) {
            r15 = v10;
            return r15;
        }
    } else if (v15) {
        r15 = (v10 & 0xffffffffffffff00) | 1;
        return r15;
    }
    if (a2->f0x724_32 > *(uint32_u *)&g_14abbef40) {
        r15 = 0;
        return r15;
    }
    v18 = v7 != 0;
    if (__builtin_expect(!!(v18), 0)) {
        if ((uint8_t)sub_140678ea0(((struct s_140678ea0_0 *)(a2))) != 0) {
            r15 = 0;
            return r15;
        }
    }
    r15 = (v10 & 0xffffffffffffff00) | 1;
    if (v11->f0x16f0_32 != 0xee717723 || a1->f0x440d_8 != 0) {
        return r15;
    }
    if (a3 != 0) {
        v19 = v4->f0x30_32;
        if (v19 == 8192 || v19 == 0x4000) {
            r15 = (v10 & 0xffffffffffffff00) | a1->f0xa50_8;
        }
        return r15;
    }
    v20 = a1->f0x4328_8;
    if (__builtin_expect(!!(v18), 0)) {
        if (v20 != 0) {
            r15 = 0;
            return r15;
        }
        v21 = VCALL(a2, 167)(a2, a1->f0x838_32, ((char *)((void *)a1)) + 0x4488);
    } else {
        if (v20 != 0) {
            r15 = 0;
            return r15;
        }
        v21 = sub_1406789b0(a2, v4, ((void *)(v5)));
    }
    if ((uint8_t)v21 == 0) {
        r15 = 0;
        return r15;
    }
    v19 = v4->f0x30_32;
    if (v19 == 8192 || v19 == 0x4000) {
        r15 = (v10 & 0xffffffffffffff00) | a1->f0xa50_8;
    }
    return r15;
}

int8_t sub_140678960(struct s_140678960_0 *a1)
{
    uint64_t v1;
    struct s_14004d4a0_0 *v2;
    uint8_t local_9;

    if (a1 != NULL) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(((void *)(v1)));
            local_9 = 0;
            sub_14004d4a0(v2, 0x18d706f3, &local_9);
            return local_9 & 1;
        }
    }
    return 0 & 1;
}

uint64_t sub_1406789b0(struct s_1406789b0_0 *a1, void *a2, void *a3)
{
    if ((uint8_t)sub_140678a00(a1->f0x2e4_32, ((void *)(a1->f0x2e8_64))) != 0) {
        return 0;
    }
    return VCALL(a1, 166)(a1, a2, a3);
}

uint64_t sub_140678a00(uint32_t a1, void *a2)
{
    return sub_140678a10(a1, a2);
}

uint64_t sub_140678a10(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4, v5;
    void *v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = ((uint64_t)a1 << 3) - 8;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            v4 = VCALL(v3, 3)(v3);
            if (__builtin_expect(!!((uint8_t)v4 != 0), 1)) {
                return v4;
            }
            v5 = v2 + 8;
            if (v1 == v2) {
                return v4;
            }
            v2 = v5;
        }
    }
    return 0;
}

void sub_140678a50(struct s_140678a50_0 *a1)
{
    struct s_140678a50_32 *v1;
    struct s_140140130_0 *v2;
    struct s_140678a50_33 *v3;
    uint8_t v4;
    uint8_t v5, v6, v8, v11, v32;
    uint64_t v7, v10, v12, v19, v20, v26, v27, v31;
    uint32_t v9, v14, v15, v17, v22, v24, v29;
    void *v13, *v16, *v18, *v25;
    struct class_146600350 *v21;
    struct s_140678a50_34 *v23;
    struct class_146600350 *v28;
    struct s_140678a50_35 *v30, *v33;
    uint16_t v34;
    uint8_t local_a22;
    uint8_t local_a21[1];
    uint8_t local_a20[258];
    uint8_t local_918[12];

    if (a1->f0x430_8 != 0) {
        return;
    }
    if (a1->f0x42f_8 != 0) {
        return;
    }
    if (a1->f0x431_8 != 0) {
        return;
    }
    if (a1->f0x432_8 != 0) {
        return;
    }
    if (a1->f0x433_8 != 0) {
        return;
    }
    v1 = (struct s_140678a50_32 *)a1->f0x10_64;
    v2 = (struct s_140140130_0 *)sub_144e6e9f0(((void *)(sub_144e6ea40(v1->f0x9c_32))));
    v3 = (struct s_140678a50_33 *)a1->f0x290_64;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        a1->f0x430_8 = 1;
    } else {
        v4 = a1->f0x421_8;
        v5 = 1;
        if (v4 < 0) {
            v6 = 1;
        } else {
            v6 = v3->f0x16c_8;
        }
        if (__builtin_expect(!!((v4 & 4) == 0), 0)) {
            v5 = v3->f0x16b_8;
        }
        v7 = VCALL(a1, 179)(a1);
        v8 = v3->f0x16e_8;
        if (v6 != 0 && a1->f0x430_8 == 0) {
            local_a22 = v7;
            *(uint16_u *)local_a20 = 0;
            *(uint8_t *)&local_a20[2] = 1;
            *(v256_u *)&local_a20[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a20[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_a20[72] = 0;
            *(v256_u *)&local_a20[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_a20[112] = 0;
            *(v256_u *)&local_a20[128] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a20[160] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a20[192] = v256(0, 0, 0, 0);
            *(v256_u *)&local_a20[224] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_a20[256] = 0;
            sub_144e6d420(((struct s_1401432d0_34 *)(local_a20)), ((uint64_t)(local_a21)));
            sub_144ed0120(local_a20, 0, v1);
            sub_144ed0150(local_918);
            *(ptr_u *)&local_a20[120] = local_918;
            v9 = a1->f0x634_32;
            if (v9 == 0) {
                v10 = v9;
                v11 = 0;
            } else {
                v12 = (uint64_t)a1 + (uint64_t)v9 * 12 + 1592;
                v13 = ((char *)((void *)a1)) + 1600;
                for (;;) {
                    v14 = *(uint32_u *)(((char *)(v13)) - 8);
                    if (v14 == 0) goto continue_b38;
                    v15 = *(uint32_u *)(((char *)(v13)) - 4);
                    if (v15 == 0) goto continue_b38;
                    v16 = (void *)sub_145267140(((void *)(*(uint64_u *)&g_149dc5d28)), v14, v15);
                    if (v16 == NULL) goto continue_b38;
                    v10 = VCALL(v16, 4)(v16, local_a20);
                    if (__builtin_expect(!!(*(uint8_t *)v13 != (uint8_t)v10), 0)) {
                        v11 = 1;
                        break;
                    }
                continue_b38:
                    v10 = (uint64_t)v13 + 4;
                    if (__builtin_expect(!!(v10 == v12), 1)) {
                        v11 = 0;
                        break;
                    }
                    v13 = ((char *)(v13)) + 12;
                }
            }
            v7 = (v10 & 0xffffffffffffff00) | local_a22;
            a1->f0x430_8 = v11;
        }
        if (v5 != 0) {
            if (a1->f0x42f_8 == 0 && v3->f0x2c_8 != 0) {
                sub_144ec8050(((struct s_144ec8050_0 *)(v3)), ((struct s_140004ce0_1 *)(local_918)));
                v17 = *(uint32_u *)&local_918[8];
                if (v17 != 0) {
                    v18 = *(ptr_u *)local_918;
                    v19 = (uint64_t)v17 << 3;
                    v20 = 0;
                    do {
                        v21 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v18)) + v20)));
                        if (v21 == NULL) goto continue_b29;
                        if ((uint8_t)sub_1406799a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v21) == 0) {
                            a1->f0x42f_8 = 1;
                            break;
                        }
                    continue_b29:
                        v20 = v20 + 8;
                    } while (v19 != v20);
                }
                v7 = (uint32_t)v7;
            }
            if (a1->f0x431_8 == 0) {
                v22 = a1->f0x704_32;
                if ((int32_t)v22 >= 0) {
                    v23 = (struct s_140678a50_34 *)v3->f0x88_64;
                    if (v23 != NULL) {
                        if (v22 <= v23->f0x8_16) {
                            sub_14046d2d0(((struct s_14046d2d0_0 *)((int64_t)(int32_t)v22 * 80 + v23->f0x0_64)), ((struct s_140004ce0_1 *)(local_918)));
                            v24 = *(uint32_u *)&local_918[8];
                            if (v24 != 0) {
                                v25 = *(ptr_u *)local_918;
                                v26 = (uint64_t)v24 << 3;
                                v27 = 0;
                                for (;;) {
                                    v28 = ((struct class_146600350 *)(*(ptr_u *)(((char *)(v25)) + v27)));
                                    if (v28 != NULL) {
                                        if ((uint8_t)sub_1406799a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v28) == 0) {
                                            a1->f0x431_8 = 1;
                                            break;
                                        }
                                    }
                                    v27 = v27 + 8;
                                    if (v26 == v27) break;
                                }
                            }
                            v7 = (uint32_t)v7;
                        }
                    }
                }
            }
        }
        if ((uint8_t)v7 != 0 && a1->f0x432_8 == 0) {
            v29 = (uint32_t)sub_1402648b0(v2, 0x8d0239c3);
            a1->f0x432_8 = v29 != ((uint32_t (*)(FD_ANYARGS))VCALL(v3, 8))(v3, v29);
        }
        if (__builtin_expect(!!(v8 != 0 && a1->f0x433_8 == 0), 1)) {
            v30 = (struct s_140678a50_35 *)a1->f0x298_64;
            v31 = sub_1402648b0(v2, 0xcd8e018a);
            v32 = (uint8_t)sub_1450bd860(((void *)(v30->f0x70_64)), v30->f0xf7_8, (uint32_t)v31);
            a1->f0x433_8 = v32 ^ 1;
            if (v32 == 1) {
                v33 = (struct s_140678a50_35 *)a1->f0x298_64;
                if ((uint8_t)sub_1450bd860(((void *)(v33->f0x70_64)), v33->f0xf7_8, 1) != 0) {
                    v34 = v3->f0x30_16;
                    *(uint32_u *)local_918 = 0;
                    sub_140140130(v2, v34 == 0 ? (uint64_t)0x4f137b39 : 0x1e79989e, local_918);
                    a1->f0x433_8 = a1->f0x700_32 != *(uint32_u *)local_918;
                }
            }
        }
    }
    return;
}

int8_t class_1463c2af0::vf179()
{
    uint8_t v1;
    struct s_140678e60_32 *v2;

    if ((this->f0x422_8 & 2) != 0) {
        v1 = 1;
    } else {
        v2 = (struct s_140678e60_32 *)this->f0x290_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x16d_8;
        }
    }
    return v1;
}

int32_t class_1463c6900::vf179()
{
    if (this->f0x83c_8 == 0) {
        return ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf179();
    }
    return 0;
}

int32_t sub_140678ea0(struct s_140678ea0_0 *a1)
{
    struct s_140678ea0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140678ea0_32 *)a1->f0x18_64;
        if (v1 != NULL) {
            if (__builtin_expect(!!((v1->f0xd0_32 & 0x7ff) == 269), 0)) {
                return sub_140678ee0(v1->f0x2b2_8, v1->f0x2b4_32);
            }
        }
    }
    return 0;
}

int8_t sub_140678ee0(uint8_t a1, float a2)
{
    return (f32_lessgreater(a2, 1.0f) | f32_unordered(a2, 1.0f)) & a1;
}

void sub_140678f00(struct s_140678f00_0 *a1, struct s_1400b25e0_0 *a2, void *a3)
{
    struct s_140678f00_32 *v1;
    uint64_t v2;
    uint32_t local_1c;

    local_1c = 0;
    if (__builtin_expect(!!((uint8_t)sub_140140130(a2, 0x1e79989e, &local_1c) != 0), 0)) {
        v1 = (struct s_140678f00_32 *)a1->f0x7f8_64;
        v2 = sub_140679ad0(local_1c);
        if ((uint8_t)sub_140679b00(((void *)(v1->f0x78_64)), v1->f0xf8_8, (uint32_t)v2) != 0) {
            sub_1404b8950(a2, 0x4f137b39, &local_1c, 0x8000);
            *(uint8_t *)a3 = 1;
            return;
        }
    }
    sub_1400b25e0(a2, 0x4f137b39); return;
}

void sub_140678f90(struct s_140678f90_0 *a1, struct s_140678f90_1 *a2)
{
    void *v1, *v4;
    uint8_t v2;
    bool v3;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (void *)sub_1452503a0(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    local_2a = 2;
    local_29 = 2;
    VCALL(v1, 172)(v1, &local_29, &local_2a);
    v2 = local_2a;
    v3 = local_29 == 0;
    if (__builtin_expect(!!(!v3 && v2 != 0), 1)) {
        return;
    }
    if (v2 == 0) {
        v4 = (void *)a1->f0x380_64;
        if (v4 != NULL) {
            VCALL(v4, 20)(v4);
        }
    }
    sub_1400f5540(a1, a2, *(uint32_u *)&g_14abbef4c, (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)v3, v2 == 0, v3, 0);
    return;
}

int8_t class_1463c6ea0::vf172(uint64_t a2, void *a3)
{
    uint8_t v1;

    v1 = this->f0x3dc_8 & 0xf0;
    *(uint8_t *)a3 = v1 == 32;
    return v1;
}

int32_t class_1463c4720::vf166(struct s_140679050_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v6, v7;
    struct s_140679050_32 *v2;
    uint32_t v3, v5;
    int32_t v4;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    if ((uint8_t)sub_140679520(((struct class_1463c2af0 *)(this)), a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140679260(((struct class_1463c2af0 *)(this))) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    local_29 = 0;
    v1 = sub_140679390(this, &local_29);
    if (local_29 != 0) {
        return v1;
    }
    v2 = (struct s_140679050_32 *)this->f0x10_64;
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!(sub_144d9f7c0(v3) == 0), 1)) {
        return 0;
    }
    v4 = a2->f0x30_32;
    v5 = (rsi & 0xffffffffffffff00) | 1;
    if (v4 != 1) {
        if (v4 <= 3) {
            if (v4 != 2) {
                return 0;
            }
            if (this->f0x7c0_8 != 0) {
                return v5;
            }
            v6 = sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(sub_144e6ea40(v3)))))), 0x14421c1b5);
            if (__builtin_expect(!!(this->f0x7c2_8 != 1), 1)) {
                return (rsi & 0xffffffffffffff00) | ((this->f0x420_8 & 0x40) >> 6);
            }
            if ((uint8_t)sub_144ead8e0(v2, 0) == 0) {
                if ((uint8_t)v6 == 0 || (this->f0x420_8 & 0x40) != 0) {
                    return v5;
                }
            }
            return (rsi & 0xffffffffffffff00) | ((this->f0x420_8 & 0x40) >> 6);
        }
        if (v4 > 63) {
            if (v4 > 16383) {
                if (v4 != 16384) {
                    if (v4 == 32768) {
                        return v5;
                    }
                    return 0;
                }
            } else if (v4 != 4096) {
                if (v4 == 64) goto L_14067920e;
                return 0;
            }
            local_2a = 0;
            v1 = sub_14046fe40(this, &local_2a);
            v7 = (uint64_t)&local_2a;
            if (*(uint8_t *)v7 != 0) {
                return v1;
            }
            return 0;
        }
        if (v4 == 4) {
            if (this->f0x7c0_8 != 0 || this->f0x7c1_8 != 0 || this->f0x420_8 > 31) {
                return v5;
            }
            if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
                return v5;
            }
            if ((this->f0x422_8 & 0x20) != 0 && a2->f0x1d9_8 != 0) {
                return v5;
            }
            return 0;
        }
        if (v4 != 16 && v4 != 32) {
            return 0;
        }
    L_14067920e:
        local_2b = 0;
        v1 = sub_1404703c0(this, &local_2b);
        v7 = (uint64_t)&local_2b;
        if (__builtin_expect(!!(*(uint8_t *)v7 != 0), 0)) {
            return v1;
        }
        return 0;
    }
    if (this->f0x7c0_8 != 0 || (this->f0x420_8 & 0x20) != 0) {
        return v5;
    }
    if ((uint8_t)sub_140679420(((struct class_1463c2af0 *)(this))) != 0) {
        return v5;
    }
    v1 = sub_140679250(v2);
    return v1;
}

int8_t sub_140679250(struct s_141fedcd0_0 *a1)
{
    return sub_141fedcd0(a1);
}

int8_t sub_140679260(struct class_1463c2af0 *a1)
{
    struct s_140679260_32 *v1;
    struct class_146600350 *v2;

    if (a1->f0x70b_8 != 0 || a1->f0x709_8 != 0) {
        return 1;
    }
    if ((uint8_t)sub_1406792c0(a1) != 0) {
        return 1;
    }
    v1 = (struct s_140679260_32 *)a1->f0x290_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct class_146600350 *)v1->f0x1a8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1406799a0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2) != 0) {
                return 1;
            }
        }
    }
    return sub_1406792f0(a1);
}

int8_t sub_1406792c0(void *a1)
{
    uint8_t v1;

    v1 = 1;
    if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 1071) == 0 && *(uint8_t *)(((char *)(a1)) + 1072) == 0 && *(uint8_t *)(((char *)(a1)) + 1073) == 0 && *(uint8_t *)(((char *)(a1)) + 1074) == 0), 1)) {
        v1 = *(uint8_t *)(((char *)(a1)) + 1075);
    }
    return v1;
}

int8_t sub_1406792f0(struct class_1463c2af0 *a1)
{
    void *v1;
    struct s_1406792f0_32 *v2;
    uint32_t v3;
    struct s_1406792f0_33 *v4;
    uint64_t v5;

    v1 = (void *)a1->f0x290_64;
    if (v1 == NULL || *(int8_t *)(((char *)(v1)) + 398) > -1) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 50) & 0x7e) != 0) {
        return 0;
    }
    v2 = (struct s_1406792f0_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v3) == 0), 1)) {
        return 0;
    }
    v4 = (struct s_1406792f0_33 *)sub_144d9f7c0(v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145126dc0(v4->f0x1b8_32, (uint8_t)v4->f0x1bc_32) != 0) {
        if ((uint8_t)sub_144f874e0(v3) == 0 && a1->f0x728_32 < v4->f0x1c4_32) {
            v5 = sub_14309c2e0(v2, a1->f0x423_8);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}

int32_t sub_140679390(struct s_140679390_0 *a1, void *a2)
{
    uint64_t rsi;
    uint64_t v1, v3;
    uint32_t v2;

    *(uint8_t *)a2 = 1;
    v1 = sub_1406792c0(a1);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0 || a1->f0x7d0_8 != 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x80000) {
        return v2;
    }
    if ((a1->f0x422_8 & 1) != 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156))));
    if (v3 != 0) {
        if ((uint8_t)sub_144f87190((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v3 + 3909), *(uint8_t *)(v3 + 7444)) != 0) {
            return 0;
        }
        if (a1->f0x48a_8 != 0) {
            return v2;
        }
    }
    *(uint8_t *)a2 = 0;
    return 0;
}

int32_t sub_140679420(struct class_1463c2af0 *a1)
{
    uint64_t rsi;
    struct s_140679420_32 *v1;
    struct s_140679420_33 *v2;
    uint32_t v3;
    struct s_140679420_34 *v4;
    uint64_t v5;

    if (__builtin_expect(!!((uint8_t)sub_1406794c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x423_8) != 0), 0)) {
        return 0;
    }
    v1 = (struct s_140679420_32 *)a1->f0x10_64;
    v2 = (struct s_140679420_33 *)sub_144d9f7c0(v1->f0x9c_32);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_140679420_34 *)a1->f0x298_64;
    if ((uint8_t)sub_1450bd860(((void *)(v4->f0x70_64)), v4->f0xf7_8, v2->f0x18_32) == 0) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_144def740(v2->f0x62c8_32, 512) != 0), 1)) {
        return v3;
    }
    if (__builtin_expect(!!((v4->f0x3d_8 & 1) != 0), 1)) {
        v5 = sub_144ead8e0(v1, 0);
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    return 0;
}

int32_t sub_1406794c0(struct s_1406794c0_0 *a1, uint8_t a2)
{
    uint64_t rsi;
    uint32_t v1;
    uint64_t v2;
    struct s_140066b50_0 *v3;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((a2 & 1) != 0) {
        return v1;
    }
    v2 = sub_144e6ea40(a1->f0x9c_32);
    if (v2 != 0) {
        v3 = (struct s_140066b50_0 *)sub_144e6e9f0(((void *)(v2)));
        if ((uint8_t)sub_140066b50(v3, 0x100613f98) != 0) {
            return v1;
        }
        if ((uint8_t)sub_140066b50(v3, 0x613f98) != 0) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_140679520(struct class_1463c2af0 *a1, struct s_140679520_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v4;
    void *v2;
    struct s_14034d770_0 *v3;
    uint64_t v5, v7;
    struct s_1401ff310_0 *v6;
    float v8;
    uint32_t local_3c;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 == NULL) {
        return v1;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2)   != 0), 1)) {
        if ((uint8_t)sub_1406794c0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x423_8) != 0) {
            return v1;
        }
    }
    v2 = (void *)a1->f0x290_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   != 0) {
            v3 = (struct s_14034d770_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
            if ((uint8_t)sub_144eada80(v3, 2) == 0) {
                if ((uint8_t)sub_14034d770(v3, 2) == 0) goto L_b4;
            }
            v4 = a2->f0x30_32;
            if (v4 == 4096 || v4 == 8192) {
                return v1;
            }
        }
    }
L_b4:
    if (a1->f0x42d_8 != 1) {
        return 0;
    }
    v5 = sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156));
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return 0;
    }
    v6 = (struct s_1401ff310_0 *)sub_144e6e9f0(((void *)(v5)));
    if ((uint8_t)sub_1401ff310(v6, 0x1dc60faac) != 0) {
        local_3c = 0;
        v7 = sub_14027f120(v6, 0xd2658041, &local_3c);
        v8 = as_f32(local_3c);
        if (a1->f0x440_32 == 0) {
            v8 = 1.0f - v8;
        }
        v1 = ((uint64_t)(uint32_t)v7 & 0xffffffffffffff00) | ((uint8_t)v7 & (as_f32((uint32_t)sub_1401ff510(v6, 0x1dc60faac)) > v8));
        return v1;
    }
    return 0;
}

int8_t sub_140679680(void *a1)
{
    uint32_t v1;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    VCALL(a1, 13)(a1, &local_1c);
    if (__builtin_expect(!!(local_1c != 0), 0)) {
        VCALL(a1, 14)(a1, &local_20);
        if (local_20 != 0) {
            VCALL(a1, 13)(a1, &local_24);
            VCALL(a1, 14)(a1, &local_28);
            v1 = local_24;
            return v1 != local_28;
        }
    }
    return 0;
}

void *class_1463d82a0__vf13(struct class_1463d82a0 *self, void *a2)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint32_u *)a2 = self->f0x1d8_32;
    return a2;
}

void sub_140679740(struct s_140679740_0 *a1)
{
    struct s_140679740_33 *v1;
    struct s_140679740_34 *v2;
    struct s_140679740_35 *v3;
    struct s_143632490_0 *v4;
    struct s_140679740_36 *v5;
    struct class_146659700 *v6;
    uint64_t v7;
    struct s_140679740_37 *v8;
    uint8_t local_28[8];
    uint8_t local_1c[4];

    v1 = (struct s_140679740_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x0_64 + 156));
    if ((v1->f0x176_8 & 0x10) != 0) {
        return;
    }
    v2 = (struct s_140679740_34 *)a1->f0x6b8_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140679860(v2->f0x180_8) != 0) goto L_b6;
    }
    v3 = (struct s_140679740_35 *)a1->f0x800_64;
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_1403c97d0(v3->f0x180_8) == 0) {
        return;
    }
L_b6:
    v4 = (struct s_143632490_0 *)v1->f0x6e68_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    sub_140315730(v4, local_28);
    if (*(uint32_u *)local_28 != 0xb65cba9d) {
        return;
    }
    *(uint64_u *)local_28 = 0;
    sub_140c6fa00(v4, local_1c, local_28);
    v5 = ((struct s_140679740_36 *)(*(ptr_u *)local_28));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x48bda6ce, local_28)   != 0) {
            if (v5->f0x9_8 != 0) {
                return;
            }
        }
    }
    v6 = (struct class_146659700 *)sub_144f97130(16);
    if (v6 == NULL) {
        v7 = 0xb65cba9d;
        v6 = NULL;
    } else {
        v6->vt = ((struct class_146659700_vtbl *)((void *)&g_146659700));
        v6->f0x8_16 = 1;
        v7 = 0xb65cba9d;
    }
    sub_140315750(v4, v7, v6);
    v8 = (struct s_140679740_37 *)v1->f0x1eb0_64;
    if (v8 != NULL) {
        v8->f0x4a8_8 = 1;
    }
    return;
}

int8_t sub_140679860(uint8_t a1)
{
    return (a1 & 0xfe) == 2;
}

void sub_140679870(struct s_140679870_0 *a1)
{
    void *v1, *v7, *v8, *v9, *v18, *v19, *v20;
    int32_t v2, v12;
    uint64_t v3, v5, v13, v15;
    int64_t v4, v11, v14;
    uint32_t v6, v10, v16, v17;

    v1 = ((char *)((void *)a1)) + 64;
    v2 = a1->f0x41a4_32 - 1;
    if (__builtin_expect(!!(v2 > -1), 0)) {
        v3 = ((uint64_t)(uint32_t)v2 << 2) + ((uint64_t)(uint32_t)v2 << 3);
        v4 = (uint64_t)(uint32_t)v2 + 1;
        for (;;) {
            v5 = a1->f0x41a8_64 + v3;
            if (__builtin_expect(!!((*(uint8_t *)(v5 + 8) & 1) != 0), 0)) {
                sub_1402191e0(((struct s_14004d4a0_0 *)(v1)), (uint64_t)*(uint32_u *)v5 | 0x100000000);
                v6 = a1->f0x41a4_32;
                if (__builtin_expect(!!((uint32_t)v4 != v6), 0)) {
                    v7 = (void *)a1->f0x41a8_64;
                    v8 = ((char *)(v7)) + (uint64_t)(v6 - 1) * 12;
                    v9 = ((char *)(v7)) + v3;
                    *(uint32_u *)(((char *)(v9)) + 8) = *(uint32_u *)(((char *)(v8)) + 8);
                    *(uint64_u *)v9 = *(uint64_u *)v8;
                    v10 = a1->f0x41a4_32;
                } else {
                    v10 = v4;
                }
                a1->f0x41a4_32 = v10 - 1;
            }
            v11 = v4 - 1;
            v3 = v3 - 12;
            if (v4 < 2) break;
            v4 = v11;
        }
    }
    v12 = a1->f0x4214_32 - 1;
    if (v12 < 0) {
        return;
    }
    v13 = ((uint64_t)(uint32_t)v12 << 2) + ((uint64_t)(uint32_t)v12 << 3);
    v14 = (uint64_t)(uint32_t)v12 + 1;
    for (;;) {
        v15 = a1->f0x4218_64 + v13;
        if ((*(uint8_t *)(v15 + 8) & 1) == 0) goto continue_b7;
        sub_1400b25e0(((struct s_14004d4a0_0 *)(v1)), (uint64_t)*(uint32_u *)v15 | 0x100000000);
        v16 = a1->f0x4214_32;
        if ((uint32_t)v14 == v16) {
            v17 = v14;
        } else {
            v18 = (void *)a1->f0x4218_64;
            v19 = ((char *)(v18)) + (uint64_t)(v16 - 1) * 12;
            v20 = ((char *)(v18)) + v13;
            *(uint32_u *)(((char *)(v20)) + 8) = *(uint32_u *)(((char *)(v19)) + 8);
            *(uint64_u *)v20 = *(uint64_u *)v19;
            v17 = a1->f0x4214_32;
        }
        a1->f0x4214_32 = v17 - 1;
    continue_b7:
        if (v14 > 1) {
            v13 = v13 - 12;
            v14 = v14 - 1;
        } else {
            break;
        }
    }
    return;
}

uint64_t sub_1406799a0(struct s_1406799a0_0 *a1, struct class_146600350 *a2)
{
    struct s_1406799a0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    struct s_1406799a0_33 *v4;
    uint8_t local_9f9[1];
    uint8_t local_9f8[258];
    uint8_t local_8f0[2264];

    *(uint16_u *)local_9f8 = 0;
    *(uint8_t *)&local_9f8[2] = 1;
    *(v256_u *)&local_9f8[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9f8[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_9f8[72] = 0;
    *(v256_u *)&local_9f8[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_9f8[112] = 0;
    *(v256_u *)&local_9f8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9f8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9f8[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9f8[224] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_9f8[256] = 0;
    sub_144e6d420(((struct s_1401432d0_34 *)(local_9f8)), ((uint64_t)(local_9f9)));
    sub_144ed0120(local_9f8, 0, a1);
    v1 = (struct s_1406799a0_32 *)sub_144f03110(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x50_32;
        if (v2 == 0x1ffff) {
            v3 = 0;
            sub_144ed0120(local_9f8, 1, ((void *)(v3)));
        } else {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v5 = v2 & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            if ((~v6 & v4->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            }
            sub_144ed0120(local_9f8, 1, ((void *)(v7)));
        }
    }
    *(uint8_t *)&local_9f8[256] = 1;
    sub_144ed0150(local_8f0);
    *(ptr_u *)&local_9f8[120] = local_8f0;
    return sub_14519fae0(a2, ((struct s_1400704c0_1 *)(local_9f8)));
}

int32_t sub_140679ad0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 0x942cc203) {
        v1 = 3;
    } else {
        if (a1 == 0xf7e0b4d2) {
            return 2;
        }
        if (a1 == 0x475affd6) {
            return 1;
        }
        v1 = 0;
    }
    return v1;
}

int8_t sub_140679b00(void *a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v5;

    if (a2 == 0) {
        v1 = 0;
    } else {
        if (*(uint32_u *)a1 == a3) {
            return 1;
        }
        v2 = a2;
        v3 = v2 - 1;
        v4 = 0;
        for (;;) {
            if (v3 == v4) {
                v5 = v2;
                break;
            }
            v5 = v4 + 1;
            if (*(uint32_u *)(((char *)(a1)) + (v4 << 2) + 4) != a3) {
                v4 = v5;
            } else {
                break;
            }
        }
        v1 = v5 < v2;
    }
    return v1;
}
