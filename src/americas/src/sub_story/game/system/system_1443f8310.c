#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443f8310.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/system/system_140b1ecc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"

void sub_1443f8310(struct s_142eb75f0_0 *a1, struct class_146618f70 *a2, void *a3, uint32_t a4)
{
    struct s_1443f8310_32 *v1;
    uint32_t v2, v4, v5, v6, v13;
    void *v3, *v12;
    uint64_t v7, v8, v9, v10;
    struct s_1443f8310_33 *v11;
    bool v14;

    v1 = (struct s_1443f8310_32 *)sub_142eb75f0(a1, a4);
    v2 = v1->f0x0_32;
    v3 = (void *)v1->f0x8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 400;
    v8 = (uint64_t)(v5 >> 4) * 400 + (v5 & 0xf) * 24;
    if (v8 == v7) {
        return;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    do {
        v11 = *(ptr_u *)(v3 + v10 + 16);
        if (v11 != NULL && (v12 = v11->f0x38_64, *(uint32_u *)(v12 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v12 + 8) == a2->f0x10_32) && v11->f0x40_32 == a2->f0x14_32) {
            *(uint32_u *)a3 = v11->f0x18_32;
            return;
        }
        if (v5 == v4) {
            v13 = v4;
            goto continue_b19;
        }
        v13 = v5 + 1;
        for (;;) {
            v14 = v13 == v4;
            if (v13 >= v4) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) goto continue_b19;
            v13 = v13 + 1;
        }
        v13 = v4;
    continue_b19:
        v10 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
        v5 = v13;
    } while (v10 != v9);
    return;
}
