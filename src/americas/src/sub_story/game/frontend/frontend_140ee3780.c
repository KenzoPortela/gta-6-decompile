#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"

int8_t sub_140ee3780(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_144dc06d0(a1, *(uint32_u *)&g_14abbef40) < a2;
    return v1;
}
