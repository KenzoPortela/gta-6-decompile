#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a130c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/scene/scene_142e47cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8360.h"

void sub_144a130c0(struct s_144a130c0_0 *a1, struct s_144a130c0_1 *a2, struct s_144a130c0_2 *a3)
{
    uint32_t v1, v7;
    void *v2, *v6, *v8;
    uint64_t v3, v4, v5, v9;

    if ((void *)&a1->f0x250_32 != a2) {
        a1->f0x254_32 = 0;
        v1 = a2->f0x4_32;
        if (v1 != 0) {
            v2 = (void *)a2->f0x8_64;
            v3 = (uint64_t)v1 << 4;
            if (a1->f0x250_32 < v1) {
                v4 = a1->f0x258_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                }
                a1->f0x258_64 = 0;
                a1->f0x250_32 = 0;
                v5 = sub_144d9c140(16, v3);
                a1->f0x258_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x250_32 = v1;
            }
            memcpy(a1->f0x258_64, v2, v3);
            a1->f0x254_32 = v1;
        }
    }
    v6 = (void *)a1 + 608;
    if (v6 != a3) {
        a1->f0x264_32 = 0;
        v7 = a3->f0x4_32;
        if (v7 != 0) {
            v8 = (void *)a3->f0x8_64;
            v9 = (uint64_t)v7 << 2;
            sub_1457d8360(v6, v7);
            memcpy(a1->f0x268_64, v8, v9);
            a1->f0x264_32 = v7;
        }
    }
    sub_142e47df0((void *)a1 + 632, (void *)a1 + 592);
    a1->f0x2a1_8 = 1;
    return;
}
