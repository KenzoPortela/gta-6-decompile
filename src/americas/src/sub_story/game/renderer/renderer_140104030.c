#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"

uint64_t sub_140104030(void *a1)
{
    struct s_1400b2470_0 *v1;
    uint16_t v2, v4;
    uint64_t v3;

    v1 = (struct s_1400b2470_0 *)sub_144fab510();
    v2 = *(uint16_u *)a1;
    if (__builtin_expect(!!(v2 < 8964), 0)) {
        v3 = ((uint64_t)v2 << 1) + (uint64_t)g_149e4a210;
        v4 = atomic_add16(v3, 0xffff);
        if (v4 == 1) {
            v1 = (struct s_1400b2470_0 *)sub_1400b2470(v1, v2);
        }
    }
    *(uint16_u *)a1 = 0xffff;
    return (uint64_t)v1;
}
