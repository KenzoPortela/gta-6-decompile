#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140e4fa50.h"
#include "americas/src/sub_story/game/task/ai_140e4fcb0.h"
#include "americas/src/sub_story/game/task/ai_140e4fce0.h"
#include "americas/src/sub_story/game/task/ai_140e4fdc0.h"
#include "americas/src/sub_story/game/network/network_141a4f760.h"
#include "americas/src/sub_story/game/network/network_141a4f820.h"

void sub_140e4fa50(struct s_140e4fa50_0 *a1, float a2)
{
    float v1, v3, v7;
    uint128_t v2, v5, v6, v22, v24, v26, v27, v30;
    bool v4, v12;
    int32_t v8, v9;
    uint64_t v10, v13, v14, v16, v23, v25, v28, v29;
    void *v11, *v18, *v20, *v21;
    uint32_t v15, v19;
    int64_t v17;
    uint128_t local_48;
    uint8_t local_38[32];

    if (a1->f0xce_8 != 1) {
        v1 = f32_fma(-a1->f0x8c_f32, a2, a1->f0x94_f32);
    } else {
        v2 = sub_140e4fcb0(a1->f0xcc_8);
        v3 = a1->f0xc8_f32;
        v4 = f32_unordered(as_f32((uint32_t)v2), v3);
        if (f32_lessgreater(as_f32((uint32_t)v2), v3) || v4) {
            v5 = (uint128_t)as_u32(v3 * a1->f0xc4_f32 / as_f32((uint32_t)v2));
            *(v256_u *)local_38 = *(v256_u *)((void *)a1 + 164);
            sub_141a4f760(a1, local_38, v5);
        }
        v6 = sub_140e4fce0(a1);
        v1 = (1.0f - as_f32((uint32_t)v6)) * (float)(int64_t)(uint64_t)*(uint32_u *)a1->f0x80_64;
        if (0.0f >= as_f32((uint32_t)v6)) {
            a1->f0x64_32 = 2;
        }
        if (v1 > a1->f0x94_f32) {
            sub_141a4f820(a1, v6); return;
        }
    }
    a1->f0x94_f32 = v1;
    v7 = a1->f0x90_f32;
    if (v7 > v1) {
        a1->f0x94_f32 = v7;
        a1->f0x64_32 = 2;
        v1 = v7;
    }
    v8 = a1->f0x88_32;
    v9 = a1->f0x9c_32;
    v10 = (int64_t)v8 - 1;
    if (v9 < (int32_t)v10) {
        v11 = (void *)a1->f0x80_64;
        v12 = (float)(int64_t)(uint64_t)*(uint32_u *)(v11 + ((int64_t)v9 << 2) + 4) >= v1;
        if (v12) {
            v13 = (int64_t)v9 + 1;
            a1->f0x9c_32 = v13;
            if (v13 != v10) {
                v14 = 2 - (int64_t)v8;
                v15 = v9 + 2;
                do {
                    if (!((float)(int64_t)(uint64_t)*(uint32_u *)(v11 + (v13 << 2) + 4) >= v1)) {
                        v16 = (int32_t)v13;
                        v17 = (uint32_t)v13;
                        goto L_b8;
                    }
                    v13 = v13 + 1;
                    a1->f0x9c_32 = v15;
                    v15 = v15 + 1;
                } while (v14 + v13 != 1);
            }
            goto L_b15;
        }
        v16 = v9;
        v17 = (uint32_t)v9;
    L_b8:
        v18 = v11 + (v16 << 2);
        v19 = *(uint32_u *)(v18 + 4);
        v20 = (void *)a1->f0x78_64;
        v21 = v20 + v16 * 12;
        v22 = *(uint32_u *)v21;
        v23 = *(uint64_u *)(v21 + 4);
        v24 = *(uint32_u *)(v21 + 12);
        v25 = *(uint64_u *)(v21 + 16);
        v26 = (uint128_t)as_u32((v1 - (float)(int64_t)(uint64_t)v19) / (float)(int64_t)(uint64_t)(*(uint32_u *)v18 - v19));
        v27 = v_shuffle32x4(v_shuffle32x4(insert128(v24, v25, 64, 64), (uint128_t)v25, 0, 2, 5, 7), v24, 0, 1, 2, 4);
        *(uint128_t *)((void *)a1 + 48) = v_fmuladd32x4(v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v22, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v22, 0, 1, 2, 4), v27), v_shuffle32x4(v26, v26, 0, 0, 0, 0), v27);
        if (v12) {
            sub_140e4fdc0(v20, (uint32_t)v8, &local_48, v17);
            *(uint128_t *)((void *)a1 + 64) = local_48;
        }
        return;
    }
    v10 = v9;
L_b15:
    v28 = a1->f0x78_64 + v10 * 12;
    v29 = *(uint64_u *)(v28 + 4);
    v30 = *(uint32_u *)v28;
    *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v30, v29, 64, 64), (uint128_t)v29, 0, 2, 5, 7), v30, 0, 1, 2, 4);
    a1->f0x64_32 = 2;
    return;
}
