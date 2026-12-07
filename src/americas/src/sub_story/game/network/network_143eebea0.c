#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143eebea0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/task/ai_140fe9720.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

uint64_t sub_143eebea0(struct s_143eebea0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v10;
    struct s_143eebea0_32 *v6;
    uint32_t v7, v8;
    void *v9;
    uint16_t local_38;
    uint8_t local_28[16];

    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v1);
    v2 = *(uint64_u *)&g_1498fa7d0;
    v3 = *(uint64_u *)&g_1498fa7d8;
    if (v2 == 0) {
        v4 = (uint32_t)v1;
        ((fn_t)v3)(local_28, v4, v4, a3);
    } else {
        v5 = (uint32_t)v1;
        local_38 = a3;
        ((fn_t)v3)(v2, local_28, v5);
    }
    v6 = (struct s_143eebea0_32 *)a1->f0x10_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            VCALL(v6, 1)(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                VCALL(v6, 2)(v6);
            }
        }
    }
    v9 = *(ptr_u *)local_28;
    *(uint128_u *)((void *)a1 + 8) = *(uint128_t *)local_28;
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = VCALL(v9, 1)(v9);
    }
    return v10;
}

int8_t sub_143eebf40(struct s_143eebf40_0 *a1)
{
    struct s_143eebf40_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9;
    struct s_143eebf40_33 *v7;
    void *v8;
    uint64_t local_10;

    v1 = (struct s_143eebf40_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 1)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_143eebf40_32 *)a1->f0x0_64;
        }
    }
    v6 = v1->f0x10_32;
    v7 = (struct s_143eebf40_33 *)v1->f0x8_64;
    if (v7 == NULL) {
        v8 = NULL;
    } else if ((v7->f0x14_8 & 4) == 0) {
        v8 = (void *)v7 + 40;
    } else {
        v8 = (void *)v7->f0x28_64;
    }
    v9 = sub_143eebea0(v3 + 8, v8, v6);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v9;
    return v9;
}
