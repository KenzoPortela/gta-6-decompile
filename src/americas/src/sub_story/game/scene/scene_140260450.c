#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

int8_t sub_140260450(uint64_t a1, struct s_140260450_1 *a2)
{
    uint16_t v1;
    struct s_140260450_32 *v2, *v6;
    uint64_t v3, v4, v5, v8, v10, v12;
    int64_t v7, v11;
    void *v9, *v13;

    v1 = *(uint16_u *)&g_14763b960;
    if (*(uint8_t *)&g_14763b950 == 0) {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b958;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        while (*(uint64_u *)((void *)v2 + v4) != a1) {
            v4 = v4 + 48;
            if (v3 == v4) {
                return 0;
            }
        }
    } else {
        if (v1 == 0) {
            return 0;
        }
        v2 = *(ptr_u *)&g_14763b958;
        v5 = v1;
        v6 = v2;
        v7 = v1;
        do {
            v8 = v5 >> 1;
            v9 = (void *)v6 + ((v8 + (v5 & 0xfffffffffffffffe)) << 4);
            if (*(uint64_u *)v9 >= a1) {
                v5 = v8;
            } else {
                v5 = ~v8 + v7;
                v6 = v9 + 48;
            }
            v7 = v5;
        } while (v7 > 0);
        if (__builtin_expect(!!((uint64_t)v6 == ((uint32_t)((uint64_t)v1 * 3) << 4) + (uint64_t)v2 || v6->f0x0_64 != a1), 0)) {
            return 0;
        }
    }
    v10 = v1;
    v11 = v1;
    do {
        v12 = v10 >> 1;
        v13 = (void *)v2 + ((v12 + (v10 & 0xfffffffffffffffe)) << 4);
        if (__builtin_expect(!!(*(uint64_u *)v13 >= a1), 1)) {
            v10 = v12;
        } else {
            v10 = ~v12 + v11;
            v2 = v13 + 48;
        }
        v11 = v10;
    } while (v11 > 0);
    a2->f0x20_64 = v2->f0x28_64;
    *(v256_u *)a2 = *(v256_u *)((void *)v2 + 8);
    return 1;
}
