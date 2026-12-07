#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bac370.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/control/control_142994c70.h"

uint64_t sub_141bac370(uint64_t a1)
{
    struct s_141bac370_32 *v1;
    uint64_t local_40;
    uint8_t local_38[8];
    uint8_t local_30[32];

    sub_140644b10(local_38, 2);
    v1 = *(ptr_u *)&g_1492e0450;
    *(ptr_u *)local_30 = &local_40;
    local_40 = a1;
    *(ptr_u *)&local_30[8] = (void *)sub_142994c70;
    *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_141bac3e0(v1->f0x0_32, v1->f0x8_64, local_30);
    return sub_140644920(local_38);
}

void sub_141bac3e0(uint32_t a1, void *a2, struct s_141bac3e0_2 *a3)
{
    uint32_t v1, v2, v3, v9, v17;
    uint64_t v4, v5, v6, v7, v11, v12, v13, v14, v15, v16;
    void *v8, *v10;
    bool v18;

    v1 = a1 << 4;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 528 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    } else {
        v2 = 0;
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 528;
    v5 = (uint64_t)(v2 >> 4) * 528 + ((v2 & 0xf) << 5);
    if (__builtin_expect(!!(v5 == v4), 1)) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    for (;;) {
        v8 = a2 + v7;
        v9 = *(uint32_u *)(v8 + 12);
        if (__builtin_expect(!!(v9 != 0), 0)) {
            v10 = *(ptr_u *)(v8 + 16);
            v11 = (uint64_t)v9 << 2;
            v12 = 0;
            do {
                v13 = *(uint32_u *)(v10 + v12);
                v14 = *(uint32_u *)v8;
                v15 = a3->f0x0_64;
                v16 = a3->f0x8_64;
                if (__builtin_expect(!!(v15 == 0), 0)) {
                    ((fn_t)v16)(v14, v13);
                } else {
                    ((fn_t)v16)(v15, v14, v13);
                }
                v12 = v12 + 4;
            } while (v11 != v12);
        }
        if (__builtin_expect(!!(v2 != v1), 0)) {
            v17 = v2 + 1;
            for (;;) {
                v18 = v17 == v1;
                if (v17 >= v1) {
                    if (v18) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v17 >> 4) * 528 + (v17 & 0xf)))) goto L_b16;
                v17 = v17 + 1;
            }
            v17 = v1;
        } else {
            v17 = v1;
        }
    L_b16:
        v7 = (uint64_t)(v17 >> 4) * 528 + ((v17 & 0xf) << 5) + 16;
        if (v7 == v6) break;
        v2 = v17;
    }
    return;
}
