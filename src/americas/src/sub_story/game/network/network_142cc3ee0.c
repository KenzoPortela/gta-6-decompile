#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cc3ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/network/network_140ec2630.h"
#include "americas/src/sub_story/game/animation/animation_1418e9030.h"
#include "americas/src/sub_story/game/system/system_141b9b390.h"
#include "americas/src/sub_story/game/task/ai_141e297a0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2650.h"
#include "americas/src/sub_story/game/audio/audio_141fd2670.h"
#include "americas/src/sub_story/game/vfx/vfx_1425158b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc3df0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_142cc4360_0 *sub_142cc3ee0(uint64_t a1)
{
    struct s_142cc4360_0 *v1;

    v1 = (struct s_142cc4360_0 *)sub_141fd2670(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_142cc4360(v1);
}

void sub_142cc3f00(struct s_142cc3f00_0 *a1)
{
    struct s_144fe0120_1 *v1;
    struct s_144fe0120_0 *v2;
    struct s_142cc3f00_32 *v3;
    void *v4;
    struct s_140c1cc10_0 *v5;

    if (a1->f0x12c4_8 != 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    v2 = (struct s_144fe0120_0 *)sub_144f200a0(a1->f0x68_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return;
    }
    if ((void *)v2 != v1) {
        if ((uint8_t)sub_144fe0120(v2, v1, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
            return;
        }
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = (void *)((a1->f0x0_32 & 0x1ffff) * v3->f0x8_32 + v3->f0x0_64);
    if ((uint8_t)sub_140d48dd0(v4) != 0) {
        v5 = (struct s_140c1cc10_0 *)sub_140c1bba0(v4);
        if (v5 != NULL) {
            a1->f0x12c4_8 = 1;
            sub_140a45400(v5, 0x57779727); return;
        }
    }
    return;
}

int8_t sub_142cc3fb0(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e52860(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        v1 = sub_144e725b0(a1);
        if ((uint8_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}

void *sub_142cc3fe0(struct s_142cc3fe0_0 *a1, uint8_t a2)
{
    void *v1, *v10, *v11;
    struct s_142cc3fe0_32 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;

    v1 = (void *)sub_140bf3140(a1);
    if (v1 != NULL) {
        return v1;
    }
    if (a2 == 0) {
        if (a1->f0x30_8 != 3) {
            return NULL;
        }
        if ((uint8_t)sub_142cc3fb0(a1->f0x9c_32) == 0) {
            return NULL;
        }
    }
    v2 = *(ptr_u *)&g_149977328;
    if (v2->f0xc_32 != v2->f0x10_32) {
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v1 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v1);
                }
                *(ptr_u *)v1 = (void *)&g_146354660;
                *(v256_u *)(v1 + 8) = v256(0, 0, 0, 0);
                *(uint64_u *)(v1 + 40) = 0;
                *(uint64_u *)(v1 + 48) = 0x1ffff;
                *(uint32_u *)(v1 + 56) = 0;
                v11 = v1 + 60;
                *(uint8_t *)v11 = *(uint8_t *)v11 & 0xfc;
                if ((uint8_t)sub_144fc3df0(a1->f0x9c_32) == 0) {
                    sub_140651480(*(uint64_u *)&g_14ab56e30, a1, 43, 0, 1, 5);
                }
                sub_142cc4130(v1);
                sub_1418e90a0(v1, a1);
                return v1;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return NULL;
}

void sub_142cc4130(void *a1)
{
    struct s_142cc4130_33 *v1;
    uint32_t v2;
    uint16_t local_2a;
    uint8_t local_28[32];

    v1 = *(ptr_u *)&g_149977328;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) != 1) {
        *(ptr_u *)local_28 = &local_2a;
        local_2a = v2;
        *(ptr_u *)&local_28[8] = (void *)sub_142cc4350;
        *(ptr_u *)&local_28[16] = (void *)sub_1425158b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_28);
        return;
    }
    sub_141fd2650(v2); return;
}

void sub_142cc41e0(struct s_142cc41e0_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint32_t v2, v5, v6, v15, v18;
    uint64_t v3, v4, v8, v9;
    void *v7, *v10, *v11, *v12, *v16;
    uint8_t v13;
    struct s_142cc41e0_32 *v14;
    struct s_142cc41e0_33 *v17;

    v1 = (uint32_t)sub_140bf31f0(a1);
    if (v1 < 0) {
        v2 = *(uint32_u *)&g_147c2dfb4;
        if (v2 != *(uint32_u *)&g_147c2dfb0) {
            v3 = v2;
            v4 = *(uint64_u *)&g_147c2dfb8;
        } else {
            v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            v4 = sub_144d9c140(4, (uint64_t)v5 << 3);
            v6 = *(uint32_u *)&g_147c2dfb4;
            v7 = *(ptr_u *)&g_147c2dfb8;
            if (v6 != 0) {
                v8 = (uint64_t)v6 << 3;
                v9 = 0;
                do {
                    v10 = (void *)(v4 + v9);
                    if (v10 != NULL) {
                        v11 = v7 + v9;
                        *(uint32_u *)v10 = *(uint32_u *)v11;
                        *(uint32_u *)(v10 + 4) = *(uint32_u *)(v11 + 4);
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
            }
            if (v7 == NULL) {
                v3 = v6;
            } else {
                sub_144d9c130(v7);
                v3 = *(uint32_u *)&g_147c2dfb4;
            }
            *(uint64_u *)&g_147c2dfb8 = v4;
            *(uint32_u *)&g_147c2dfb0 = v5;
        }
        *(uint32_u *)&g_147c2dfb4 = v3 + 1;
        v12 = (void *)(v4 + ((uint64_t)(uint32_t)v3 << 3));
        if (v4 != 0) {
            *(uint64_u *)v12 = 0x1ffff0001ffff;
        }
        v13 = a1->f0x30_8;
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v13 << 3));
        v15 = (uint32_t)(((uint64_t)a1 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        *(uint32_u *)v12 = (((uint32_t)v13 & 0x1f) << 17) | v15 | ((*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) << 5) & 0xffc00000);
        v16 = v12 + 4;
    } else {
        v16 = (void *)(*(uint64_u *)&g_147c2dfb8 + ((uint64_t)(uint32_t)v1 << 3) + 4);
    }
    v17 = *(ptr_u *)&g_149977328;
    v18 = (uint32_t)((a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
    *(uint32_u *)v16 = (*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) & 0xfffe0000) | v18;
    return;
}

void sub_142cc4350(void *a1)
{
    sub_141fd2650(*(uint16_u *)a1); return;
}

uint64_t sub_142cc4360(struct s_142cc4360_0 *a1)
{
    struct s_142cc4360_33 *v1;
    int32_t v2;
    uint32_t v3;

    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v1->f0xa03_8 != 1) {
        return (uint64_t)v1;
    }
    v3 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!((uint32_t)v2 != v3), 0)) {
        if (v3 != -1) {
            sub_14054b480(a1);
        }
        return sub_142cc43b0(a1, (void *)a1 + ((int64_t)v2 << 2));
    }
    return v3;
}

int32_t sub_142cc43b0(struct s_142cc43b0_0 *a1, void *a2)
{
    uint16_t v1;
    uint32_t v2, v6;
    void *v3;
    uint64_t v4, v5;

    v1 = *(uint16_u *)&g_147c2a908;
    if (v1 == 0) {
        v2 = a1->f0xc_32;
        a1->f0x8_32 = v2;
        return v2;
    }
    v3 = *(ptr_u *)&g_147c2a900;
    v4 = (uint32_t)v1 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        if ((*(uint32_u *)(a2 + ((uint64_t)(v6 >> 5) << 2)) >> (v6 & 0x1f)) & 1) {
            sub_140004b40(g_147c2a890 + ((int64_t)(int32_t)v6 << 5));
        }
        v5 = v5 + 4;
    } while (v4 != v5);
    v2 = a1->f0xc_32;
    a1->f0x8_32 = v2;
    return v2;
}
