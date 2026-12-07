#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142789830.h"

void sub_142789830(void *a1, uint32_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 > 4), 0)) {
        v1 = 0;
    } else {
        switch ((uint64_t)a2) {
        case 0:
            v1 = *(uint32_u *)&g_1492de82c;
            break;
        case 1:
            v1 = *(uint32_u *)&g_1492de830;
            break;
        case 2:
            v1 = *(uint32_u *)&g_1492de834;
            break;
        case 3:
            v1 = *(uint32_u *)&g_1492de838;
            break;
        case 4:
            v1 = *(uint32_u *)&g_1492de83c;
            break;
        default:
            __unreachable();
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
