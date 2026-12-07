#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142985710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/vfx/vfx_142985510.h"
#include "americas/src/sub_story/game/peds/peds_144e40400.h"

void sub_142985710(int32_t a1, uint8_t a2, uint8_t a3, void *a4)
{
    struct s_142985710_32 *v1;
    struct s_142985710_33 *v2;
    uint128_t v3, v4;
    uint32_t v5;

    v1 = (struct s_142985710_32 *)sub_142985510((uint32_t)a1);
    if (v1 != NULL) {
        v2 = (struct s_142985710_33 *)sub_144e40400(v1->f0x18_32);
        if (v2 != NULL) {
            v3 = *(uint128_u *)a4;
            __unknown("unlifted vcvtps2ph",   v3,   v3,   &v4);
            v2->f0xc48_64 = v4;
            v5 = v2->f0x3bc_32 & 0xffe7ffff;
            v2->f0x3bc_32 = v5;
            if (a2 != 0) {
                v2->f0x3bc_32 = ((uint32_t)a3 << 19) + (uint64_t)v5 + 0x80000;
            }
        }
    }
    return;
}
