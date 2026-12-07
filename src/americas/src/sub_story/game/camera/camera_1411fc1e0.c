#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1411fc1e0.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/task/ai_140ee8a40.h"
#include "americas/src/sub_story/game/camera/camera_1411fc3c0.h"

void sub_1411fc1e0(void)
{
    uint32_t v1, v3, v4, v5, v11;
    void *v2, *v9;
    uint64_t v6, v7, v8, v10;

    v1 = *(uint32_u *)&g_14ab77e80;
    v3 = v1 << 4;
    v2 = *(ptr_u *)&g_14ab77e88;
    if (__builtin_expect(!!(v3 == 0), 0)) {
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
    v9 = v2 + 8;
    v10 = v7 + 16;
    do {
        sub_1411fc2f0(v9 + v10);
        if (v4 == v3) {
            v11 = v3;
            goto continue_b10;
        }
        v11 = v4 + 1;
        for (;;) {
            if (v11 >= v3) {
                if (__builtin_expect(!!(v11 == v3), 1)) {
                    v11 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 1936 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b10:
        v10 = (uint64_t)(v11 >> 4) * 1936 + (v11 & 0xf) * 120 + 16;
        v4 = v11;
    } while (v10 != v8);
    return;
}

void sub_1411fc2f0(struct s_1411fc2f0_0 *a1)
{
    sub_1411fc320(a1->f0x4_32, a1->f0x8_64);
    sub_1411fc320(a1->f0x14_32, a1->f0x18_64); return;
}

void sub_1411fc320(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint32_t v4, v5;
    uint64_t local_58;
    uint8_t local_50[17];

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(uint64_u *)(a2 + v2);
        v4 = ~*(uint32_u *)&g_14ab7a314;
        local_58 = v3;
        sub_1411fc3c0((uint64_t)(v4 & 1) * 1184 + 0x14ab77eb0, local_50, &local_58);
        if (*(uint8_t *)&local_50[16] == 1) {
            v5 = *(uint32_u *)&local_50[12];
            *(uint64_u *)((uint64_t)(v5 >> 4) * 144 + *(uint64_u *)local_50 + ((uint64_t)(v5 & 0xf) << 3) + 16) = v3;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
