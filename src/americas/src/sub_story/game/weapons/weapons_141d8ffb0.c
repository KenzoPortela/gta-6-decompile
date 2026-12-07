#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d8ffb0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7a490.h"

int8_t sub_141d8ffb0(void *a1, void *a2, struct s_141d8ffb0_2 *a3)
{
    struct s_141d8ffb0_32 *v1;
    struct s_141d8ffb0_33 *v2;
    void *v3;
    uint128_t v4, v5;
    uint32_t v6;

    v1 = (struct s_141d8ffb0_32 *)sub_144e761d0();
    if (v1 != NULL) {
        v2 = (struct s_141d8ffb0_33 *)v1->f0x2b8_64;
        if (v2 != NULL) {
            v3 = (void *)((v2->f0x29c_8 & 2) == 0 ? (uint64_t)v2 + 32 : (uint64_t)v2 + 208);
            v4 = *(uint128_t *)(v3 + 48);
            v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
            sub_145b7a490(a2, v3);
            v6 = *(uint32_u *)(v3 + 80);
            a3->f0x0_32 = 1;
            a3->f0x4_32 = v6;
            return 4;
        }
    }
    return 0;
}
