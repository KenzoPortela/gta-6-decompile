#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145b5fb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

int32_t sub_145b5fb80(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    return v1 < a1 ? 0 : v1 - a1;
}
