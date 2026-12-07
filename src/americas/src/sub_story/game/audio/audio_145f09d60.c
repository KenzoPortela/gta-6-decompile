#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f09d60.h"
#include "americas/src/sub_story/game/camera/camera_1400c1000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145f09d60(struct s_145f09d60_0 *a1, uint32_t a2)
{
    void *v1, *v2, *v7, *v8;
    uint32_t v3, v4, v5, v6, v10;
    uint64_t v9;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)sub_144d9c140(4, (uint64_t)a2 << 3);
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = a1->f0x8_32;
        v5 = a1->f0x0_32;
        v6 = v3 + v4;
        v7 = v1 + ((uint64_t)v4 << 3);
        if (v6 <= v5) {
            v8 = v2;
            v9 = (v6 - (uint64_t)v4) << 3;
        } else {
            memcpy(v2, v7, (v5 - (uint64_t)v4) << 3);
            v8 = v2 + ((uint64_t)(a1->f0x0_32 - a1->f0x8_32) << 3);
            v7 = v1;
            v9 = (uint64_t)a1->f0xc_32 << 3;
        }
        memcpy(v8, v7, v9);
        a1->f0x8_32 = 0;
        v10 = a1->f0x4_32;
        a1->f0xc_32 = v10 - (v10 >= a2 ? a2 : 0);
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v2;
    a1->f0x0_32 = a2;
    return;
}
