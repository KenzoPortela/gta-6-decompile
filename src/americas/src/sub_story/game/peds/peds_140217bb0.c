#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140217bb0(void *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_140217bb0_32 *v1;
    uint8_t v2, v12;
    uint64_t v3, v5, v6, v7, v8, v9, v10, v11, v13, v17, v18, v22, v23, v24, v25, v26, v27, v28;
    void *v4, *v29;
    uint128_t v14, v15, v19, v20, v21;
    uint32_t v16;
    uint8_t local_88[32];
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    v1 = *(ptr_u *)&g_14a943760;
    *(uint32_u *)&local_88[28] = a4;
    *(ptr_u *)&local_88[16] = a1;
    v2 = v1->f0x29500_8;
    if (v2 == 0) {
        return;
    }
    v3 = a3;
    v4 = (void *)v1 + 0x29508;
    v5 = v3 << 3;
    *(uint64_u *)&local_88[8] = v5;
    if (a3 != 0) {
        v6 = *(uint32_u *)&local_88[28];
        *(uint64_u *)local_88 = (v5 + 15) & 0xfffffffffffffff0;
        v7 = (uint64_t)local_88;
        v8 = 0;
        v9 = v5;
        for (;;) {
            v10 = *(uint64_u *)local_88;
            __chkstk();
            v7 = v7 - v10;
            v11 = *(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v8 << 7);
            v12 = (uint8_t)*(uint32_u *)(v11 + 108) & 2;
            if (v12 != 0) {
                v13 = *(uint64_u *)(v11 + 100);
                v14 = *(uint32_u *)(v11 + 96);
                v15 = v_shuffle32x4(v_shuffle32x4(insert128(v14, v13, 64, 64), (uint128_t)v13, 0, 2, 5, 7), v14, 0, 1, 2, 4);
                v16 = *(uint32_u *)&local_88[28];
                v17 = 0;
                do {
                    v18 = v7 + v17;
                    *(uint32_u *)(v18 + 4) = v16;
                    v19 = v_fsub32x4(*(uint128_t *)(a2 + (v17 << 1)), v15);
                    v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
                    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                    *(uint32_u *)v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)) ^ 0x80000000;
                    v17 = v17 + 8;
                    v16 = v16 + 1;
                } while (v9 != v17);
            } else {
                v22 = 0;
                do {
                    v23 = v7 + (v22 << 3);
                    *(uint32_u *)(v23 + 4) = v6 + v22;
                    *(uint32_u *)v23 = 0;
                    v22 = v22 + 1;
                } while (v3 != v22);
            }
            if (v12 != 0) {
                sub_1450e2cb0(v7, v7 + v5, v3);
                v9 = *(uint64_u *)&local_88[8];
            }
            memcpy(*(uint64_u *)(*(uint64_u *)&local_88[16] + (v8 << 3)), v7, v9);
            v8 = v8 + 1;
            if (v8 == v2) {
                return;
            }
        }
    }
    v24 = (uint32_t)v2 << 4;
    v25 = (v5 + 15) & 0xfffffffffffffff0;
    v26 = (uint64_t)local_88;
    v27 = 0;
    v28 = v5;
    do {
        __chkstk();
        v26 = v26 - v25;
        if ((*(uint8_t *)(*(uint64_u *)(v4 + ((uint32_t)*(uint8_t *)*(uint64_u *)&g_14a943ab0 << 4)) + (v27 << 3) + 108) & 2) != 0) {
            sub_1450e2cb0(v26, v26 + v5, v3);
            v28 = *(uint64_u *)&local_88[8];
        }
        v29 = *(ptr_u *)&local_88[16];
        memcpy(*(uint64_u *)v29, v26, v28);
        v27 = v27 + 16;
        *(ptr_u *)&local_88[16] = v29 + 8;
    } while (v24 != v27);
    return;
}
