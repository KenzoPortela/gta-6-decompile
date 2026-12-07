#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145cb6fd0.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/system/system_141c09670.h"

uint64_t sub_145cb6fd0(void)
{
    uint64_t v1, v2, v3;

    v1 = *(uint64_u *)&g_1499aa6b8;
    if (v1 == 0) {
        v2 = 1;
    } else {
        v3 = (uint32_t)(uint8_t)sub_141c09670(sub_1403744e0(v1), 0x69e0b8df) << 2;
        v2 = v3 + ((uint64_t)(uint8_t)sub_141c09670(sub_1403744e0(*(uint64_u *)&g_1499aa6b8), 0x2451f726) << 1) + 1;
    }
    return v2;
}
