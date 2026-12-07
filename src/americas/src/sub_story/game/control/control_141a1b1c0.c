#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a1b1c0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140c1df80.h"
#include "americas/src/sub_story/game/streaming/streaming_14131c000.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1444cd640.h"

void sub_141a1b1c0(void *a1)
{
    uint32_t v1, v3, v4, v5, v13;
    void *v2;
    uint64_t v6, v9, v10, v11, v12, v14;
    struct s_141a1b1c0_32 *v7;
    struct s_141a1b1c0_33 *v8;
    uint64_t local_50;
    uint8_t local_48[16];

    if (*(uint64_u *)a1 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_149e24948;
    v2 = *(ptr_u *)&g_149e24950;
    *(ptr_u *)local_48 = v2;
    v3 = v1 << 4;
    *(uint32_u *)&local_48[8] = v3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 400 + (v4 & 0xf) * 24;
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 400) {
        return;
    }
    v7 = v2 + (v6 + 16);
    do {
        v8 = (struct s_141a1b1c0_33 *)v7->f0x8_64;
        if (v8 != NULL) {
            v9 = *(uint64_u *)a1;
            v10 = *(uint64_u *)&g_14abce178;
            local_50 = v9;
            if (v10 <= v9 && v10 + 0x1fffff >= v9) {
                v11 = *(uint64_u *)&g_14abce1e8;
                v12 = (uint64_t)&local_50 - v11;
                if (((v12 > 0xffffff) | ((uint64_t)&local_50 < v11)) == 0) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v12 >> 9)) = 1;
                }
            }
            if ((uint8_t)sub_141a1b3a0(v8->f0x4c0_32, &local_50) != 0) {
                *(uint32_u *)&local_48[12] = v4;
                sub_1444ce8a0(local_48, (void *)v7 + 8);
                break;
            }
        }
        if (v4 == v3) {
            v13 = v3;
            goto continue_b18;
        }
        v13 = v4 + 1;
        for (;;) {
            if (v13 >= v3) {
                if (v13 == v3) {
                    v13 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) break;
            v13 = v13 + 1;
        }
    continue_b18:
        v14 = (uint64_t)(v13 >> 4) * 400 + (uint64_t)v2 + (uint64_t)(v13 & 0xf) * 24;
        v7 = (struct s_141a1b1c0_32 *)(v14 + 16);
        v4 = v13;
    } while (v14 != (uint64_t)(*(uint32_u *)&g_149e24948 & 0xfffffff) * 400 + *(uint64_u *)&g_149e24950);
    return;
}

int8_t sub_141a1b3a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_10;

    v1 = sub_141540fd0(a1);
    v2 = *(uint64_u *)&g_14abce178;
    local_10 = v1;
    if (((v2 + 0x1fffff >= v1) & (v2 <= v1)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v1 = local_10;
        }
    }
    return *(uint64_u *)a2 == v1;
}
