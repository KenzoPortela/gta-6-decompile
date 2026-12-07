#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1456c4c30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_1426ef8c0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"

uint64_t class_1461fa450__vf27(uint64_t a1, struct s_1456c4c30_1 *a2)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = VCALL(a2, 0)(a2, 0xc66ad4e6);
    if ((uint8_t)v1 != 0) {
        v2 = a2->f0x80_32;
        v3 = *(uint32_u *)&g_14abbef40;
        if (v2 != v3) {
            v1 = sub_144db7780(v2, v3);
            if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
                return sub_1452da5b0(v2, v3);
            }
        }
    }
    return v1;
}
