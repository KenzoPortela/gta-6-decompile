#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145246fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c8a130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/scene/scene_1456b56d0.h"

int32_t sub_145246fe0(struct s_145246fe0_0 *a1, struct s_145246fe0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1, v3, v5, v18;
    struct s_145246fe0_33 *v2;
    uint32_t v4, v7, v8, v9, v10, v13, v15;
    struct s_145246fe0_32 *v6;
    struct s_145246fe0_34 *v11;
    void *v12;
    struct s_145246fe0_35 *v14;
    struct s_145246fe0_36 *v16;
    struct s_145246fe0_37 *v17;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[24];

    if ((uint8_t)sub_144fd5390(a2->f0x50_32) != 0) {
        return (rsi & 0xffffffffffffff00) | 1;
    }
    v1 = *(uint64_u *)(a2->f0x0_64 + 16);
    if (v1 != (uint64_t)class_1462ea990__vf2) {
        v2 = (struct s_145246fe0_33 *)((fn_t)v1)(a2);
        v3 = __clobbered_r8;
    } else {
        v4 = a2->f0xc0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) {
            return 0;
        }
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) {
            return 0;
        }
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
            return 0;
        }
        v8 = v6->f0x30_32;
        v9 = v7 & v8;
        if (v9 != v8) {
            return 0;
        }
        v2 = (struct s_145246fe0_33 *)((uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64);
        v3 = v9;
    }
    if (v2 == NULL || v2->f0x30_8 != 3) {
        v10 = 0;
    } else {
        v11 = (struct s_145246fe0_34 *)sub_1403d56d0(v2, 0, (v3 & 0xffffffffffffff00) | 1);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
        if ((uint8_t)sub_144ef6160(v12) == 0) {
            if ((uint8_t)sub_144ef60c0(v12) == 0) {
                sub_1401331f0(&local_4c, v12);
                v13 = local_4c;
                if (v13 == 0) {
                    return 0;
                }
                local_48 = *(uint128_t *)((void *)v11 + 112);
                sub_144dc3790(&local_48, local_38);
                v14 = *(ptr_u *)&g_14abb6918;
                v15 = (uint32_t)(((uint64_t)v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
                if ((uint8_t)sub_14037dc10(v13, v11->f0x9c_32, (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15, local_38) == 0) {
                    return 0;
                }
                v16 = (struct s_145246fe0_36 *)sub_14037e5d0(v13, v11, 0, 1);
                if (v16 != NULL && v16->f0x5e_8 != 0) {
                    return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                }
                v17 = (struct s_145246fe0_37 *)sub_1400834e0(v13, v11, 0, 1);
                if (v17 == NULL || (v17->f0x40_8 & 1) == 0) {
                    v18 = sub_141c8a130(v13, v11, 0);
                    if ((uint8_t)v18 == 0) {
                        return 0;
                    }
                }
                return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            }
        }
        v18 = sub_140263e20(v12, v11);
        if ((uint8_t)v18 != 0) {
            return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
        }
        v10 = 0;
    }
    return v10;
}
