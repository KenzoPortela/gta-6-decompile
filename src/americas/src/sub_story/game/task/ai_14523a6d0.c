#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14523a6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cde4f0.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/frontend/frontend_143250400.h"

int32_t sub_14523a6d0(uint16_t a1, uint32_t a2)
{
    uint64_t v1, v4, v9;
    uint32_t v2, v3, v5, v7, v8, v10, v11;
    void *v6;
    bool v12;

    if (__builtin_expect(!!(a1 != 2), 0)) {
        v1 = a1;
        if ((uint32_t)(v1 - 5) < 2) {
            return v1;
        }
        if (__builtin_expect(!!(a1 == 11), 1)) {
            return sub_14523a7b0(a2);
        }
        if (a1 != 1) {
            return a1;
        }
    } else {
        v2 = *(uint32_u *)&g_149f16030;
        if (v2 == 0) {
            return (uint64_t)v2;
        }
        v3 = a2 & 0xfffffff;
        if (v3 == 0xfffffff) {
            return (uint64_t)v2;
        }
        v4 = *(uint64_u *)&g_149f16038;
        v5 = v2 - 1;
        v6 = (void *)(v4 + ((uint64_t)(v5 & v3) << 3));
        v7 = *(uint32_u *)v6 & 0xfffffff;
        if (v7 == 0xfffffff) {
            return (uint64_t)v2;
        }
        v8 = v7;
        for (;;) {
            v9 = (uint64_t)v6 - v4;
            if (v3 == v8) break;
            v6 = (void *)(v4 + ((uint64_t)((uint32_t)((v9 + 8) >> 3) & v5) << 3));
            v10 = *(uint32_u *)v6 & 0xfffffff;
            if (v10 == 0xfffffff) {
                return (uint64_t)v2;
            }
            v8 = v10;
        }
        v11 = v9 >> 3;
        for (;;) {
            v12 = v2 == v11;
            if (v12) {
                v1 = v2;
                break;
            }
            if ((~*(uint32_u *)(v4 + ((uint64_t)v11 << 3)) & 0xfffffff) == 0) goto continue_14523a7a8;
            if (v12) {
                v1 = v2;
                break;
            }
            return v2;
        continue_14523a7a8:
            v11 = v11 + 1;
        }
    }
    return v1;
}

int32_t sub_14523a7b0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v9, v10;
    uint64_t v3, v8;
    void *v5;
    bool v11;

    v1 = *(uint32_u *)&g_1484208a0;
    if (v1 == 0) {
        return v1;
    }
    v2 = a1 & 0xfffffff;
    if (v2 == 0xfffffff) {
        return v1;
    }
    v3 = *(uint64_u *)&g_1484208a8;
    v4 = v1 - 1;
    v5 = (void *)(v3 + ((uint64_t)(v4 & v2) << 3));
    v6 = *(uint32_u *)v5 & 0xfffffff;
    if (v6 == 0xfffffff) {
        return v1;
    }
    v7 = v6;
    for (;;) {
        v8 = (uint64_t)v5 - v3;
        if (v2 == v7) break;
        v5 = (void *)(v3 + ((uint64_t)((uint32_t)((v8 + 8) >> 3) & v4) << 3));
        v9 = *(uint32_u *)v5 & 0xfffffff;
        if (v9 == 0xfffffff) {
            return v1;
        }
        v7 = v9;
    }
    v10 = v8 >> 3;
    for (;;) {
        v11 = v1 == v10;
        if (v11) break;
        if ((~*(uint32_u *)(v3 + ((uint64_t)v10 << 3)) & 0xfffffff) == 0) goto continue_14523a844;
        if (v11) break;
        break;
    continue_14523a844:
        v10 = v10 + 1;
    }
    return v1;
}
