#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efbe10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_141025240.h"

void sub_145efbe10(struct s_145efbe10_0 *a1, struct s_145efbe10_1 *a2)
{
    uint64_t v1, v6, v7, v11, v12;
    uint32_t v2, v4, v5, v8, v9, v10, v13, v14, v15;
    struct s_145efbe10_1 *v3;

    v1 = a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = (struct s_145efbe10_1 *)(v1 + (uint64_t)((v2 - 1) & ((uint32_t)(((uint64_t)a2 - v1 + 40) >> 3) * 0xcccccccd)) * 40);
    v4 = v3->f0x0_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = v4;
        v6 = v2;
        for (;;) {
            v7 = (uint32_t)v6;
            v8 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
            v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
            v10 = v6 - 1;
            v11 = v1 + (uint64_t)(((v9 >> 16) ^ v9) & v10) * 40;
            if ((uint64_t)a2 < v11) {
                v12 = v7;
            } else {
                v12 = 0;
            }
            if (__builtin_expect(!!((uint64_t)v3 >= v11), 0)) {
                v7 = 0;
            }
            if ((uint32_t)(((uint64_t)a2 + v12 * 40 - v11) >> 3) * 0xcccccccd >= (uint32_t)(((uint64_t)v3 + v7 * 40 - v11) >> 3) * 0xcccccccd) {
                v13 = v10;
            } else {
                a2->f0x0_32 = v5;
                a2->f0x10_64 = v3->f0x10_64;
                a2->f0x20_16 = v3->f0x20_16;
                a2->f0x18_64 = v3->f0x18_64;
                v1 = a1->f0x8_64;
                v14 = a1->f0x0_32;
                v13 = v14 - 1;
                v6 = v14;
                a2 = v3;
            }
            v3 = (struct s_145efbe10_1 *)(v1 + (uint64_t)(((uint32_t)(((uint64_t)v3 - v1 + 40) >> 3) * 0xcccccccd) & v13) * 40);
            v15 = v3->f0x0_32;
            if (v15 == 0) break;
            v5 = v15;
        }
    }
    a2->f0x0_32 = 0;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}
