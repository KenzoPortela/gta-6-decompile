#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143a56ba0.h"
#include "americas/src/sub_story/game/peds/peds_1408e6660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ad1a10.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int8_t sub_143a56ba0(struct s_143a56ba0_0 *a1)
{
    uint32_t v1, v5;
    struct s_143a56ba0_32 *v2;
    uint64_t v3;
    uint8_t v4;

    if ((int8_t)a1->f0x971_8 < 0) {
        return 0;
    }
    v1 = a1->f0xd0_32;
    if (__builtin_expect(!!((v1 & 0x1fc0000) == 0x40000), 1)) {
        return 0;
    }
    v2 = (struct s_143a56ba0_32 *)a1->f0x498_64;
    v3 = sub_141ad1a90(v1, v2);
    v4 = 1;
    if ((uint8_t)v3 != 0) {
        return v4;
    }
    if (v2 != NULL) {
        v5 = v2->f0x40_32;
        if (v5 <= 5) {
            if (((uint32_t)42 >> (v5 & 0x1f)) & 1) {
                return v4;
            }
        }
    }
    return sub_144e2c670(0x175989f7);
}
