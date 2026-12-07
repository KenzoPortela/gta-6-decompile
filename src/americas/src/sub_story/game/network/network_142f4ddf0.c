#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f4ddf0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_142f4ddf0(uint32_t a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1) < 5000;
    return v2;
}
