#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df75f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140051860.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_14082fec0.h"
#include "americas/src/sub_story/game/physics/physics_14082fee0.h"
#include "americas/src/sub_story/game/physics/physics_1408300d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141043990.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/renderer/renderer_1419af0e0.h"
#include "americas/src/sub_story/game/network/network_143dddad0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

int32_t sub_143df75f0(struct s_143df75f0_0 *a1, uint64_t a2)
{
    uint64_t local_10;

    local_10 = a2;
    sub_1414a2290((void *)a1 + 8, &local_10);
    return *(uint32_u *)(a1->f0x8_64 + 8) - 1;
}

int32_t sub_143df7620(struct s_143df7620_0 *a1)
{
    struct s_143df7620_32 *v1;
    uint64_t v2, v3, v4, v5;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_143df7620_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143df7620_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143df75f0(v3 + 8, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

struct s_143df76b0_16 *sub_143df76b0(struct s_143df76b0_0 *a1)
{
    struct s_143df76b0_16 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, &g_1498c4f78);
    v1 = (struct s_143df76b0_16 *)local_18;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_145171ec0(v1);
    }
    v3 = a1->f0x8_64;
    v1->f0x8_64 = (uint64_t)&g_1465549e0;
    v1->f0x18_32 = 0xffffffff;
    v1->f0x10_64 = v3;
    v4 = *(uint64_u *)&g_14abce178;
    if (((v4 + 0x1fffff >= v3) & (v4 <= v3)) == 1) {
        v5 = *(uint64_u *)&g_14abce1e8;
        v6 = (uint64_t)&v1->f0x10_64 - v5;
        if (((v6 > 0xffffff) | ((uint64_t)&v1->f0x10_64 < v5)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v6 >> 9)) = 1;
        }
    }
    sub_145171ef0(v2);
    return v1;
}

struct s_143df76b0_16 *sub_143df7760(struct s_143df7760_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    struct s_143df76b0_16 *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    v5 = (struct s_143df76b0_16 *)sub_143df76b0(v1 + 8);
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_143df77e0(struct s_143de0440_0 *a1)
{
    return sub_143de0440(a1);
}

uint64_t sub_143df77f0(void *a1)
{
    uint64_t v1, v3, v4;
    struct s_143df77f0_32 *v2;
    uint64_t local_8;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)*(uint64_u *)a1;
    local_8 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_8 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_8 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143df77f0_32 *)local_8;
        }
    }
    return sub_143df77e0(v2->f0x10_64);
}

int8_t sub_143df7870(struct s_143df7920_0 *a1, void *a2)
{
    bool v1;

    v1 = (uint32_t)sub_143df7920(a1, a2) != -1;
    return v1;
}

int8_t sub_143df7890(struct s_143df7890_0 *a1)
{
    struct s_143df7890_32 *v1;
    uint64_t v2, v4, v5, v6;
    struct s_143df7890_33 *v3;
    uint64_t local_10;

    v1 = (struct s_143df7890_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df7890_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_143df7890_32 *)a1->f0x0_64;
            v3 = (struct s_143df7890_33 *)local_10;
        }
    }
    v6 = sub_143df7870(v3->f0x10_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return v6;
}

int32_t sub_143df7920(struct s_143df7920_0 *a1, void *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5, v7, v8, v9, v10, v11;
    struct s_14082fee0_0 *v4;
    struct s_140051860_0 *v6;
    uint64_t local_60;
    uint128_t local_58;

    v1 = a1->f0x8_32;
    if (a2 == NULL) {
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = 0;
        while (*(uint64_u *)((void *)a1 + (v2 << 3) + 40) != 0) {
            v2 = v2 + 1;
            if (v1 == v2) {
                return 0xffffffff;
            }
        }
        v3 = v2;
    } else {
        local_58 = 0;
        v4 = *(ptr_u *)a2;
        v5 = sub_14082fec0(0, 6);
        sub_14082fee0(v4, 0x80000000, (uint32_t)v5, &local_58);
        if (v1 == 0) {
            return 0xffffffff;
        }
        v6 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
        v7 = 0;
        do {
            v8 = *(uint64_u *)((void *)a1 + (v7 << 3) + 40);
            v9 = *(uint64_u *)&g_14abce178;
            local_60 = v8;
            if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
                v10 = *(uint64_u *)&g_14abce1e8;
                v11 = (uint64_t)&local_60 - v10;
                if (((v11 > 0xffffff) | ((uint64_t)&local_60 < v10)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                    v8 = local_60;
                }
            }
            if ((uint8_t)sub_1408300d0(v6, &local_58, a2, v8) != 0) {
                return v7;
            }
            v7 = v7 + 1;
        } while (v1 != v7);
        v3 = 0xffffffff;
    }
    return v3;
}

int32_t sub_143df7a50(struct s_143df7a50_0 *a1)
{
    struct s_143df7a50_32 *v1;
    uint64_t v2, v4, v5;
    struct s_143df7a50_33 *v3;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_143df7a50_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_143df7a50_33 *)v1->f0x0_64;
    local_10 = (uint64_t)v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = (struct s_143df7a50_33 *)local_10;
            v1 = (struct s_143df7a50_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_143df7920(v3->f0x10_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

struct s_143df7ae0_16 *sub_143df7ae0(struct s_143df7ae0_0 *a1, int32_t a2, uint64_t a3)
{
    struct s_143df7ae0_16 *v1;
    uint32_t v2, v4;
    uint64_t v3;

    sub_143df75f0(a1, a3);
    v1 = (struct s_143df7ae0_16 *)a1->f0x8_64;
    v2 = v1->f0x8_32 - 1;
    if (v2 != (uint32_t)a2) {
        v3 = v2;
        do {
            v4 = v3 - 1;
            *(uint64_u *)((void *)v1 + ((uint64_t)(uint32_t)v3 << 3) + 40) = *(uint64_u *)((void *)v1 + ((uint64_t)v4 << 3) + 40);
            v3 = v4;
        } while ((uint32_t)a2 != v4);
    }
    *(uint64_u *)((void *)v1 + ((int64_t)a2 << 3) + 40) = a3;
    return v1;
}

struct s_143df7ae0_16 *sub_143df7b30(void *a1)
{
    struct s_143df7b30_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return (struct s_143df7ae0_16 *)sub_143df7ae0(v3 + 8, v1->f0x8_32, v1->f0x10_64);
}
