#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424319c0.h"
#include "americas/src/sub_story/game/scene/scene_1405372c0.h"
#include "americas/src/sub_story/game/audio/audio_1425a2010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424319c0(struct s_1424319c0_0 *a1, struct s_1424319c0_1 *a2)
{
    uint32_t v1, v6;
    struct s_1405372c0_0 *v2, *v9;
    uint64_t v3, v4, v5, v10;
    void *v7;
    struct s_1425a21b0_0 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_1405372c0_0 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 3;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b13;
            v2 = (struct s_1405372c0_0 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 3;
        }
        v7 = (void *)v2 + (v3 << 3);
        v8 = (struct s_1425a21b0_0 *)a1->f0x8_64;
        v9 = v2;
        do {
            if (v8 != NULL) {
                sub_1425a21b0(v8, v9);
            }
            v9 = (void *)v9 + 24;
            v8 = (void *)v8 + 24;
        } while (v9 != v7);
        do {
            sub_1405372c0(v2);
            v2 = (void *)v2 + 24;
        } while (v2 != v7);
    }
L_b13:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}
