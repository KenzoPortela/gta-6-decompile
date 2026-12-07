#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14430df60.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14430df60(struct s_14430df60_0 *a1, struct s_14430df60_1 *a2)
{
    uint64_t v1, v2, v3, v7;
    void *v4, *v5, *v6, *v8, *v9, *v10, *v11;

    v1 = a2->f0x0_64;
    v2 = (uint32_t)(v1 >> 32);
    if ((((uint32_t)v1 > 2) | ((uint32_t)(v1 >> 32) == 0)) != 0) {
        v3 = v1;
    } else {
        if (a1->f0x0_32 >= (uint32_t)(v1 >> 32)) {
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (void *)a1->f0x8_64;
            v6 = (void *)a1 + 16;
            if (((v5 == NULL) | (v6 == v5)) == 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = (uint64_t)v6;
            a1->f0x0_32 = 2;
            if ((uint32_t)(v1 >> 32) < 3) {
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
                v4 = v6;
            } else {
                v4 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 5));
                a1->f0x8_64 = (uint64_t)v4;
                if (v4 == NULL) {
                    a1->f0x8_64 = (uint64_t)v6;
                    v4 = v6;
                }
                a1->f0x0_32 = (uint32_t)(v1 >> 32);
                v2 = a2->f0x4_32;
            }
        }
        v7 = (uint32_t)v2;
        memcpy(v4, a2->f0x8_64, (v7 << 3) + (v7 << 5));
        v3 = a2->f0x0_64;
    }
    a1->f0x0_64 = v3;
    a2->f0x0_64 = 0;
    v8 = (void *)a1 + 16;
    v9 = (void *)a1->f0x8_64;
    if (((v9 == NULL) | (v8 == v9)) == 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = (uint64_t)v8;
    v10 = (void *)a2 + 16;
    v11 = (void *)a2->f0x8_64;
    if (v10 != v11) {
        a1->f0x8_64 = (uint64_t)v11;
        a2->f0x8_64 = (uint64_t)v10;
    }
    a2->f0x0_32 = 2;
    return;
}
