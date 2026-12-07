#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9540.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ce9540(struct s_141ce9540_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6, v7, v8, v10;
    void *v4;
    struct s_141ce9540_32 *v9;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
        v3 = a2;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = a2;
        v4 = (void *)sub_144d9c140(4, (v3 << 2) + (v3 << 3));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x8_64, ((uint64_t)v5 << 2) + ((uint64_t)v5 << 3));
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v7 = v2;
    v8 = (v7 << 2) + (v7 << 3);
    v9 = v4 + v8;
    v10 = (v3 << 2) + (v3 << 3) - v8;
    do {
        if (v9 != NULL) {
            v9->f0x0_64 = 0xffffffff3f800000;
            v9->f0x8_8 = 1;
            v9->f0x9_8 = v9->f0x9_8 & 0xf0;
        }
        v9 = (void *)v9 + 12;
        v10 = v10 - 12;
    } while (v10 != 0);
    a1->f0x4_32 = a2;
    return;
}
