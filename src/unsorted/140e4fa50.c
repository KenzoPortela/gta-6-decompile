#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140e4fa50.h"
#include "unsorted/140e4fcb0.h"
#include "unsorted/140e4fce0.h"
#include "unsorted/140e4fdc0.h"
#include "unsorted/141a4f760.h"
#include "unsorted/141a4f820.h"

uint64_t sub_140e4fa50(struct s_140e4fa50_0 *a1, float a2)
{
    float v1, v3, v6;
    uint128_t v2, v4, v5, v20, v22, v24, v25, v29;
    int32_t v7, v8;
    uint64_t v9, v12, v14, v21, v23, v26, v27, v28;
    void *v10, *v16, *v18, *v19;
    bool v11;
    uint32_t v13, v17;
    int64_t v15;
    uint128_t local_48;
    uint8_t local_38[32];

    if (a1->f0xce_8 != 1) {
        v1 = f32_fma(-a1->f0x8c_f32, a2, a1->f0x94_f32);
    } else {
        v2 = sub_140e4fcb0(a1->f0xcc_8);
        v3 = a1->f0xc8_f32;
        if (f32_lessgreater(as_f32((uint32_t)v2), v3) || f32_unordered(as_f32((uint32_t)v2), v3)) {
            v4 = (uint128_t)as_u32(v3 * a1->f0xc4_f32 / as_f32((uint32_t)v2));
            *(v256_u *)local_38 = *(v256_u *)((void *)a1 + 164);
            sub_141a4f760(a1, local_38, v4);
        }
        v5 = sub_140e4fce0(a1);
        v1 = (1.0f - as_f32((uint32_t)v5)) * (float)(int64_t)(uint64_t)*(uint32_u *)a1->f0x80_64;
        if (0.0f >= as_f32((uint32_t)v5)) {
            a1->f0x64_32 = 2;
        }
        if (v1 > a1->f0x94_f32) {
            return sub_141a4f820(a1, v5);
        }
    }
    a1->f0x94_f32 = v1;
    v6 = a1->f0x90_f32;
    if (v6 > v1) {
        a1->f0x94_f32 = v6;
        a1->f0x64_32 = 2;
        v1 = v6;
    }
    v7 = a1->f0x88_32;
    v8 = a1->f0x9c_32;
    v9 = (int64_t)v7 - 1;
    if (v8 < (int32_t)v9) {
        v10 = (void *)a1->f0x80_64;
        v11 = (float)(int64_t)(uint64_t)*(uint32_u *)(v10 + ((int64_t)v8 << 2) + 4) >= v1;
        if (v11) {
            v12 = (int64_t)v8 + 1;
            a1->f0x9c_32 = v12;
            if (v12 != v9) {
                v13 = v8 + 2;
                do {
                    if (!((float)(int64_t)(uint64_t)*(uint32_u *)(v10 + (v12 << 2) + 4) >= v1)) {
                        v14 = (int32_t)v12;
                        v15 = (uint32_t)v12;
                        goto L_b8;
                    }
                    v12 = v12 + 1;
                    a1->f0x9c_32 = v13;
                    v13 = v13 + 1;
                } while (2 - (int64_t)v7 + v12 != 1);
            }
            goto L_b15;
        }
        v14 = v8;
        v15 = (uint32_t)v8;
    L_b8:
        v16 = v10 + (v14 << 2);
        v17 = *(uint32_u *)(v16 + 4);
        v18 = (void *)a1->f0x78_64;
        v19 = v18 + v14 * 12;
        v20 = *(uint32_u *)v19;
        v21 = *(uint64_u *)(v19 + 4);
        v22 = *(uint32_u *)(v19 + 12);
        v23 = *(uint64_u *)(v19 + 16);
        v24 = (uint128_t)as_u32((v1 - (float)(int64_t)(uint64_t)v17) / (float)(int64_t)(uint64_t)(*(uint32_u *)v16 - v17));
        v25 = v_shuffle32x4(v_shuffle32x4(insert128(v22, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v22, 0, 1, 2, 4);
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v20, v21, 64, 64), (uint128_t)v21, 0, 2, 5, 7), v20, 0, 1, 2, 4), v25), v_shuffle32x4(v24, v24, 0, 0, 0, 0), v25);
        if (v11) {
            v26 = sub_140e4fdc0(v18, (uint32_t)v7, &local_48, v15);
            *(uint128_t *)((void *)a1 + 64) = local_48;
        } else {
            v26 = v14 * 3;
        }
        return v26;
    }
    v9 = v8;
L_b15:
    v27 = a1->f0x78_64 + v9 * 12;
    v28 = *(uint64_u *)(v27 + 4);
    v29 = *(uint32_u *)v27;
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v29, v28, 64, 64), (uint128_t)v28, 0, 2, 5, 7), v29, 0, 1, 2, 4);
    a1->f0x64_32 = 2;
    return v9 * 3;
}
