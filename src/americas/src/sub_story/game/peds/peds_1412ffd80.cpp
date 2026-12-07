#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1412ffd80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"

int8_t class_1465bad40::vf15(struct s_140066da0_32 *a2)
{
    void *v1;
    struct s_1412ffd80_32 *v2;
    uint128_t v3, v4;
    v256_t v5;

    *(uint64_u *)a2 = 0x3f800000;
    *(uint64_u *)(((char *)((void *)a2)) + 8) = 0;
    *(uint64_u *)(((char *)((void *)a2)) + 16) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)a2)) + 24) = 0;
    a2->f0x20_64 = 0;
    a2->f0x28_64 = 0x3f800000;
    v1 = ((char *)((void *)a2)) + 48;
    *(uint128_t *)v1 = 0;
    v2 = (struct s_1412ffd80_32 *)sub_144f96b80();
    if (v2 != NULL) {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v5 = *(v256_u *)(((char *)((void *)v2)) + 64);
        a2->f0x20_64 = v2->f0x60_64;
        a2->f0x28_64 = v2->f0x68_64;
        *(v256_u *)a2 = v5;
        *(uint128_t *)v1 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
    }
    return v2 != NULL;
}
