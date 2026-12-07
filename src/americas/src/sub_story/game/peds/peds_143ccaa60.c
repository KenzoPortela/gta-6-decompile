#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_143ccaa60(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40);
    return (uint32_t)v1 < *(uint32_u *)&g_1499f7698;
}
