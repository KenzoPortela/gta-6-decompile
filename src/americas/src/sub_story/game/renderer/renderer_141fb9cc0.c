#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb9cc0.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"

struct s_141fb9cc0_0 *sub_141fb9cc0(struct s_141fb9cc0_0 *a1, struct s_141fb9cc0_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v3;
    uint64_t v5;

    v1 = (void *)a1 + 96;
    a1->f0x0_64 = 8;
    a1->f0x48_64 = 2;
    a1->f0x56_16 = 0;
    sub_144e72fd0(v1);
    a1->f0x8c_32 = 0;
    a1->f0x90_16 = a1->f0x90_16 | 0x7ff;
    a1->f0x92_8 = (a1->f0x92_8 & 0xe0) | 0xf;
    a1->f0xa0_32 = 0;
    v2 = a2->f0x48_32;
    a1->f0x48_32 = v2;
    if (__builtin_expect(!!(v2 != 1 && v2 != 2), 0)) {
        if (v2 == 0) {
            a1->f0x4c_64 = a2->f0x4c_64;
        }
    } else {
        a1->f0x4c_32 = a2->f0x4c_32;
    }
    a1->f0x94_64 = a2->f0x94_64;
    a1->f0x9c_32 = a2->f0x9c_32;
    a1->f0x56_16 = a2->f0x56_16;
    a1->f0xa8_64 = a2->f0xa8_64;
    a1->f0x5c_32 = a2->f0x5c_32;
    if ((void *)a2 != a1) {
        a1->f0x4_32 = 0;
        v3 = a2->f0x4_32;
        if (v3 != 0) {
            v4 = (void *)a2 + 8;
            v5 = (uint64_t)v3 << 3;
            if (__builtin_expect(!!(a1->f0x0_32 < v3), 0)) {
                a1->f0x0_32 = v3;
            }
            memcpy((void *)a1 + 8, v4, v5);
            a1->f0x4_32 = v3;
        }
    }
    a1->f0x80_64 = a2->f0x80_64;
    *(v256_u *)v1 = *(v256_u *)((void *)a2 + 96);
    a1->f0x88_32 = a2->f0x88_32;
    a1->f0x58_32 = a2->f0x58_32;
    a1->f0xb0_32 = a2->f0xb0_32;
    a1->f0xb6_32 = a2->f0xb6_32;
    a1->f0xba_16 = a2->f0xba_16;
    a1->f0xa0_32 = a2->f0xa0_32;
    a1->f0xbc_32 = a2->f0xbc_32;
    return a1;
}
