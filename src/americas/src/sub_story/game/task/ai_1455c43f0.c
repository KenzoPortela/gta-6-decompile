#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1455c43f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/task/ai_143a69fc0.h"

void *sub_1455c43f0(struct s_1455c43f0_0 *a1)
{
    uint64_t v1, v3, v5, v6, v7, v8, v9, v12, v13;
    uint32_t v2, v4;
    uint8_t v10, v14;
    void *v11;

    if (a1 == NULL) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 16);
    }
    v2 = *(uint32_u *)&g_149247e28;
    if (v2 == 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 16);
    }
    v3 = a1->f0x60_64;
    if (v3 == 0) {
        v1 = 0;
        return (void *)(v1 == 0 ? v1 : v1 + 16);
    }
    v4 = v2 - 1;
    v5 = ((v3 >> 33) ^ v3) * 0xff51afd7ed558ccd;
    v7 = *(uint64_u *)&g_149247e30;
    v6 = ((v5 >> 33) ^ v5) * 0xc4ceb9fe1a85ec53;
    v8 = ((uint32_t)(v6 >> 33) ^ (uint32_t)v6) & v4;
    v1 = v7 + (v8 << 7);
    v9 = *(uint64_u *)v1;
    v10 = v9 != 0;
    if (__builtin_expect(!!(((v9 == v3) | (v9 == 0)) == 0), 0)) {
        v11 = (void *)(v7 + 128);
        for (;;) {
            v8 = (uint32_t)(((v8 << 7) + (uint64_t)v11 - v7) >> 7) & v4;
            v12 = v8 << 7;
            v1 = v7 + v12;
            v13 = *(uint64_u *)v1;
            v14 = v13 != 0;
            if (__builtin_expect(!!((v14 & (v13 != v3)) == 0), 1)) {
                v10 = v14;
                if (v10 != 0) {
                    return (void *)(v1 == 0 ? v1 : v1 + 16);
                }
                v1 = 0;
                return (void *)(v1 == 0 ? v1 : v1 + 16);
            }
        }
    }
    if (__builtin_expect(!!(v10 != 0), 0)) {
        return (void *)(v1 == 0 ? v1 : v1 + 16);
    }
    v1 = 0;
    return (void *)(v1 == 0 ? v1 : v1 + 16);
}
