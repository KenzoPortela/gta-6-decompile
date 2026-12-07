#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14524f790.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1403dd300.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a97d80.h"
#include "americas/src/sub_story/game/task/ai_14524f840.h"

int32_t sub_14524f790(struct s_14524f790_0 *a1)
{
    struct s_14524f790_32 *v1;
    uint64_t v2, v8, v9, v10;
    uint32_t v3, v4, v5;
    struct s_14524f9f0_1 *v6;
    struct s_14524f9f0_1 *v7;
    int64_t v11;
    uint64_t local_20;

    v1 = (struct s_14524f790_32 *)a1->f0x0_64;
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
    v11 = sub_14524f840(v8 + 8, v5, v6, v7, v4, v3, 0);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v11;
    return v11;
}
