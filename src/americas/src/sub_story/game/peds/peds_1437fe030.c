#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437fe030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"

uint64_t sub_1437fe030(struct s_1437fe030_0 *a1, void *a2, void *a3)
{
    struct s_1437fe030_32 *v1;
    struct s_1437fe030_33 *v2;
    uint32_t v3, v4, v5, v7, v10;
    void *v6, *v8, *v9, *v12;
    uint64_t v11;

    v1 = (struct s_1437fe030_32 *)a1->f0x870_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = *(uint32_u *)a3;
    v4 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000;
    v6 = (void *)v1->f0x8_64;
    v7 = v1->f0x4_32;
    if (v7 == 0) {
        v8 = v6;
        v9 = v6 + ((uint64_t)v1->f0x4_32 << 3);
        return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v8 != v9);
    }
    v10 = v5 | v4;
    v11 = (uint64_t)v7 << 3;
    v12 = v6 + v11;
    v8 = v6;
    do {
        if (*(uint32_u *)v8 == v10 && *(uint32_u *)(v8 + 4) == v3) {
            v9 = v6 + ((uint64_t)v1->f0x4_32 << 3);
            return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v8 != v9);
        }
        v8 = v8 + 8;
        v11 = v11 - 8;
    } while (v11 != 0);
    v8 = v12;
    v9 = v6 + ((uint64_t)v1->f0x4_32 << 3);
    return ((uint64_t)v9 & 0xffffffffffffff00) | (uint8_t)(v8 != v9);
}
