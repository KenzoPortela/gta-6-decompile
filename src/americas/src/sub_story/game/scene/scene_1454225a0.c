#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1454225a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407c7600.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"

void sub_1454225a0(void)
{
    uint16_t v1, v2, v6, v8, v10;
    uint64_t v3, v4, v5, v7;
    bool v9;

    v1 = *(uint16_u *)&g_14abb6488;
    v2 = *(uint16_u *)&g_14abb648c;
    v3 = v1;
    for (;;) {
        if (v1 == v2) break;
        v4 = *(uint64_u *)&g_14abb6478 + (uint64_t)(uint16_t)v3 * 168;
        ((fn_t)*(uint64_u *)(v4 + 144))((v4 + 15) & 0xfffffffffffffff0, v3);
        v5 = *(uint16_u *)&g_14abb648e;
        v6 = *(uint16_u *)&g_14abb6488;
        for (;;) {
            v7 = v6;
            v3 = (v7 + 1) % v5;
            v8 = atomic_cas16((uint64_t)&g_14abb6488, v6, (uint16_t)v3);
            v9 = v6 == v8;
            v10 = v9 ? v7 : (uint64_t)v8;
            if (v6 != v10) {
                v6 = v10;
            } else {
                break;
            }
        }
        v1 = *(uint16_u *)&g_14abb648c;
        v2 = v3;
    }
    *(uint32_u *)&g_14ab55194 = 0;
    return;
}
