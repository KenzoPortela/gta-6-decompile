#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145d12220.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"

void sub_145d12220(struct s_145d12220_0 *a1)
{
    uint32_t v1, v2, v3, v5, v6, v7, v8;
    void *v4;
    uint64_t v9, v10, v11, v13, v14, v16;
    struct s_141984f30_0 *v12;
    struct s_141984f30_0 *v15;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        a1->f0x8_64 = 0;
        return;
    }
    v2 = a1->f0x8_32;
    v3 = a1->f0x0_32;
    v4 = (void *)a1 + 16;
    v5 = v1 + v2;
    if (v5 > v3) {
        v6 = a1->f0xc_32;
        if (v6 == 0) {
            v7 = v2;
            v8 = v3;
        } else {
            v9 = (uint64_t)v6 * 0xfffffffffffff2d0;
            v10 = 16;
            for (;;) {
                sub_141984f30((void *)a1 + v10);
                if (v9 + v10 != -3360) {
                    v10 = v10 + 3376;
                } else {
                    break;
                }
            }
            v7 = a1->f0x8_32;
            v8 = a1->f0x0_32;
        }
        if (v7 != v8) {
            v11 = (uint64_t)v7 * 3376;
            v12 = v4 + v11;
            v13 = (uint64_t)v8 * 3376 - v11;
            do {
                sub_141984f30(v12);
                v12 = (void *)v12 + 3376;
                v13 = v13 - 3376;
            } while (v13 != 0);
        }
    } else {
        v14 = (uint64_t)v2 * 3376;
        v15 = v4 + v14;
        v16 = (uint64_t)v5 * 3376 - v14;
        do {
            sub_141984f30(v15);
            v15 = (void *)v15 + 3376;
            v16 = v16 - 3376;
        } while (v16 != 0);
    }
    a1->f0x4_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
