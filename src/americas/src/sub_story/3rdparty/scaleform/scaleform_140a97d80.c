#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97d80.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1403dd300.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/task/ai_14524f840.h"
#include "americas/src/sub_story/game/script/script_1453c7f30.h"

int8_t sub_140a97d80(struct s_140a97d80_0 *a1)
{
    struct s_140a97d80_32 *v1;
    uint64_t v2, v8, v9, v10, v11;
    uint32_t v3, v4, v5;
    struct s_14524f9f0_1 *v6;
    struct s_14524f9f0_1 *v7;
    uint64_t local_20;

    v1 = (struct s_140a97d80_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    v5 = v1->f0x18_32;
    v6 = (struct s_14524f9f0_1 *)v1->f0x8_64;
    v7 = (struct s_14524f9f0_1 *)v1->f0x10_64;
    v8 = v1->f0x0_64;
    local_20 = v8;
    if (((v2 + 0x1fffff >= v8) & (v2 <= v8)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_20 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_20 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v8 = local_20;
        }
    }
    v11 = sub_140a97e30(v8 + 8, v5, v6, v7, v4, v3);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v11;
    return v11;
}

int8_t sub_140a97e30(struct s_140a97e30_0 *a1, uint32_t a2, struct s_14524f9f0_1 *a3, struct s_14524f9f0_1 *a4, uint32_t a5, uint32_t a6)
{
    uint64_t v1, v11;
    struct s_140a97e30_32 *v2;
    uint32_t v3, v8;
    void *v4, *v5, *v10;
    int32_t v6;
    struct s_140a97e30_33 *v7;
    uint8_t v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = sub_14524f840(a1, a2, a3, a4, a5, a6, &local_28);
    if ((int32_t)v1 <= -1) {
        return (int32_t)v1 > -1;
    }
    v2 = (struct s_140a97e30_32 *)a1->f0x8_64;
    v3 = v2->f0x10_32;
    v4 = (void *)v2 + v3 * (uint32_t)v1;
    v5 = v4 + 40;
    v6 = local_28;
    if (v6 > -1) {
        sub_1407e5920((void *)v2 + 40 + v6 * v3, *(uint32_u *)(v4 + 44));
    } else {
        v7 = (struct s_140a97e30_33 *)a1->f0x0_64;
        v8 = (a2 & 0x7fffffff) % v7->f0x8_32;
        local_24 = *(uint32_u *)(v4 + 44);
        sub_1453c7f30(v7, v8, &local_24);
    }
    sub_1404610e0(v5, 0xffffffff);
    sub_1407e5920(v5, a1->f0x18_32);
    v9 = a1->f0x21_8;
    v10 = (void *)sub_14524f9e0(v9, v5);
    v11 = a1->f0x26_16 + (a1->f0x24_16 - (uint64_t)v9);
    if (v11 != 16) {
        memset(v10, 0, v11);
    } else {
        *(uint128_u *)v10 = 0;
    }
    a1->f0x18_32 = v1;
    a1->f0x1c_32 = a1->f0x1c_32 + 1;
    a1->f0x14_32 = a1->f0x14_32 + 1;
    return (int32_t)(uint64_t)(uint32_t)v1 > -1;
}
