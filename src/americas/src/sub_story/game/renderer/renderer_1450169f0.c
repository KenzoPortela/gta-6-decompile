#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450169f0.h"
#include "americas/src/sub_story/game/task/ai_14014ca20.h"
#include "americas/src/sub_story/game/stats/stats_1403504e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce4870.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_143604910.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_1450169f0(struct s_1450169f0_0 *a1, struct s_1450169f0_1 *a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v5, v6, v7, v9, v10, v11, v13, v17, v19;
    void *v2, *v3, *v8, *v12, *v14, *v18, *v20;
    uint64_t v15, v16, v21, v22, v23, v24, v25;
    uint8_t local_248[48];
    uint8_t local_218[424];

    sub_1450e13f0(local_218, a1, 0);
    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = v2 + ((uint64_t)v1 << 3);
        for (;;) {
            v4 = *(uint32_u *)v2;
            *(ptr_u *)local_248 = (void *)&g_1466220f0;
            *(uint32_u *)&local_248[32] = 0;
            *(uint64_u *)&local_248[8] = 0xe4df46d500000000;
            *(uint8_t *)&local_248[16] = 0;
            if ((uint8_t)sub_1403504e0(local_218, v4, local_248) == 0) {
                v5 = 0;
            } else {
                v5 = *(uint32_u *)&local_248[32];
            }
            if (v5 == *(uint32_u *)(v2 + 4)) {
                v6 = 0;
                goto L_b10;
            }
            v2 = v2 + 8;
            if (v2 == v3) {
                rbx = 0;
                break;
            }
        }
    }
    v7 = a2->f0x4_32;
    if (v7 != 0) {
        v8 = (void *)a2->f0x8_64;
        *(ptr_u *)&local_248[40] = v8 + ((uint64_t)v7 << 3);
        for (;;) {
            v9 = *(uint32_u *)v8;
            *(ptr_u *)local_248 = (void *)&g_1466220f0;
            *(uint32_u *)&local_248[32] = 0;
            *(uint64_u *)&local_248[8] = 0xe4df46d500000000;
            *(uint8_t *)&local_248[16] = 0;
            if ((uint8_t)sub_1403504e0(local_218, v9, local_248) == 0) {
                v10 = 0;
            } else {
                v10 = *(uint32_u *)&local_248[32];
            }
            if (v10 != *(uint32_u *)(v8 + 4)) {
                v6 = 0;
                goto L_b10;
            }
            v8 = v8 + 8;
            if ((uint64_t)v8 == *(uint64_u *)&local_248[40]) {
                rbx = 0;
                break;
            }
        }
    }
    v11 = a2->f0x34_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x38_64;
        v13 = a1->f0x774_32;
        v14 = (void *)a1->f0x778_64;
        v15 = (uint64_t)v11 << 2;
        v16 = 0;
        do {
            if ((uint8_t)sub_14014ca20(*(uint32_u *)(v12 + v16), v13, v14) != 0) {
                v6 = 0;
                goto L_b10;
            }
            v16 = v16 + 4;
        } while (v15 != v16);
        rbx = v13;
    }
    v17 = a2->f0x24_32;
    if (v17 == 0) {
        v6 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v18 = (void *)a2->f0x28_64;
        v19 = a1->f0x774_32;
        v20 = (void *)a1->f0x778_64;
        v21 = ((uint64_t)v17 << 2) - 4;
        v22 = 0;
        for (;;) {
            v23 = sub_14014ca20(*(uint32_u *)(v18 + v22), v19, v20);
            v6 = v23;
            if ((uint8_t)v23 == 0) break;
            if (v21 != v22) {
                v22 = v22 + 4;
            } else {
                break;
            }
        }
    }
L_b10:
    *(uint32_u *)&local_218[412] = 0;
    v24 = *(uint64_u *)&local_218[416];
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    *(uint32_u *)&local_218[408] = 0;
    *(uint64_u *)&local_218[416] = 0;
    *(uint32_u *)&local_218[380] = 0;
    v25 = *(uint64_u *)&local_218[384];
    if (v25 != 0) {
        sub_144d9c130(v25);
    }
    return v6;
}
