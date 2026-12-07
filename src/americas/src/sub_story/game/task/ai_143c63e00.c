#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c63e00.h"
#include "americas/src/sub_story/game/camera/camera_14185e930.h"

int32_t sub_143c63e00(void *a1)
{
    uint32_t v1, v5, v7;
    uint32_t v2, v6;
    uint64_t v3, v4;

    v1 = *(uint32_u *)&g_1492db1d8;
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint32_u *)&g_1492db1d4;
    v3 = (uint32_t)-v1;
    v4 = 1;
    for (;;) {
        v5 = v2 + (uint32_t)v4;
        if (*(uint64_u *)(g_1492db150 + ((int64_t)(int32_t)(v5 - ((v5 > -1 ? (uint32_t)v5 : (uint32_t)(v2 + v4 + 15)) & 0xfffffff0)) << 3)) == (uint64_t)a1) break;
        if ((uint32_t)(v3 + v4 + 1) == 1) {
            return 0;
        }
        v4 = (uint32_t)v4 + 1;
    }
    v6 = *(uint32_u *)&g_1492db224;
    v7 = (uint32_t)v4 + v6;
    return *(uint32_u *)(g_1492db1e0 + ((int64_t)(int32_t)(v7 - ((v7 > -1 ? (uint32_t)v7 : (uint32_t)(v4 + v6 + 15)) & 0xfffffff0)) << 2));
}
