#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0260.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/script/script_1416a7860.h"

int32_t sub_141ca0260(void *a1)
{
    uint32_t v1, v3, v7, v9, v11, v12;
    struct s_141ca0260_32 *v2;
    void *v4, *v6;
    uint64_t v5, v8, v10;

    v1 = *(uint32_u *)&g_149df7a2c;
    v2 = *(ptr_u *)a1;
    if (v2 == NULL || v2->f0xc_32 < v1) {
        sub_1414a2360(a1, sub_140aeb590(v1, v1, &g_14abc4288));
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) {
            return 0;
        }
    } else {
        v2->f0x8_32 = v1;
    }
    v3 = *(uint32_u *)&g_149df7a28;
    v4 = *(ptr_u *)&g_149df7a30;
    if (v3 == 0) {
        v5 = 0;
    } else {
        v6 = v4;
        v5 = 0;
        while (*(uint32_u *)v6 == 0) {
            v5 = v5 + 1;
            if (v3 == v5) {
                return v1;
            }
            v6 = v6 + 12;
        }
    }
    if (((v1 != 0) & ((uint32_t)v5 != v3)) != 1) {
        return v1;
    }
    v7 = v2->f0x10_32;
    v8 = 0;
    v9 = *(uint32_u *)(v4 + (uint64_t)(uint32_t)v5 * 12);
    for (;;) {
        v10 = v8 + 1;
        *(uint32_u *)((void *)v2 + v7 * (uint32_t)v8 + 40) = v9;
        for (;;) {
            v11 = (uint32_t)v5 + 1;
            if (v11 >= v3) {
                if (v11 == v3) {
                    return v1;
                }
                v5 = v11;
            } else {
                v12 = *(uint32_u *)(v4 + (uint64_t)v11 * 12);
                if (v12 != 0) break;
                v5 = v11;
            }
        }
        if (v10 == v1) {
            return v1;
        }
        v8 = v10;
        v9 = v12;
        v5 = v11;
    }
}
