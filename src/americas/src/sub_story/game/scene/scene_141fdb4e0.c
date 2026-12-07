#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fdb4e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_141fdb4e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a2, (uint32_t)v1) < 0x240c8400) {
        v2 = sub_144dc06d0(a1, (uint32_t)v1);
        v3 = (uint32_t)v2 > 0x240c83ff;
    } else {
        v3 = 0;
    }
    return v3;
}
