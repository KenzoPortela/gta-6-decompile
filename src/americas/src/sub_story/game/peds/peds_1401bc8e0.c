#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bc8e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401bc910.h"

int32_t sub_1401bc8e0(void)
{
    uint32_t v1, v2;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6918 + 16);
    v2 = v1 - (uint32_t)sub_1401bc910(10);
    return v2;
}
