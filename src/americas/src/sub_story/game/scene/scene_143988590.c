#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143988590.h"
#include "americas/src/sub_story/game/task/ai_144f94120.h"

int8_t sub_143988590(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = sub_144f94120(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint32_u *)v1;
        v2 = (v3 == 0xfa1679ba) | (v3 == 0xb35be7cd);
    }
    return v2;
}
