#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143345820.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"

void *sub_143345820(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v8, v11, v12;
    void *v7, *v10;
    uint8_t v9;

    v1 = *(uint32_u *)&g_14aae3870;
    if (((a1 == 0) | (v1 == 0)) != 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_14aae3878;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint64_u *)v7;
    v9 = v8 != 0;
    if (__builtin_expect(!!(((v8 == a1) | (v8 == 0)) == 0), 0)) {
        v10 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v10 - v5) >> 4) & v2;
            v11 = v6 << 4;
            v7 = (void *)(v5 + v11);
            v12 = *(uint64_u *)v7;
            v9 = v12 != 0;
            if (__builtin_expect(!!(v12 == 0), 0)) {
                if (v9 != 0) {
                    return v7;
                }
                return NULL;
            }
        } while (v12 != a1);
    }
    if (__builtin_expect(!!(v9 != 0), 0)) {
        return v7;
    }
    return NULL;
}
