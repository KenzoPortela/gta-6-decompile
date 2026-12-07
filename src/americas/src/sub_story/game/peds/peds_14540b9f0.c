#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14540b9f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/system/system_1408b3400.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14540b9f0(struct class_14633bb20 *a1)
{
    void *v1, *v4, *v5;
    uint16_t v2;
    uint64_t v3, v6, v7, v8, v9, v10;

    sub_140004b40(&g_147c17c28);
    v1 = *(ptr_u *)&g_147c17c48;
    v2 = *(uint16_u *)&g_147c17c50;
    v3 = (uint64_t)v2 << 3;
    v4 = v1 + v3;
    if (v2 == 0) {
        v5 = v1;
    } else {
        v6 = v3 - 8;
        v7 = 0;
        for (;;) {
            v5 = v1 + v7;
            if (*(uint64_u *)v5 == (uint64_t)a1) break;
            v7 = v7 + 8;
            if (v3 == v7) {
                v5 = v4;
                sub_1408b3400(v5, v4);
                sub_144d9dab0(&g_147c17c28); return;
            }
        }
        if (v6 == v7) {
            sub_1408b3400(v5, v4);
            sub_144d9dab0(&g_147c17c28); return;
        }
        v8 = (uint32_t)v2 << 3;
        v9 = v7 + 8;
        do {
            v10 = *(uint64_u *)(v1 + v9);
            if (v10 != (uint64_t)a1) {
                *(uint64_u *)v5 = v10;
                v5 = v5 + 8;
            }
            v9 = v9 + 8;
        } while (v8 != v9);
    }
    sub_1408b3400(v5, v4);
    sub_144d9dab0(&g_147c17c28); return;
}
