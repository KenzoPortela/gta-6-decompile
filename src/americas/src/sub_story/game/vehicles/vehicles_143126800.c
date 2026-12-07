#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143126800.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143126800_0 *sub_143126800(struct s_143126800_0 *a1, struct s_143126800_1 *a2)
{
    uint16_t v1, v2, v3, v5;
    uint64_t v4, v6, v7, v8, v11, v12;
    void *v9, *v10;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = a1->f0x8_16;
    v2 = a2->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = a1->f0x0_64;
    } else {
        if (a1->f0xa_16 == 0) {
            v3 = v1;
            v5 = v2;
        } else {
            v6 = a1->f0x0_64;
            if (v6 == 0) {
                v3 = v1;
                v5 = v2;
            } else {
                sub_144d9c130(v6);
                v3 = a1->f0x8_16;
                v5 = a2->f0x8_16;
            }
        }
        if (v3 != v5) {
            a1->f0x8_16 = v5;
            a1->f0xa_16 = v5;
            if (v5 == 0) {
                a1->f0x0_64 = 0;
                return a1;
            }
            v7 = (uint32_t)v5 << 3;
            v4 = sub_144d9c140(4, v7);
            v8 = 0;
            do {
                v9 = (void *)(v4 + v8);
                if (v9 != NULL) {
                    *(uint32_u *)v9 = 0;
                    *(uint8_t *)(v9 + 4) = 0;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
            a1->f0x0_64 = v4;
            v3 = a1->f0x8_16;
        } else {
            v4 = a1->f0x0_64;
        }
    }
    if (v3 != 0) {
        v10 = (void *)a2->f0x0_64;
        v11 = (uint32_t)v3 << 3;
        v12 = 0;
        do {
            *(uint64_u *)(v4 + v12) = *(uint64_u *)(v10 + v12);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return a1;
}
