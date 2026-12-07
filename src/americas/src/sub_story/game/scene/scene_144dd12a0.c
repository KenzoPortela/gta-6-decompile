#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1420.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd14b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144dd1520.h"

int32_t sub_144dd12a0(uint8_t a1, uint32_t a2, void *a3)
{
    if (a1 == 2) {
        return sub_144dd1420(a2, a3);
    }
    if (__builtin_expect(!!(a1 == 4), 0)) {
        return sub_144dd1520(a2, a3);
    }
    if (a1 != 3) {
        return 0;
    }
    return sub_144dd14b0(a2, a3);
}
