#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1442e8c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7a60.h"
#include "americas/src/sub_story/game/audio/audio_1412a94d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f9830.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8f20.h"
#include "americas/src/sub_story/game/stats/stats_1442e8b90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1465cb540::vf4(struct s_1442e8c30_1 *a2)
{
    struct s_1442e8c30_32 *v1;
    uint128_t v2, v9;
    struct s_1442e8c30_33 *v3;
    struct s_1442e8c30_34 *v4;
    struct s_1442e8c30_35 *v5;
    uint32_t v6, v7, v8;
    uint64_t v10;
    uint8_t v11;

    v1 = (struct s_1442e8c30_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = sub_140ab8580(((struct class_1463e5de0 *)(v1->f0x20_64)), v1->f0x9c_32);
    v3 = (struct s_1442e8c30_33 *)a2->f0x90_64;
    v4 = (struct s_1442e8c30_34 *)sub_1413f9830(((struct s_140a7bac0_0 *)(v3)));
    if (v4 == NULL) {
        if (sub_140db7a60(((struct s_140a7bac0_0 *)(v3))) != 0) {
            return 0 & (uint8_t)(uint64_t)v3;
        }
        if (sub_1415b8f20(((struct s_140a7bac0_0 *)(v3))) != 0) {
            return 0 & (uint8_t)(uint64_t)v3;
        }
        v3 = (struct s_1442e8c30_33 *)sub_1404f17e0(((struct s_14002dec0_36 *)(a2)));
        if (v3 == NULL) {
            v3 = (struct s_1442e8c30_33 *)__clobbered_rcx;
            return 0 & (uint8_t)(uint64_t)v3;
        }
        v4 = (struct s_1442e8c30_34 *)v3->f0x38_64;
        v5 = (struct s_1442e8c30_35 *)v3->f0x40_64;
        if (v5 != NULL) {
            v6 = atomic_add32((uint64_t)&v5->f0x8_32, 1);
            v7 = atomic_add32((uint64_t)&v5->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v5, 1)(v5);
                v8 = atomic_add32((uint64_t)&v5->f0xc_32, 0xffffffff);
                if (v8 != 1) {
                    v3 = (struct s_1442e8c30_33 *)__clobbered_rcx;
                } else {
                    VCALL(v5, 2)(v5);
                    v3 = (struct s_1442e8c30_33 *)__clobbered_rcx;
                }
            }
        }
        if (v4 == NULL) {
            return 0 & (uint8_t)(uint64_t)v3;
        }
    }
    v9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v2)), insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v2)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v10 = ((uint64_t)(sub_1412a94d0(insert128(v9, as_u32(as_f32((uint32_t)v9) * v4->f0x1e4_f32), 0, 32), this->f0x10_32, this->f0x14_32, this->f0x18_8)));
    v11 = 1;
    return v11 & (uint8_t)(uint64_t)(uint32_t)v10;
}
