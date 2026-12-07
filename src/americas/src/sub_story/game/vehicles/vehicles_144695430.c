#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144695430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

int32_t sub_144695430(struct s_144695440_0 *a1)
{
    return sub_144695440(a1);
}

int32_t sub_144695440(struct s_144695440_0 *a1)
{
    struct s_144695440_32 *v1;
    uint32_t v2, v7;
    int32_t v3, v6;
    struct s_144695440_33 *v4;
    uint64_t v5;

    v1 = (struct s_144695440_32 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (uint32_t)sub_144e92640((void *)v1 + 288, 7);
    if (v2 == -1) {
        return 0;
    }
    v3 = v1->f0x28c_32;
    if (v3 < 1) {
        return 0;
    }
    v4 = (void *)v1 + 656;
    v5 = v3;
    do {
        if ((v4->f0x0_32 ^ v2) > 255) goto continue_1446954a3;
        v6 = v4->f0x4_32;
        if (((uint32_t)v6 & 0x7fffffff) != 0x7a12d32) goto continue_1446954a3;
        if (v6 < 0) {
            v7 = v4->f0x10_64;
        } else {
            v7 = v4->f0x8_64;
        }
        return (v7 >> 8) & 1;
    continue_1446954a3:
        v4 = (void *)v4 + 24;
        v5 = v5 - 1;
    } while (v5 != 0);
    return 0;
}
