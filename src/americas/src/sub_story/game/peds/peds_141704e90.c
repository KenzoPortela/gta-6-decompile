#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141704e90.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141704e90(struct s_141704e90_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v5, v12, v13;
    void *v2, *v9, *v14;
    uint64_t v4, v6, v7, v8;
    uint8_t v10, v11;

    v1 = a1->f0x4_32;
    if ((int32_t)v1 >= (int32_t)a2) {
        return;
    }
    if (__builtin_expect(!!(v1 >= a2), 0)) {
        v2 = (void *)a1->f0x8_64;
    } else {
        if (__builtin_expect(!!(a1->f0x0_32 >= a2), 0)) {
            v3 = v1;
            v2 = (void *)a1->f0x8_64;
            v4 = a2;
        } else {
            v4 = a2;
            v2 = (void *)sub_144d9c140(1, v4 << 1);
            v5 = a1->f0x4_32;
            if (v5 != 0) {
                memcpy(v2, a1->f0x8_64, (uint64_t)v5 << 1);
            }
            v6 = a1->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            a1->f0x8_64 = (uint64_t)v2;
            a1->f0x0_32 = a2;
            v3 = a1->f0x4_32;
        }
        if (v3 != a2) {
            v7 = v4 << 1;
            v8 = (uint64_t)v3 << 1;
            do {
                v9 = v2 + v8;
                if (v9 != NULL) {
                    *(uint16_u *)v9 = 0xffff;
                }
                v8 = v8 + 2;
            } while (v7 != v8);
        }
    }
    a1->f0x4_32 = a2;
    v10 = a1->f0x10_8;
    v11 = a1->f0x11_8;
    v12 = v1;
    do {
        v13 = v12 + 1;
        v14 = v2 + ((uint64_t)v12 << 1);
        *(uint8_t *)v14 = v10;
        *(uint8_t *)(v14 + 1) = v11;
        v12 = v13;
    } while (a2 != v12);
    return;
}
