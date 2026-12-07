#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1405e8960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"

uint64_t sub_1405e8960(uint32_t a1)
{
    struct s_1405e8960_32 *v1;

    v1 = (struct s_1405e8960_32 *)sub_1404e2c40(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1405e89f0(v1->f0x9c_32);
}

uint64_t sub_1405e8990(struct s_1405e8990_0 *a1, struct s_1405e8990_1 *a2, uint64_t a3, void *a4)
{
    struct s_1405e8990_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4, v5;

    v1 = (struct s_1405e8990_32 *)sub_1405e63c0(a2->f0x8_32, a2->f0x10_64, a1->f0x20_32);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1405e8990_32 *)v1->f0x8_64;
    v3 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
    v4 = 0;
    v5 = *(uint64_u *)a4;
    do {
        v6 = *(uint32_u *)((void *)v1 + v4 + 32);
        if (v6 <= 63) {
            v5 = v5 | ((uint64_t)1 << ((uint64_t)v6 & 0x3f));
            *(uint64_u *)a4 = v5;
        }
        v4 = v4 + 48;
    } while (v3 != v4);
    return (uint64_t)v1;
}

void *sub_1405e89f0(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf402 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (v4 != 0xffff) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}
