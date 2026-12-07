#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14031eea0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void *sub_14031eea0(struct s_14031eea0_0 *a1)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v10, v11, v12;
    void *v5, *v8, *v9, *v13;

    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == a1->f0x0_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 << 4);
        v4 = a1->f0x4_32;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 4;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    *(uint8_t *)(v8 + 8) = *(uint8_t *)(v9 + 8);
                    *(uint8_t *)(v8 + 9) = *(uint8_t *)(v9 + 9);
                    *(ptr_u *)v8 = (void *)&g_1466d0d10;
                }
                v7 = v7 + 16;
            } while (v6 != v7);
            for (;;) {
                VCALL(v5, 0)(v5, 0);
                v5 = v5 + 16;
                v10 = v6 - 16;
                if (v6 == 16) break;
                v6 = v10;
            }
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v12 = a1->f0x4_32;
    } else {
        v12 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v12 + 1;
    v13 = (void *)(((uint64_t)(uint32_t)v12 << 4) + v3);
    if (v3 != 0) {
        *(uint16_u *)(v13 + 8) = 0;
        *(ptr_u *)v13 = (void *)&g_1466d0d10;
    }
    return v13;
}
