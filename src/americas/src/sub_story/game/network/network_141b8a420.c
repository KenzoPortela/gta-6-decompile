#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b8a420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_140265230.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_141b8a420(void *a1, struct s_141b8a420_1 *a2)
{
    uint64_t v1;
    struct s_141b8a420_32 *v2;
    uint128_t v3, v4, v6;
    void *v5, *v7;

    v1 = sub_140265230(a2->f0x9c_32);
    if (v1 == 0) {
        v2 = (struct s_141b8a420_32 *)sub_144d9f7c0(a2->f0x9c_32);
        if (v2 == NULL) {
            v3 = *(uint128_t *)((void *)a2 + 112);
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
            return;
        }
        if (v2->f0x2d90_8 == 1) {
            sub_14046fd00((void *)v2 + 0x28e0, a1); return;
        }
        if ((uint8_t)sub_144e2caf0((void *)v2 + 5296) != 0) {
            if ((v2->f0x170_32 & 0x800) == 0) {
                v5 = (void *)v2 + 5520;
                sub_140066dc0(v5);
                v6 = *(uint128_t *)v5;
                *(uint128_t *)a1 = v6;
                return;
            }
        }
        v3 = *(uint128_t *)((void *)a2 + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        return;
    }
    v7 = (void *)(v1 + 2096);
    sub_140066dc0(v7);
    v6 = *(uint128_t *)v7;
    *(uint128_t *)a1 = v6;
    return;
}
