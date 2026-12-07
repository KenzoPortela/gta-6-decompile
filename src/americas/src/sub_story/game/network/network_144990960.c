#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

void sub_144990960(void *a1, struct s_144990960_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if (a3 > 4) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    switch ((uint64_t)a3) {
    case 0: case 4:
        v1 = 0x1bbbad68;
        *(uint32_u *)a1 = v1;
        return;
    case 1:
        v1 = 0xe6612d14;
        *(uint32_u *)a1 = v1;
        return;
    case 2:
        v1 = (uint8_t)sub_144eb1320(a2->f0x9c_32) != 0 ? (uint32_t)0xb26c7241 : 0x5bee0e55;
        *(uint32_u *)a1 = v1;
        return;
    case 3:
        break;
    default:
        __unreachable();
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}
