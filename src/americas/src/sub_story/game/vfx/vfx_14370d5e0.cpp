#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/vfx/vfx_14370d550.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"

int32_t class_1464fe0f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14370d5e0_32 *v1;
    uint32_t v2, v4, v9, v10;
    struct s_14370d5e0_33 *v3;
    bool v5;
    uint64_t v6;
    struct s_14370d5e0_34 *v7;
    struct s_14370d5e0_35 *v8;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14370d5e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_14370d5e0_33 *)sub_144e6ea00(a2, this->f0x14_32);
        v4 = this->f0x18_32;
        v5 = v3 == NULL;
        if (v5 || this->f0x1c_8 == 0) {
            local_38 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_38, local_58);
            if (v5) {
                v6 = 0x1ffff;
                goto L_b9;
            }
        } else {
            v7 = (struct s_14370d5e0_34 *)sub_144f68b80(v3->f0x9c_32);
            if (v7 != NULL) {
                sub_140019da0(v7->f0xcc00_32, &local_5c);
                v4 = local_5c;
            }
            local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_48, local_58);
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)(((uint64_t)v3 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    L_b9:
        v10 = (uint32_t)sub_142af6580(v4, v1->f0x9c_32, v6, local_58);
        if (v10 == 0 || v10 <= this->f0x20_32) {
            v2 = 0;
        } else {
            v2 = v10 <= this->f0x24_32;
        }
    }
    return v2;
}
