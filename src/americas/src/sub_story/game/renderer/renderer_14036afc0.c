#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036afc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"

int32_t sub_14036afc0(uint32_t a1, struct s_14036b000_0 *a2, uint64_t a3)
{
    uint32_t v1;

    v1 = ((int32_t)(a1 << 7) >> 25) - 8;
    if (v1 > 7) {
        a3 = 0;
        return a3;
    }
    switch ((uint64_t)v1) {
    case 0:
        return a3;
    case 1: case 2: case 3:
        a3 = (a3 & 0xffffffffffffff00) | 1;
        return a3;
    case 4: case 6:
        break;
    case 5: case 7:
        if (a2 != NULL) {
            return sub_14036b000(a2, 0);
        }
        break;
    default:
        __unreachable();
    }
    a3 = 0;
    return a3;
}
