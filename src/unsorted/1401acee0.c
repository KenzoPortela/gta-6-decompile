#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1401acee0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400554e0.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/1401accf0.h"
#include "unsorted/14023cba0.h"
#include "unsorted/140434c00.h"
#include "unsorted/1413c9d70.h"
#include "unsorted/14398f0e0.h"
#include "unsorted/143efa800.h"
#include "unsorted/14503f7e0.h"
#include "unsorted/1455c2bf0.h"

void sub_1401acee0(struct s_1401acee0_0 *a1, struct s_14024c4a0_0 *a2, void *a3, struct s_143efa800_0 *a4)
{
    uint128_t v1, v14;
    void *v2;
    uint32_t v3, v4, v5, v11, v17;
    uint64_t v6, v7, v8, v12, v18;
    struct s_1401acee0_32 *v9;
    float v10, v13, v15, v16;
    uint8_t local_a4[12];
    uint8_t local_98[12];

    if (a1->f0xcc_32 == 0) {
        sub_140434c00(a2, a3, 1); return;
    }
    *(ptr_u *)&local_a4[4] = a3;
    *(ptr_u *)local_98 = a1;
    *(uint32_u *)&local_98[8] = 0;
    sub_14024c4a0(a2, sub_14398f0e0, local_98, 1, 0, 0);
    v1 = sub_14503ff50(0.0, *(uint32_u *)&local_98[8]);
    v2 = (void *)a1->f0xd0_64;
    v3 = a1->f0xc8_32 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)v3 * 9;
    v7 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v7 == v6) {
        sub_140434c00(a2, *(uint64_u *)&local_a4[4], 1);
        return;
    }
    v8 = v6 + 16;
    v9 = v2 + (v7 + 16);
    if (a4 == NULL) {
        v10 = 0.0f;
        for (;;) {
            v10 = as_f32((uint32_t)sub_1455c2bf0(v9->f0x4_8)) + v10;
            if (v10 > as_f32((uint32_t)v1)) {
                *(uint32_u *)*(uint64_u *)&local_a4[4] = v9->f0x0_32;
                return;
            }
            if (v4 == v3) {
                v11 = v3;
                goto continue_b36;
            }
            v11 = v4 + 1;
            for (;;) {
                if (v11 >= v3) {
                    if (v11 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 144 + (v11 & 0xf)))) goto continue_b36;
                v11 = v11 + 1;
            }
            v11 = v3;
        continue_b36:
            v12 = (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v11 & 0xf) << 3);
            if (v12 + 16 == v8) {
                sub_140434c00(a2, *(uint64_u *)&local_a4[4], 1);
                return;
            }
            v9 = v2 + v12 + 16;
            v4 = v11;
        }
    }
    v13 = 0.0f;
    do {
        v14 = sub_1455c2bf0(v9->f0x4_8);
        if (!(1.0f > as_f32((uint32_t)v14))) {
            v15 = as_f32((uint32_t)v14);
        } else {
            sub_143efa800(a4, local_a4);
            if (*(uint32_u *)local_a4 == v9->f0x0_32) {
                v14 = 0;
            }
            v15 = as_f32((uint32_t)v14);
        }
        v16 = v13 + v15;
        if (v16 > as_f32((uint32_t)v1)) {
            *(uint32_u *)*(uint64_u *)&local_a4[4] = v9->f0x0_32;
            return;
        }
        if (v4 == v3) {
            v17 = v3;
            goto continue_b24;
        }
        v17 = v4 + 1;
        for (;;) {
            if (v17 >= v3) {
                if (v17 == v3) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v17 >> 4) * 144 + (v17 & 0xf)))) goto continue_b24;
            v17 = v17 + 1;
        }
        v17 = v3;
    continue_b24:
        v18 = (uint64_t)(v17 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3);
        v9 = v2 + v18 + 16;
        v13 = v16;
        v4 = v17;
    } while (v18 + 16 != v8);
    sub_140434c00(a2, *(uint64_u *)&local_a4[4], 1);
    return;
}
