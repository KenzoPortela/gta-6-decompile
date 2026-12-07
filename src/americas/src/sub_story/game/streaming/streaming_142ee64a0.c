#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee64a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/physics/physics_144fd5f10.h"

int8_t sub_142ee64a0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;

    if ((uint8_t)sub_144fd5f10(a1) != 0) {
        if ((uint8_t)sub_144fd5f10(a2) != 0) {
            v1 = sub_141c0adb0(a1);
            return (uint32_t)v1 == a2;
        }
    }
    return 0;
}

int32_t sub_142ee64e0(uint32_t a1, uint32_t a2)
{
    if ((uint8_t)sub_142ee64a0(a1, a2) == 0) {
        return 0;
    }
    return sub_142ec0660(a1);
}
