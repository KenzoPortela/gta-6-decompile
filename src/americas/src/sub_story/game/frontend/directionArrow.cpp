#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/directionArrow.h"
#include "americas/src/sub_story/game/network/network_14041fe20.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/stats/stats_1417ca210.h"
#include "americas/src/sub_story/game/network/network_141914980.h"
#include "americas/src/sub_story/game/script/script_141b467b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4b4b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a4bb50.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int32_t class_1463193d0::vf14(struct s_14052fe70_1 *a2)
{
    struct s_140623180_32 *v1, *v6, *v7;
    uint32_t v2, v5, v10, v11;
    struct s_140623180_34 *v3;
    uint64_t v4;
    uint128_t v8;
    float v9;
    uint32_t local_44;
    uint8_t local_40[16];
    uint8_t local_30[16];

    v1 = (struct s_140623180_32 *)a2->f0x18_64;
    if (v1->f0xc_32 != 3) {
        return 2;
    }
    v2 = *(uint32_u *)(((char *)(sub_140420340(((void *)(a2->f0x0_64))))) + 64);
    sub_142a4b580(&local_44, v2);
    v3 = (struct s_140623180_34 *)a2->f0x10_64;
    if (v1->f0x8_8 == 3) {
        if ((this->f0x8_8 & 1) != 0) {
            sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_40)), 9);
            v4 = sub_14530d6f0(((struct s_14052fd40_0 *)(local_40)));
            v5 = local_44;
            if ((uint8_t)v4 != 0) {
                if ((uint8_t)sub_1417ca210(v3->f0x0_32, ((void *)(v3->f0x8_64)), 9, v5) == 0) goto L_b6;
            }
            sub_141b467b0(v3, a2, v5, ((uint64_t)("directionArrow")), 9, 0, 0);
            sub_14052fbe0(v3->f0x0_32, ((void *)(v3->f0x8_64)), ((struct class_14658ff50 *)(local_30)), 9);
            sub_14052fcd0(((struct s_14052fd40_0 *)(local_40)), ((struct s_14052fd10_1 *)(local_30)));
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_30))->dtor();
        L_b6:
            v6 = (struct s_140623180_32 *)a2->f0x18_64;
            sub_141914b60(local_30);
            v7 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 0))(v6, local_30)   != 0 ? v6 : NULL;
            v8 = atan2f(v7->f0x10_32, (uint128_t)v7->f0x14_32 ^ u128(0x8000000080000000, 0x8000000080000000));
            v9 = as_f32((uint32_t)v8) * 57.295776f;
            v10 = v3->f0x20_32;
            v11 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v9 < 0.0f), 0, 32), insert128(v8, as_u32(v9 + 360.0f), 0, 32), insert128(v8, as_u32(v9), 0, 32))));
            v3->f0x20_32 = v11;
            if (v10 != v11) {
                sub_142a4bbb0(((struct s_142a4bbb0_0 *)(local_40)), v5, v8);
            }
            ((struct class_1461ac380 *)((struct class_1461ac380 *)local_40))->dtor();
            return 2;
        }
    }
    sub_14052faa0(v3, (__clobbered_rdx & 0xffffffffffff0000) | 9);
    sub_142a4bc90(v3, 0);
    return 2;
}
