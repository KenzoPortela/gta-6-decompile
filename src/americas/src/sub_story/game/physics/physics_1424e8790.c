#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e8790.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_141e7de80.h"

int8_t sub_1424e8790(uint64_t a1, struct s_1424e8790_1 *a2)
{
    uint16_t v1;
    struct s_1424e8790_32 *v2, *v6;
    uint64_t v3, v4, v5, v9;
    int64_t v7, v10;
    void *v8, *v11;
    v256_t v12, v13;

    v1 = *(uint16_u *)&g_14763b980;
    if (*(uint8_t *)&g_14763b970 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b978;
        v3 = (uint64_t)v1 * 112;
        v4 = 0;
        while (*(uint64_u *)((void *)v2 + v4) != a1) {
            v4 = v4 + 112;
            if (v3 == v4) {
                return 0;
            }
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b978;
        v5 = v1;
        v6 = v2;
        v7 = v1;
        do {
            v5 = v5 >> 1;
            v8 = (void *)v6 + v5 * 112;
            if (*(uint64_u *)v8 < a1) {
                v5 = ~v5 + v7;
                v6 = v8 + 112;
            }
            v7 = v5;
        } while (v7 > 0);
        if ((uint64_t)v6 == (uint64_t)v1 * 112 + (uint64_t)v2 || v6->f0x0_64 != a1) {
            return 0;
        }
    }
    v9 = v1;
    v10 = v1;
    do {
        v9 = v9 >> 1;
        v11 = (void *)v2 + v9 * 112;
        if (*(uint64_u *)v11 < a1) {
            v9 = ~v9 + v10;
            v2 = v11 + 112;
        }
        v10 = v9;
    } while (v10 > 0);
    a2->f0x60_32 = v2->f0x68_32;
    v12 = *(v256_u *)((void *)v2 + 8);
    v13 = *(v256_u *)((void *)v2 + 40);
    *(v256_u *)((void *)a2 + 64) = *(v256_u *)((void *)v2 + 72);
    *(v256_u *)((void *)a2 + 32) = v13;
    *(v256_u *)a2 = v12;
    return 1;
}
