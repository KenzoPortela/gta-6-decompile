#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145eccbc0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/scene/scene_141984f30.h"
#include "americas/src/sub_story/game/renderer/renderer_142e497c0.h"

void sub_145eccbc0(struct s_145eccbc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v6;
    struct s_14137eab0_0 *v5;

    v1 = a1->f0x4_32;
    v2 = v1 - a2;
    if (v1 < a2) {
        if (a1->f0x0_32 >= a2) {
            v3 = v1;
        } else {
            sub_142e4c680(a1, a2);
            v3 = a1->f0x4_32;
        }
        if (v3 != a2) {
            v4 = (uint64_t)v3 * 3376;
            v5 = (void *)a1 + 16 + v4;
            v6 = (uint64_t)a2 * 3376 - v4;
            do {
                sub_14137eab0(v5);
                v5 = (void *)v5 + 3376;
                v6 = v6 - 3376;
            } while (v6 != 0);
        }
        a1->f0x4_32 = a2;
        a1->f0xc_32 = 0;
    } else if (v1 > a2) {
        sub_145eccc50(a1, v2); return;
    }
    return;
}

void sub_145eccc50(struct s_145eccc50_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v6;
    void *v3;
    uint64_t v7, v8, v9, v11, v12, v13, v15;
    struct s_141984f30_0 *v10;
    struct s_141984f30_0 *v14;

    v1 = a1->f0x0_32;
    v2 = a1->f0xc_32;
    v3 = (void *)a1 + 16;
    v4 = v1 - a2 + v2;
    v5 = v4 - (v4 >= v1 ? v1 : 0);
    if (v5 >= v2) {
        if (v2 == 0) {
            v6 = v1;
        } else {
            v7 = (uint64_t)v2 * 0xfffffffffffff2d0;
            v8 = 16;
            for (;;) {
                sub_141984f30((void *)a1 + v8);
                if (v7 + v8 != -3360) {
                    v8 = v8 + 3376;
                } else {
                    break;
                }
            }
            v6 = a1->f0x0_32;
        }
        if (v5 != v6) {
            v9 = (uint64_t)v5 * 3376;
            v10 = v3 + v9;
            v11 = (uint64_t)v6 * 3376 - v9;
            for (;;) {
                sub_141984f30(v10);
                v10 = (void *)v10 + 3376;
                v12 = v11 - 3376;
                if (v11 == 3376) break;
                v11 = v12;
            }
        }
    } else {
        v13 = (uint64_t)v5 * 3376;
        v14 = v3 + v13;
        v15 = (uint64_t)v2 * 3376 - v13;
        do {
            sub_141984f30(v14);
            v14 = (void *)v14 + 3376;
            v15 = v15 - 3376;
        } while (v15 != 0);
    }
    a1->f0xc_32 = v5;
    a1->f0x4_32 = a1->f0x4_32 - a2;
    return;
}
