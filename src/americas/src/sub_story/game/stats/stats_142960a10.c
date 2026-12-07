#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142960a10.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/task/ai_14295f060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142960a10(uint64_t a1, struct s_142960a10_1 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5, v8, v9;

    v1 = a2->f0xea_16;
    if (v1 != 0) {
        v2 = (void *)a2->f0xe0_64;
        v3 = (uint64_t)v1 * 224;
        v4 = v2 + 88;
        v5 = 0;
        do {
            v6 = v2 + v5;
            sub_142695840(*(uint64_u *)(v6 + 208));
            sub_14295fc20(v4 + v5);
            v7 = v6 + 96;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint64_u *)v7 = 0;
            v5 = v5 + 224;
        } while (v3 != v5);
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    sub_142695840(a2->f0xd0_64);
    sub_14295fc20((void *)a2 + 88);
    v9 = a2->f0x60_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a2->f0x60_64 = 0;
    return;
}
