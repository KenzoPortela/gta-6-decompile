#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1430fec10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_1430fec10(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    if (a2 == -1) {
        return 0xffffffff;
    }
    v1 = a1 + a2;
    v2 = *(uint32_u *)&g_14abbef40;
    return v1 < v2 ? 0 : v1 - v2;
}
