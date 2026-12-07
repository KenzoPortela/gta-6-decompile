#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455d1e20.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"

int16_t sub_1455d1e20(struct s_1455d1e20_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v9;
    uint32_t v2;
    uint64_t v4, v5;
    uint16_t v7, v8;

    if (__builtin_expect(!!(a1->f0x10_32 == 0), 0)) {
        v1 = (void *)a1->f0x28_64;
        v2 = a1->f0x24_32;
        if (v2 == 0) {
            v3 = v1;
        } else {
            v4 = v2;
            v3 = v1;
            do {
                v5 = v4 >> 1;
                v6 = v3 + (v5 << 2);
                v7 = *(uint16_u *)v6;
                v4 = v7 >= (uint16_t)a2 ? v5 : ~v5 + v4;
                v3 = (void *)(v7 < (uint16_t)a2 ? (uint64_t)v6 + 4 : (uint64_t)v3);
            } while ((int64_t)v4 > 0);
        }
        v8 = 0xffff;
        if ((uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 2) || *(uint16_u *)v3 != a2) {
            return v8;
        }
        v9 = v3 + 2;
    } else {
        v9 = (void *)(((uint64_t)a2 << 1) + a1->f0x18_64);
    }
    return *(uint16_u *)v9;
}
