#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142126330.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142126330(struct s_142126330_0 *a1, struct s_142126330_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v12, v13;
    uint64_t v2, v7, v10, v14;
    void *v3, *v6, *v11;

    v1 = a1->f0xa4_32;
    if (v1 != a1->f0xa0_32) {
        v2 = v1;
        v3 = (void *)a1->f0xa8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0xa4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0xa8_64;
            if (v5 != 1) {
                memcpy(v3, v6, (uint64_t)v5 << 3);
            } else {
                *(uint64_u *)v3 = *(uint64_u *)v6;
            }
        }
        v7 = a1->f0xa8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0xa8_64 = (uint64_t)v3;
        a1->f0xa0_32 = v4;
        v2 = a1->f0xa4_32;
    }
    a1->f0xa4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    v8 = a2->f0xc_32;
    v9 = a1->f0xb4_32;
    if (v9 != a1->f0xb0_32) {
        v10 = v9;
        v11 = (void *)a1->f0xb8_64;
    } else {
        v12 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        v11 = (void *)sub_144d9c140(4, (uint64_t)v12 << 2);
        v13 = a1->f0xb4_32;
        if (v13 != 0) {
            memcpy(v11, a1->f0xb8_64, (uint64_t)v13 << 2);
        }
        v14 = a1->f0xb8_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0xb8_64 = (uint64_t)v11;
        a1->f0xb0_32 = v12;
        v10 = a1->f0xb4_32;
    }
    a1->f0xb4_32 = v10 + 1;
    *(uint32_u *)(v11 + ((uint64_t)(uint32_t)v10 << 2)) = v8;
    return;
}
