#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb2b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/system/system_14081b9a0.h"
#include "americas/src/sub_story/game/animation/animation_142bb29c0.h"

uint64_t sub_142bb2b00(struct s_142bb2b00_0 *a1)
{
    struct s_142bb2b00_32 *v1;
    struct s_14081b9b0_1 *v2;
    struct s_14081b9b0_0 *v3;
    uint64_t v4, v5, v6, v7;
    uint64_t local_10;

    if (__builtin_expect(!!((int32_t)a1->f0x10_32 < 0), 0)) {
        *(uint64_u *)a1->f0x0_64 = 0x43b7b995fd682f72;
    }
    v1 = (struct s_142bb2b00_32 *)a1->f0x0_64;
    v2 = (struct s_14081b9b0_1 *)v1->f0x8_64;
    v3 = (struct s_14081b9b0_0 *)v1->f0x0_64;
    v4 = *(uint64_u *)&g_14abce178;
    local_10 = (uint64_t)v3;
    if (((v4 + 0x1fffff >= (uint64_t)v3) & (v4 <= (uint64_t)v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v3 = (struct s_14081b9b0_0 *)local_10;
        }
    }
    v7 = sub_14081b9a0(v3, v2);
    *(uint64_u *)a1->f0x8_64 = v7;
    return v7;
}
