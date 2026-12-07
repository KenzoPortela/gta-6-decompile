#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141075eb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/renderer/renderer_142c1e480.h"

uint64_t sub_141075eb0(uint32_t a1, uint32_t a2)
{
    return sub_141075ec0(a1, a2);
}

uint64_t sub_141075ec0(uint32_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a1 == 0 || a2 == 0), 0)) {
        return 0;
    }
    return sub_141075ed0(a1, a2);
}

uint64_t sub_141075ed0(uint32_t a1, uint32_t a2)
{
    struct s_141075ed0_32 *v1;
    uint16_t v2;
    void *v3, *v5, *v7;
    uint64_t v4;
    int64_t v6;

    v1 = (struct s_141075ed0_32 *)sub_142c1e480(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = v1->f0x60_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = v2;
    v5 = v3;
    v6 = v2;
    do {
        v4 = v4 >> 1;
        v7 = v5 + v4 * 56;
        if (*(uint32_u *)v7 < a2) {
            v4 = ~v4 + v6;
            v5 = v7 + 56;
        }
        v6 = v4;
    } while (v6 > 0);
    if (__builtin_expect(!!((uint64_t)v5 != (uint64_t)v3 + (uint64_t)v2 * 56 && *(uint32_u *)v5 == a2), 0)) {
        return (uint64_t)v5 + 8;
    }
    return 0;
}
