#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14045c620.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424e5c40.h"

void sub_14045c620(uint32_t a1, void *a2, struct s_14045c620_2 *a3)
{
    uint64_t v1, v2, v3, v4, v6;
    uint32_t v5;
    void *v7;

    if (a1 == 0) {
        return;
    }
    v1 = a1;
    v2 = (v1 << 4) + (v1 << 5);
    v3 = 0;
    do {
        v4 = *(uint64_u *)(a2 + v3);
        v5 = a3->f0x4_32;
        if (v5 == a3->f0x0_32) {
            sub_1424e5c40(a3, (v5 > 1 ? v5 >> 1 : 1) + v5);
            v6 = a3->f0x4_32;
        } else {
            v6 = v5;
        }
        v7 = (void *)a3->f0x8_64;
        v3 = v3 + 48;
        a3->f0x4_32 = v6 + 1;
        *(uint64_u *)(v7 + ((uint64_t)(uint32_t)v6 << 3)) = v4;
    } while (v2 != v3);
    return;
}
