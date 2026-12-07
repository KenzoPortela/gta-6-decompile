#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14591d220.h"
#include "americas/src/sub_story/game/renderer/renderer_1410cabd0.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"

void sub_14591d220(void *a1, uint64_t a2, fn_t a3)
{
    uint64_t v1, v2, v3, v8, v9;
    uint16_t v4, v5;
    uint32_t v6, v7;

    if (a3 != NULL) {
        if (__builtin_expect(!!(a2 == 0), 0)) {
            a3();
        } else {
            a3(a2, a1);
        }
    }
    VCALL(a1, 0)(a1, 0);
    v1 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)&g_14ab83f00) >> 4) * 0x286bca1b;
    v2 = v1 < *(uint64_u *)&g_14ab83f20 ? v1 : 0xffffffff;
    v3 = *(uint64_u *)&g_14ab83f18 + (v2 << 1);
    v4 = *(uint16_u *)v3;
    if (v4 == 0xffff) {
        v5 = 1;
    } else {
        v5 = v4 + 1;
    }
    *(uint16_u *)v3 = v5;
    do {
        v6 = *(uint32_u *)&g_14ab83f2c;
        v7 = *(uint32_u *)&g_14ab83f28;
        *(uint32_u *)a1 = v7;
        v8 = ((uint64_t)v6 << 32) | v7;
        v9 = atomic_cas64((uint64_t)&g_14ab83f28, v8, ((uint64_t)v7 << 32) | v2);
    } while (v8 != v9);
    return;
}
