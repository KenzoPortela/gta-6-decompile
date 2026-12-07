#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142550f70.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142550f70(struct s_142550f70_0 *a1, struct s_142550f70_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v5, *v6, *v7, *v8, *v9, *v10;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 8) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 < (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
            v5 = (void *)a1 + 16;
            if (((v4 == NULL) | (v5 == v4)) == 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = 8;
            if ((uint32_t)(v1 >> 32) < 9) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v6 = v5;
            } else {
                v6 = (void *)sub_144d9c140(4, v2 << 4);
                a1->f0x8_64 = (uint64_t)v6;
                if (v6 == NULL) {
                    a1->f0x8_64 = (uint64_t)v5;
                    v6 = v5;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        } else {
            v6 = (void *)a1->f0x8_64;
        }
        memcpy(v6, a2->f0x8_64, (uint64_t)(uint32_t)v2 << 4);
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v7 = (void *)a1 + 16;
    v8 = (void *)a1->f0x8_64;
    if (((v8 == NULL) | (v7 == v8)) == 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v7;
    v9 = (void *)a2 + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 8;
    return;
}
