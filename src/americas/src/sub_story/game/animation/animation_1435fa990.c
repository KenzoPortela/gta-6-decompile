#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1435fa990.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/script/script_1416a9c90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1435fa990(uint64_t a1, struct s_1435fa9a0_0 *a2)
{
    sub_1435fa9a0(a2); return;
}

void sub_1435fa9a0(struct s_1435fa9a0_0 *a1)
{
    uint16_t v1, v5;
    void *v2;
    uint64_t v3, v4, v6, v7, v8;

    v1 = a1->f0x2a_16;
    v2 = (void *)a1->f0x20_64;
    if (v1 != 0) {
        v3 = (uint32_t)v1 << 4;
        v4 = 0;
        do {
            sub_140164010(*(uint64_u *)(v2 + v4 + 8));
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v5 = a1->f0x12_16;
    if (v5 == 0) {
        return;
    }
    v6 = a1->f0x8_64;
    v7 = (uint32_t)v5 << 5;
    v8 = 8;
    for (;;) {
        sub_1416a9c90(v6 + v8);
        if (v8 - v7 != -24) {
            v8 = v8 + 32;
        } else {
            break;
        }
    }
    if (v6 != 0) {
        sub_144d9c130(v6); return;
    }
    return;
}
