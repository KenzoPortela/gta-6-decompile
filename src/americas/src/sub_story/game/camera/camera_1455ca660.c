#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1455ca660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1455ca660(void)
{
    uint32_t v1, v3, v4, v5, v13, v14;
    void *v2, *v10;
    uint64_t v6, v7, v8, v9;
    float v11;
    bool v12;
    uint32_t local_6c;

    if (*(int32_u *)&g_14ab77c98 < 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab77e80;
    v2 = *(ptr_u *)&g_14ab77e88;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1936 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1936;
    v7 = (uint64_t)(v4 >> 4) * 1936 + (v4 & 0xf) * 120;
    if (v7 == v6) {
        return;
    }
    v8 = v6 + 16;
    v9 = v7 + 16;
    do {
        v10 = v2 + v9;
        v11 = *(float_u *)(v10 + 60);
        v12 = f32_unordered(v11, 0.0f);
        if (f32_lessgreater(v11, 0.0f) || v12) {
            v13 = *(uint32_u *)(v10 + 76);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_6c = *(uint32_u *)(v10 + 52);
            sub_1441cbda0(&g_14ab77c88, *(uint32_u *)(v10 + 48), &local_6c, v11, v13);
        }
        if (v4 == v3) {
            v14 = v3;
            goto continue_b13;
        }
        v14 = v4 + 1;
        for (;;) {
            if (v14 >= v3) {
                if (v14 == v3) {
                    v14 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 1936 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b13:
        v9 = (uint64_t)(v14 >> 4) * 1936 + (v14 & 0xf) * 120 + 16;
        v4 = v14;
    } while (v9 != v8);
    return;
}
