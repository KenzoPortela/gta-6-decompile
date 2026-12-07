#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141043270.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int8_t sub_141043270(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1477bbdb0;
    if (v1 != 0) {
        if (__builtin_expect(!!(v1 + a1 > *(uint32_u *)&g_14abbef40), 1)) {
            return 1;
        }
    }
    return 0;
}
