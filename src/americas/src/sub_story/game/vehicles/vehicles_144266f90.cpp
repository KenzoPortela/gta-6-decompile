#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144266f90.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141144b90.h"
#include "americas/src/sub_story/game/peds/peds_1412ffd80.h"

int8_t class_1465bad40::vf14(struct s_140066da0_32 *a2)
{
    struct s_144266f90_32 *v1;
    uint128_t v2, v4;
    uint64_t v3;
    v256_t v5;

    v1 = (struct s_144266f90_32 *)sub_141144c00(((struct s_1405cb100_0 *)(this->f0x58_64 + 408)));
    v2 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    v3 = v1->f0x30_64;
    v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v5 = *(v256_u *)(((char *)((void *)v1)) + 16);
    a2->f0x28_64 = v1->f0x38_64;
    a2->f0x20_64 = v3;
    *(v256_u *)a2 = v5;
    *(uint128_t *)(((char *)((void *)a2)) + 48) = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
    return 1;
}
