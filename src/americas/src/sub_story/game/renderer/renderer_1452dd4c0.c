#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_1452dd4c0(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(a1, (uint32_t)v1) > 0x240c83ff) {
        v2 = 0;
    } else {
        v3 = sub_144dc06d0(a2, (uint32_t)v1);
        if ((uint32_t)v3 < 0x240c8400) {
            return sub_144e3f230(a1, a2);
        }
        v2 = 1;
    }
    return v2;
}
