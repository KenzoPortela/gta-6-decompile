#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e1bd0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1437e1bd0_0 *sub_1437e1bd0(struct s_1437e1bd0_0 *a1, struct s_1437e1bd0_1 *a2)
{
    void *v1, *v2, *v5, *v8, *v9, *v10;
    uint32_t v3, v4, v6;
    uint64_t v7;

    if ((void *)a2 == a1) {
        return a1;
    }
    a1->f0x4_32 = 0;
    v1 = (void *)a1 + 16;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 != v2 && v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = 3;
    v3 = a2->f0x0_32;
    v4 = a2->f0x4_32;
    if (__builtin_expect(!!(v4 == 0 || v3 > 3), 0)) {
        a1->f0x0_32 = v3;
        a1->f0x4_32 = v4;
        a2->f0x4_32 = 0;
    } else {
        if (__builtin_expect(!!(v4 > 3), 0)) {
            v5 = (void *)sub_144d9c140(4, ((uint64_t)v4 << 2) + ((uint64_t)v4 << 3));
            if (v5 == NULL) {
                v5 = v1;
            }
            a1->f0x8_64 = (uint64_t)v5;
            a1->f0x0_32 = v4;
            v6 = a2->f0x4_32;
        } else {
            v6 = v4;
            v5 = v1;
        }
        v7 = v6;
        memcpy(v5, a2->f0x8_64, (v7 << 2) + (v7 << 3));
        v8 = (void *)a1->f0x8_64;
        a1->f0x0_64 = a2->f0x0_64;
        a2->f0x0_64 = 0;
        if (__builtin_expect(!!(v1 != v8 && v8 != NULL), 0)) {
            sub_144d9c130(v8);
        }
    }
    a1->f0x8_64 = (uint64_t)v1;
    v9 = (void *)a2 + 16;
    v10 = (void *)a2->f0x8_64;
    if (v9 != v10) {
        a1->f0x8_64 = (uint64_t)v10;
        a2->f0x8_64 = (uint64_t)v9;
    }
    a2->f0x0_32 = 3;
    return a1;
}
