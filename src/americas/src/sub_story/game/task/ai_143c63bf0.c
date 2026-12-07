#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c63bf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_143c63bf0(struct s_1450caf90_0 *a1)
{
    int32_t v1, v5, v7;
    uint32_t v2, v6, v9, v10, v13, v15;
    uint64_t v3, v4, v11;
    void *v8, *v12;
    struct s_1450cb0e0_0 *v14;
    uint64_t local_10;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_1492db1d8;
    if (v1 >= 1) {
        v2 = *(uint32_u *)&g_1492db1d4;
        v3 = (uint32_t)-v1;
        v4 = 1;
        for (;;) {
            v5 = v2 + (uint32_t)v4;
            if (*(uint64_u *)(g_1492db150 + ((int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v2 + v4 + 15)) & 0xfffffff0)) << 3)) == (uint64_t)a1) {
                v6 = *(uint32_u *)&g_1492db224;
                v7 = (uint32_t)v4 + v6;
                v8 = (void *)g_1492db1e0 + ((int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v4 + v6 + 15)) & 0xfffffff0)) << 2);
                *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
                return;
            }
            if ((uint32_t)(v3 + v4 + 1) != 1) {
                v4 = (uint32_t)v4 + 1;
            } else {
                break;
            }
        }
        if (v1 == 16) {
            *(uint32_u *)&g_1492db1d8 = 15;
            *(uint32_u *)&g_1492db1d4 = v2 == 15 ? 0 : v2 + 1;
            *(uint32_u *)&g_1492db228 = *(uint32_u *)&g_1492db228 - 1;
            v9 = *(uint32_u *)&g_1492db224;
            *(uint32_u *)&g_1492db224 = v9 == 15 ? 0 : v9 + 1;
        }
    }
    local_10 = (uint64_t)a1;
    sub_1450caf90(a1, &local_10);
    v10 = *(uint32_u *)&g_1492db1d8;
    if (v10 != 16) {
        v11 = *(int32_u *)&g_1492db1d4;
        v12 = (void *)g_1492db150 + (v11 << 3);
        if ((void *)v12 == &local_10) {
            v13 = v10;
        } else {
            sub_14546b690(v12, local_10);
            v11 = *(uint32_u *)&g_1492db1d4;
            v13 = *(uint32_u *)&g_1492db1d8;
        }
        *(uint32_u *)&g_1492db1d4 = (uint32_t)v11 != 0 ? (uint32_t)v11 - 1 : 15;
        *(uint32_u *)&g_1492db1d8 = v13 + 1;
    }
    v14 = (struct s_1450cb0e0_0 *)local_10;
    if (v14 != NULL) {
        sub_1450cb0e0(v14, &local_10);
    }
    if (*(uint32_u *)&g_1492db228 != 16) {
        *(uint32_u *)(g_1492db1e0 + ((int64_t)*(int32_u *)&g_1492db224 << 2)) = 1;
        v15 = *(uint32_u *)&g_1492db224;
        *(uint32_u *)&g_1492db224 = v15 != 0 ? v15 - 1 : 15;
        v8 = (void *)&g_1492db228;
        *(uint32_u *)v8 = *(uint32_u *)v8 + 1;
    }
    return;
}
