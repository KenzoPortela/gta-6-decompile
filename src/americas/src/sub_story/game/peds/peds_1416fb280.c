#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1416fb280.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ffa0e0.h"

int8_t sub_1416fb280(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = sub_144fd53c0();
    v2 = sub_144dc06d0(a1, (uint32_t)v1);
    v3 = (uint32_t)v2 >= *(uint32_u *)(g_14a943de0 + ((uint64_t)(uint8_t)sub_144ffa0e0(a1, a2) << 2));
    return v3;
}
