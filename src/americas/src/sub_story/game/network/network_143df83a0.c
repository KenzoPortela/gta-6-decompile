#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df83a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/scene/scene_14132b790.h"

void sub_143df83a0(void *a1)
{
    struct s_143df83a0_32 *v1;
    uint64_t v2, v5, v6, v7, v8;
    struct s_143df83a0_33 *v3, *v4;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df83a0_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) != 1) {
        v4 = v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) != 0) {
            v4 = v3;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143df83a0_33 *)v1->f0x0_64;
            v4 = (struct s_143df83a0_33 *)local_10;
        }
    }
    v4->f0x8_64 = (uint64_t)&g_146551240;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_8 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_143df83a0_33 *)local_8;
        }
    }
    sub_143df84a0((void *)v3 + 8, v1->f0x8_32, 0);
    return;
}

void sub_143df84a0(struct s_143df84a0_0 *a1, int32_t a2, uint8_t a3)
{
    uint32_t v1;
    struct s_143df84a0_32 *v2, *v9;
    uint64_t v3, v5, v6, v7;
    uint8_t v4, v8;

    if (a2 < 1) {
        return;
    }
    v1 = (uint32_t)(a2 + 7) >> 3;
    v2 = (struct s_143df84a0_32 *)sub_140aeb590(v1, v1, &g_14abc40f0);
    a1->f0x8_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    v4 = v3 <= (uint64_t)v2;
    if (((v3 + 0x1fffff >= (uint64_t)v2) & v4) != 1) {
        v5 = (v3 & 0xffffffffffffff00) | v4;
    } else {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&a1->f0x8_64 - v6;
        v8 = (uint64_t)&a1->f0x8_64 < v6;
        if (((v7 > 0xffffff) | v8) != 0) {
            v5 = (v3 & 0xffffffffffffff00) | v8;
        } else {
            v5 = *(uint64_u *)&g_14abce1f8;
            *(uint8_t *)(v5 + (v7 >> 9)) = 1;
        }
    }
    if (a3 != 0) {
        v9 = (struct s_143df84a0_32 *)a1->f0x8_64;
        memset((void *)v9 + 40, (v5 & 0xffffffffffffff00) | 255, v9->f0x8_32);
    }
    a1->f0x10_32 = a2;
    return;
}

void sub_143df8540(void *a1)
{
    struct s_143df8540_32 *v1;
    uint64_t v2, v5, v6, v7, v8;
    struct s_143df8540_33 *v3, *v4;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df8540_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) != 1) {
        v4 = v3;
    } else {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&local_10 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&local_10 < v5)) != 0) {
            v4 = v3;
        } else {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_143df8540_33 *)v1->f0x0_64;
            v4 = (struct s_143df8540_33 *)local_10;
        }
    }
    v4->f0x8_64 = (uint64_t)&g_146551240;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_8 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_8 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v3 = (struct s_143df8540_33 *)local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_143df84a0((void *)v3 + 8, v1->f0x8_32, v1->f0x10_32 != 0);
    return;
}
