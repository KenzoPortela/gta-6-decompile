#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af0fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/audio/audio_1412a96b0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/animation/animation_1458359b0.h"

void sub_141af0fe0(struct s_141af0fe0_0 *a1)
{
    void *v1, *v15, *v16;
    uint64_t v2, v4, v6, v9, v10;
    uint32_t v3, v14;
    struct s_141af0fe0_35 *v5;
    struct s_141af0fe0_32 *v7, *v8, *v11, *v12;
    struct s_141af0fe0_33 *v13;
    struct s_141af0fe0_34 *v17;
    uint32_t local_408;
    uint32_t local_404;
    uint64_t local_400;
    uint128_t local_3f8;
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint8_t local_3c8[752];
    uint8_t local_4e[29];

    if ((uint8_t)sub_141af12b0(a1) != 0) {
        sub_1458359b0(a1);
        if (a1->f0x55_8 == 1) {
            a1->f0x54_16 = 1;
        }
    } else {
        sub_144e65ca0(&local_408, 0xffffffff);
        v1 = (void *)a1 + 16;
        if (sub_144da31b0(v1) == 0) {
            if (a1->f0x20_64 == 0) {
                v2 = a1->f0x40_64;
                local_400 = v2;
                sub_145213ee0(&local_400, local_3c8);
                if (*(uint32_u *)local_3c8 - 1 <= 0xfffffffc) {
                    sub_14068bfd0(&local_404, v2, local_3c8, 0, 0, 1);
                    v3 = local_404;
                    local_408 = v3;
                    if (v3 <= 0xfffffffd) {
                        v4 = sub_1412a9840(v3);
                        a1->f0x20_64 = sub_144e665b0(&g_14ab73a30, v3, (uint32_t)v4, 0, 0);
                    }
                }
            }
        }
        if (a1->f0x20_64 == 0 && local_408 < 0xfffffffe) {
            return;
        }
        if (sub_144da31b0(v1) == 0) {
            sub_1452b3070(local_3c8);
            v5 = (struct s_141af0fe0_35 *)a1->f0x20_64;
            if (v5 != NULL) {
                *(uint64_u *)&local_3c8[688] = v5->f0x10_64;
                *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 8;
                *(uint32_u *)&local_3c8[672] = 5000;
            }
            v6 = a1->f0x28_64;
            if (v6 == 0) {
                v7 = (struct s_141af0fe0_32 *)sub_140221da0();
                a1->f0x28_64 = (uint64_t)v7;
                if (v7 == NULL) {
                    v6 = 0;
                } else {
                    sub_140222100(v7, 0, 20.0f, 0, 500);
                    v8 = (struct s_141af0fe0_32 *)a1->f0x28_64;
                    local_3d8 = *(uint128_t *)a1;
                    sub_1451c5ee0(v8, &local_3d8);
                    v9 = a1->f0x28_64 + 3031;
                    *(uint8_t *)v9 = *(uint8_t *)v9 | 8;
                    v10 = a1->f0x28_64 + 3031;
                    *(uint8_t *)v10 = *(uint8_t *)v10 | 2;
                    v11 = (struct s_141af0fe0_32 *)a1->f0x28_64;
                    v11->f0xbd5_8 = 3;
                    sub_1404a7ee0(v11);
                    sub_140221e90(a1->f0x28_64, a1->f0x48_32);
                    v6 = a1->f0x28_64;
                }
            }
            *(uint64_u *)&local_3c8[744] = v6;
            sub_1404a75b0(&g_14a9ecd60, a1->f0x40_64, v1, local_3c8);
            sub_144de1380(local_4e);
        }
        if (sub_144da31b0(v1) != 0) {
            v12 = (struct s_141af0fe0_32 *)a1->f0x28_64;
            if (v12 != NULL) {
                local_3e8 = *(uint128_t *)a1;
                sub_1451c5ee0(v12, &local_3e8);
            }
            v13 = (struct s_141af0fe0_33 *)sub_144da31b0(v1);
            v14 = *(uint32_u *)&g_14ab73a8c;
            v15 = *(ptr_u *)&g_14ab73aa0;
            v16 = (void *)(v13->f0xd4_16 * v14 + *(uint64_u *)(v15 + (uint64_t)v13->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_3f8 = *(uint128_t *)a1;
            sub_145020110(v16, &local_3f8, 1);
            v17 = (struct s_141af0fe0_34 *)sub_144da31b0(v1);
            sub_1450c2b40(v17->f0xd4_16 * v14 + *(uint64_u *)(v15 + (uint64_t)v17->f0x7e_8 * 0x8ad0 + 0x8ac0), (uint16_t)(int32_t)-(int32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a1)) & 7) != 0), 0);
        }
    }
    return;
}

int32_t sub_141af12b0(struct s_141af12b0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v6, v7;
    uint64_t v4;
    struct s_141af12b0_32 *v5;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x55_8 != 0 || a1->f0x54_8 != 1) {
        return v1;
    }
    v2 = a1->f0x4c_32;
    if (v2 != 0) {
        if ((uint8_t)sub_144db7770(v2) != 0) {
            return v1;
        }
    }
    if (a1->f0x50_32 != -1) {
        return 0;
    }
    v3 = a1->f0x18_32;
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v1;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return v1;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v3 >> 22 || (v7 = v5->f0x30_32, (v6 & v7) != v7) || v5->f0x0_64 == 0) {
        return v1;
    }
    return 0;
}
