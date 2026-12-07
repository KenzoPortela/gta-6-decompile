#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145daa5a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/task/ai_140bccb60.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_145daa5a0(struct s_145daa5a0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v8, v9, v10, v11;
    bool v6;
    uint32_t v7;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = *(uint64_u *)a2;
    v2 = *(uint64_u *)&g_14abce178;
    local_30 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_30 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_30 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
        }
    }
    sub_1407cd3d0(&local_18, a1->f0x20_64, a1);
    v5 = local_18;
    v6 = v5 == 0;
    if (v6) {
        v7 = 0xffffffff;
    } else {
        v7 = (uint32_t)sub_145171ec0(v5);
    }
    v8 = local_30;
    v9 = *(uint64_u *)&g_14abce178;
    local_20 = v5;
    local_28 = v8;
    if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
        v10 = *(uint64_u *)&g_14abce1e8;
        v11 = (uint64_t)&local_28 - v10;
        if (((v11 > 0xffffff) | ((uint64_t)&local_28 < v10)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
            v8 = local_28;
        }
    }
    sub_140bccb60(v8, &local_20, 8);
    if (!v6) {
        sub_145171ef0(v7);
    }
    return;
}
