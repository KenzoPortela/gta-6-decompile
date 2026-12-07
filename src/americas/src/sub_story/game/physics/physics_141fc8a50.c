#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fc8a50.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_140c2a520.h"
#include "americas/src/sub_story/game/task/ai_144839e20.h"
#include "americas/src/sub_story/game/task/ai_14483ab50.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"

int32_t sub_141fc8a50(uint64_t a1, uint8_t a2, struct s_140c2a520_0 *a3)
{
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return sub_145147b60(a3, a1, 4);
    }
    if (__builtin_expect(!!(a2 == 1), 0)) {
        return sub_140c2a520(a3, a1, 4);
    }
    if (a2 == 4) {
        return sub_14483ab50(a3, a1, 4);
    }
    if (__builtin_expect(!!(a2 == 5), 0)) {
        return sub_144839e20(a3, a1, 4);
    }
    return 0;
}
