#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/animation/animation_1403d5620.h"

void *sub_144dd9c90(struct s_144dd9c90_0 *a1, uint32_t a2)
{
    uint16_t v1, v9;
    struct s_144dd9c90_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    bool v7;
    struct s_144dd9c90_33 *v8;

    if ((a1->f0x46_8 & 8) == 0) {
        return NULL;
    }
    v1 = a1->f0x20_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_144dd9c90_32 *)a1->f0x18_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 3);
        v7 = *(uint32_u *)v6 >= a2;
        v3 = v7 ? v5 : ~v5 + v3;
        v4 = (struct s_144dd9c90_32 *)(v7 ? (uint64_t)v4 : (uint64_t)v6 + 8);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint64_t)v1 << 3) && v4->f0x0_32 == a2) {
        v9 = v4->f0x4_16;
        v8 = *(ptr_u *)&g_14758fc30;
        if (__builtin_expect(!!((~*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & v8->f0x30_32) == 0), 1)) {
            return (void *)(v9 * v8->f0x8_32 + v8->f0x0_64);
        }
    }
    return NULL;
}
