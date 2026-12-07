#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140058f30_16 *sub_140058f30(struct s_140058f30_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    void *v4, *v7, *v9;
    struct s_140058f30_16 *v8;

    v1 = a1->f0x4_32;
    v2 = a1->f0x0_32;
    if (v1 >= v2) {
        if (v1 != v2) {
            v3 = v1;
            v4 = (void *)a1->f0x8_64;
        } else {
            v5 = (v1 > 1 ? v1 >> 1 : 1) + v1;
            if (v5 < 301) {
                v6 = v1;
                v4 = (void *)a1 + 16;
            } else {
                v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 3);
                v6 = a1->f0x4_32;
            }
            if (v6 != 0) {
                memcpy(v4, a1->f0x8_64, (uint64_t)v6 << 3);
            }
            v7 = (void *)a1->f0x8_64;
            if (((v7 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v7)) == 0) {
                sub_144d9c130(v7);
            }
            a1->f0x8_64 = (uint64_t)v4;
            a1->f0x0_32 = v5;
            v3 = a1->f0x4_32;
        }
        v8 = v4 + ((uint64_t)(uint32_t)v3 << 3);
        a1->f0x4_32 = v3 + 1;
        if (v4 == NULL) {
            v8->f0x0_32 = a2;
            return v8;
        }
    } else {
        v9 = (void *)a1->f0x8_64;
        a1->f0x4_32 = v1 + 1;
        v8 = v9 + ((uint64_t)v1 << 3);
        if (v9 == NULL) {
            v8->f0x0_32 = a2;
            return v8;
        }
    }
    v8->f0x4_32 = 0;
    v8->f0x0_32 = a2;
    return v8;
}
