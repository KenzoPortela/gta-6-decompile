#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0f750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145a8f4c0.h"

int32_t sub_141d0f750(struct class_14652d640 *a1)
{
    uint64_t v1, v3, v4, v6, v7, v13;
    uint32_t v2, v5, v11, v12;
    void *v8, *v9, *v14;
    struct s_1452e2b10_0 *v10;

    ((struct class_14652d640 *)(a1))->sub_145a8f4c0();
    v1 = a1->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    v2 = a1->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 8);
        v4 = 0;
        do {
            *(uint64_u *)(((char *)((void *)a1)) + v4 + 64) = 32;
            v4 = v4 + 288;
        } while (v3 != v4);
    }
    a1->f0x30_64 = 32;
    a1->f0x2440_64 = 64;
    v5 = a1->f0x264c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 5;
        v7 = 0;
        for (;;) {
            v8 = ((char *)((void *)a1)) + v7;
            v9 = ((char *)(v8)) + 9816;
            v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
            if (v10 != NULL) {
                sub_1452e2b10(v10, *(uint16_u *)(((char *)(v8)) + 9808));
            }
            *(uint64_u *)v9 = 0;
            v7 = v7 + 32;
            if (v6 == v7) break;
        }
    }
    a1->f0x2648_64 = 64;
    v11 = a1->f0x2e54_32;
    if (v11 == 0) {
        v12 = v11;
    } else {
        v13 = 0;
        v12 = v11;
        do {
            v14 = *(ptr_u *)(((char *)((void *)a1)) + (v13 << 3) + 0x2e58);
            if (v14 != NULL) {
                VCALL(v14, 0)(v14, 1);
                v12 = a1->f0x2e54_32;
            }
            v13 = v13 + 1;
        } while (v13 < v12);
    }
    a1->f0x2e50_64 = 256;
    a1->f0x3680_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 0x3660) = v256(0, 0, 0, 0);
    return v12;
}
