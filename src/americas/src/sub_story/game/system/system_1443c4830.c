#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443c4830.h"
#include "americas/src/sub_story/game/peds/peds_140003ab0.h"
#include "americas/src/sub_story/game/system/system_14221b0f0.h"

uint64_t sub_1443c4830(uint64_t a1)
{
    uint64_t v1;

    v1 = sub_14221b9e0(a1);
    return v1 + *(uint64_u *)&g_149e1dad0 - *(uint64_u *)&g_149e1dac0;
}
