#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e2f90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"

uint64_t sub_1452e2f90(struct s_1452e2f90_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0xc8_64;
    if (__builtin_expect(!!((uint8_t)((v1 >> (a2 & 0x3f)) & 1) != a3), 0)) {
        v2 = (uint64_t)1 << ((uint8_t)a2 & 0x3f);
        v1 = ~v2 & v1;
        a1->f0xc8_64 = (-(uint64_t)a3 & v2) | v1;
    }
    return v1;
}
