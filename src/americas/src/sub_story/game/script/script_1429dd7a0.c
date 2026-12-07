#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429dd7a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b7b6b0.h"

void sub_1429dd7a0(struct s_1429dd7a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[24];
    uint8_t local_38[16];
    uint64_t local_20;
    uint8_t local_18[8];

    sub_1407cd3d0(&local_20, a1->f0x0_64, *(uint64_u *)a2);
    v1 = local_20;
    v2 = *(uint64_u *)&g_14abce178;
    local_60 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_60 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_60 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    v5 = a1->f0x8_64;
    local_68 = v5;
    if (((v2 + 0x1fffff >= v5) & (v2 <= v5)) == 1) {
        v6 = *(uint64_u *)&g_14abce1e8;
        v7 = (uint64_t)&local_68 - v6;
        if (((v7 > 0xffffff) | ((uint64_t)&local_68 < v6)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            v5 = local_68;
            v2 = *(uint64_u *)&g_14abce178;
        }
    }
    *(uint64_u *)local_38 = v5;
    v8 = local_60;
    local_58 = v8;
    if (((v2 + 0x1fffff >= v8) & (v2 <= v8)) == 1) {
        v9 = *(uint64_u *)&g_14abce1e8;
        v10 = (uint64_t)&local_58 - v9;
        if (((v10 > 0xffffff) | ((uint64_t)&local_58 < v9)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v10 >> 9)) = 1;
            v2 = *(uint64_u *)&g_14abce178;
            v8 = local_58;
        }
    }
    *(uint64_u *)local_50 = v8;
    if (((v2 + 0x1fffff >= v8) & (v2 <= v8)) == 1) {
        v11 = *(uint64_u *)&g_14abce1e8;
        v12 = (uint64_t)local_50 - v11;
        if (((v12 > 0xffffff) | ((uint64_t)local_50 < v11)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
            v8 = *(uint64_u *)local_50;
        }
    }
    *(uint64_u *)&local_38[8] = v8;
    *(ptr_u *)local_50 = local_38;
    *(uint64_u *)&local_50[16] = 0x100000002;
    *(ptr_u *)&local_50[8] = local_18;
    sub_140b7b6b0(local_50);
    return;
}
