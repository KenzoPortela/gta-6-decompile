#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce6690.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a3f020.h"

int32_t sub_141ce6690(uint32_t a1, struct s_141ce6690_1 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        v1 = 0;
    } else if (a2->f0x8_64 != 0) {
        v2 = sub_145a3f020(a2);
        v3 = (uint64_t)*(uint32_u *)&g_1492a7ff8 * 168 + (uint64_t)&g_1492a8000;
        v1 = v2 == v3 ? 0 : a1;
        *(uint64_u *)a3 = v2 != v3 ? v2 : 0;
    } else {
        v1 = a1;
    }
    return v1;
}
