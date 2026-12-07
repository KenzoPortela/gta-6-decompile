#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144bfd530.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd3d0.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/stats/stats_141d7b380.h"
#include "americas/src/sub_story/game/scene/scene_142145ec0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"

void sub_144bfd530(void *a1, void *a2)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    bool v3;
    uint32_t v4;
    uint64_t local_38;
    uint64_t local_30;

    if ((uint8_t)sub_141d7b380() == 0) {
        v1 = *(uint64_u *)&g_14abce178;
        *(uint64_u *)a1 = 0;
        if (v1 != 0) {
            return;
        }
    } else {
        sub_1402a5ca0(&local_38, ((struct s_1400bd5f0_0 *)(&g_14a9ecad8)));
        v2 = local_38;
        v3 = v2 == 0;
        if (__builtin_expect(!!(v3), 0)) {
            v4 = 0xffffffff;
        } else {
            v4 = (uint32_t)sub_145171ec0(v2);
        }
        ((struct class_1466e54f0 *)((struct class_1466e54f0 *)(v2 + 8)))->ctor();
        v5 = *(uint64_u *)&g_14abce178;
        local_38 = v2;
        if (((v5 + 0x1fffff >= v2) & (v5 <= v2)) == 1) {
            v6 = *(uint64_u *)&g_14abce1e8;
            v7 = (uint64_t)&local_38 - v6;
            if (((v7 > 0xffffff) | ((uint64_t)&local_38 < v6)) == 0) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v7 >> 9)) = 1;
            }
        }
        if (!v3) {
            sub_145171ef0(v4);
        }
        v8 = local_38;
        v9 = *(uint64_u *)&g_14abce178;
        if (v8 != 0) {
            local_30 = v8;
            if (((v9 + 0x1fffff >= v8) & (v9 <= v8)) == 1) {
                v10 = *(uint64_u *)&g_14abce1e8;
                v11 = (uint64_t)&local_30 - v10;
                if (((v11 > 0xffffff) | ((uint64_t)&local_30 < v10)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v11 >> 9)) = 1;
                    v8 = local_30;
                    if (v8 == 0) {
                        v9 = *(uint64_u *)&g_14abce178;
                        goto L_b13;
                    }
                }
            }
            v12 = sub_144bfd700(((struct s_1407cd3d0_32 *)(v8 + 8)), a2);
            v9 = *(uint64_u *)&g_14abce178;
            if ((uint8_t)v12 == 0) {
                *(uint64_u *)a1 = 0;
                if (v9 != 0) {
                    return;
                }
                v13 = *(uint64_u *)&g_14abce1e8;
                v14 = (uint64_t)a1 - v13;
                if ((((uint64_t)a1 >= v13) & (v14 < 0x1000000)) != 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
                }
                return;
            }
        }
    L_b13:
        v15 = local_38;
        *(uint64_u *)a1 = v15;
        if (((v9 + 0x1fffff >= v15) & (v9 <= v15)) != 1) {
            return;
        }
    }
    v16 = *(uint64_u *)&g_14abce1e8;
    v14 = (uint64_t)a1 - v16;
    if (((v14 > 0xffffff) | ((uint64_t)a1 < v16)) != 0) {
        return;
    }
    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v14 >> 9)) = 1;
    return;
}

int8_t sub_144bfd700(struct s_144bfd700_0 *a1, void *a2)
{
    uint8_t v1;

    v1 = (*(uint32_u *)a2 != 0) & (a1->f0x8_32 == 0);
    if (v1 == 1) {
        a1->f0x8_64 = *(uint64_u *)a2;
    }
    return v1;
}
