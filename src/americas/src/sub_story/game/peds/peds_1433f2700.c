#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1433f2700.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_14526ac00.h"
#include "americas/src/sub_story/game/peds/peds_1452f06f0.h"

uint64_t sub_1433f2700(struct s_1433f2700_0 *a1)
{
    uint32_t v1;
    struct s_1433f2700_32 *v2, *v3;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        if (a1->f0x48_64 == 0) {
            v2 = (struct s_1433f2700_32 *)sub_144f97130(16);
            *(uint128_t *)v2 = 0;
            sub_1452f06f0(v2);
            a1->f0x48_64 = (uint64_t)v2;
            sub_1402d9100(v2, v1, 0xffffffff, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0xffff);
        }
    }
    v3 = (struct s_1433f2700_32 *)a1->f0x48_64;
    if (v3 != NULL) {
        return sub_14526ac00(v3->f0x0_64);
    }
    return ((uint64_t)v3 & 0xffffffffffffff00) | 1;
}
