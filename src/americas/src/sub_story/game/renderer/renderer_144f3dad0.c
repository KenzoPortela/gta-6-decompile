#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3dad0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"

uint64_t sub_144f3dad0(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != (uint64_t)sub_144f3db00) {
        return ((fn_t)v1)(a2, (uint32_t)a3, a3);
    }
    return sub_144f3db00(a2, (uint16_t)a3);
}

uint64_t sub_144f3db00(uint32_t a1, uint16_t a2)
{
    uint64_t v1, v4;
    uint16_t v2, v5;
    struct s_1400b2470_0 *v3;

    if (__builtin_expect(!!(a2 < 8964), 0)) {
        v1 = ((uint64_t)a2 << 1) + (uint64_t)g_149e4a210;
        v2 = atomic_add16(v1, 1);
    }
    if ((uint16_t)a1 < 8964) {
        v3 = *(ptr_u *)&g_14856f160;
        v4 = ((uint64_t)(uint16_t)a1 << 1) + (uint64_t)g_149e4a210;
        v5 = atomic_add16(v4, 0xffff);
        if (v5 == 1) {
            return ((void * (*)(FD_ANYARGS))sub_1400b2470)(v3, (uint16_t)a1, 16);
        }
    }
    return a1;
}
