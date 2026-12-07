#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce51a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/camera/camera_143211990.h"
#include "americas/src/sub_story/game/system/system_143ce52e0.h"

void sub_143ce51a0(uint64_t a1, uint32_t a2, uint64_t a3)
{
    sub_143ce5240(a1, a2, 0, a3); return;
}

uint64_t sub_143ce51b0(struct s_143ce51b0_0 *a1)
{
    struct s_143ce51b0_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143ce51b0_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce51b0_32 *)a1->f0x0_64;
        }
    }
    sub_143ce51a0(&local_18, v1->f0x8_32, v1->f0x10_64);
    v6 = local_18;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}

void sub_143ce5240(uint64_t a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    sub_143ce52e0(a1, a2, a3, a4); return;
}

uint64_t sub_143ce5250(struct s_143ce5250_0 *a1)
{
    struct s_143ce5250_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_143ce5250_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_20 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_20 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_20 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143ce5250_32 *)a1->f0x0_64;
        }
    }
    sub_143ce5240(&local_18, v1->f0x8_32, v1->f0x10_64, v1->f0x18_64);
    v6 = local_18;
    *(uint64_u *)a1->f0x8_64 = v6;
    return v6;
}
