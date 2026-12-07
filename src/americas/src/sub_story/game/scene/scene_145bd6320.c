#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bd6320.h"
#include "americas/src/sub_story/game/scene/scene_143a270b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145bd6320(struct s_145bd6320_0 *a1)
{
    uint16_t v1, v3, v6, v8;
    uint64_t v2, v4, v5, v7, v9, v10;

    v1 = a1->f0x118_16;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = *(uint64_u *)(a1->f0x110_64 + (v2 << 3));
            if (v4 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 112);
                v3 = a1->f0x118_16;
            }
            v2 = v2 + 1;
            if (v2 >= v3) break;
        }
    }
    v5 = a1->f0x110_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    v6 = a1->f0x130_16;
    if (v6 != 0) {
        v7 = 0;
        v8 = v6;
        for (;;) {
            v9 = *(uint64_u *)(a1->f0x128_64 + (v7 << 3));
            if (v9 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v9, 64);
                v8 = a1->f0x130_16;
            }
            v7 = v7 + 1;
            if (v7 >= v8) break;
        }
    }
    v10 = a1->f0x128_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x128_64 = 0;
    a1->f0x130_32 = 0;
    return;
}
