#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140f12f80.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/stats/stats_1404e1f50.h"
#include "americas/src/sub_story/game/weapons/weapons_141484d20.h"
#include "americas/src/sub_story/game/weapons/weapons_145014060.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cd980.h"

uint64_t class_1465be6c0::vf8()
{
    uint64_t v1, v2, v3;

    if (this->f0x45_8 != 0) {
        this->f0x45_8 = 0;
    } else if (((uint32_t (*)(FD_ANYARGS))this->vt->vf2)(this)   == 0) {
        if ((uint8_t)sub_1451cd980() != 0) {
            this->vt->vf9(this);
            this->vt->vf5(this);
        }
    }
    v1 = this->vt->vf12(this);
    v2 = this->f0x58_64;
    v3 = this->vt->vf2(this);
    if ((uint8_t)v1 == 0 || v2 != 0) {
        if ((uint32_t)v3 != 2) {
            sub_140f13030(this);
            v3 = this->vt->vf2(this);
            if ((uint32_t)v3 == 2) {
                return sub_141484dd0(((struct s_140007f80_0 *)(this)));
            }
        }
    } else if ((uint32_t)v3 != 2) {
        return this->vt->vf9(this);
    }
    return v3;
}

void sub_140f13030(struct class_1465be6c0 *a1)
{
    uint128_t v1, v3, v4, v5;
    struct s_140f13030_32 *v2;
    struct s_140f13030_33 *v6;

    ((uint64_t (*)(FD_ANYARGS))sub_1404e1f50)(  &v1);
    v2 = (struct s_140f13030_32 *)a1->f0xd0_64;
    v3 = (uint32_t)v1;
    v4 = v_fcmp_olt32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    if (v2 != NULL) {
        if ((uint8_t)(movemask32x4(v_eq32x4(v4, 0)) ^ 0xf) != 0) {
            v5 = sub_14519d310(v2->f0x14_32, ((struct s_14519d310_1 *)(v2->f0x18_64)), v1);
            goto L_b3;
        }
    }
    v6 = (struct s_140f13030_33 *)a1->f0x58_64;
    v5 = *(uint32_u *)(((v6->f0x29c_8 & 2) == 0 ? (uint64_t)v6 + 32 : (uint64_t)v6 + 208) + 112);
L_b3:
    a1->f0x78_32 = v5;
    if (a1->f0x30_32 == 1) {
        if ((uint8_t)sub_145014060(((struct s_1400095e0_32 *)(a1->f0x58_64 + 472)), 3, ((char *)((void *)a1)) + 96) == 0) {
            a1->f0x30_32 = 2;
        }
    }
    return;
}
