#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d8930.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint32_t sub_1452d8930(void *a1, uint16_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    uint32_t v1, v3, v14, v16;
    uint64_t v2, v4, v5, v6, v7, v11, v12, v13, v15, v17, v22, v28;
    void *v8, *v10;
    uint16_t v9;
    uint128_t v18, v19, v20, v21, v26, v27;
    v256_t v23, v24, v25;
    uint64_t local_48;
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
    local_48 = rax;
    v1 = a6;
    v2 = a3;
    v3 = v1 != -1 ? v1 : (uint32_t)a2;
    v4 = (v2 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v5 = (uint64_t)&local_48 - v4;
    memset(v5, 0, v2);
    if (v3 != 0) {
        v6 = a5;
        v7 = 0;
        do {
            v8 = a1 + ((uint64_t)(uint32_t)(v7 + v6) << 4);
            v9 = *(uint16_u *)(v8 + 8);
            if (v9 == 0) goto continue_1452d89c6;
            v10 = *(ptr_u *)v8;
            v11 = (uint64_t)((uint32_t)v9 << 2) * 3;
            v12 = 0;
            do {
                v13 = v12 + 12;
                *(uint8_t *)(v5 + *(uint32_u *)(v10 + v12)) = 1;
                v12 = v13;
            } while (v11 != v12);
        continue_1452d89c6:
            v7 = v7 + 1;
        } while (v7 != v3);
    }
    if (a3 == 0) {
        v14 = 0;
        return a4 < v14 ? a4 : v14;
    }
    if (__builtin_expect(!!(a3 < 16), 0)) {
        v15 = 0;
        v14 = 0;
    } else {
        v16 = a3 & 0xfffffff0;
        v17 = 0;
        v18 = 0;
        v19 = 0;
        v20 = 0;
        v21 = 0;
        do {
            v22 = v5 + v17;
            v17 = v17 + 16;
            v23 = v_add32x8(concat256_128(v19, v18), v_zext8to32x8(*(uint64_u *)v22));
            v24 = v_add32x8(concat256_128(v21, v20), v_zext8to32x8(*(uint64_u *)(v22 + 8)));
            v18 = trunc128_256(v23);
            v19 = extract128_256(v23, 128);
            v20 = trunc128_256(v24);
            v21 = extract128_256(v24, 128);
        } while (v16 != v17);
        v25 = v_add32x8(v24, v23);
        v26 = v_add32x4(v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v25, 128), trunc128_256(v25), 1, 3, 5, 7));
        v27 = v_add32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v14 = v_add32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        if (v16 == a3) {
            return a4 < v14 ? a4 : v14;
        }
        v15 = v16;
    }
    do {
        v28 = v15 + 1;
        v14 = v14 + *(uint8_t *)(v5 + v15);
        v15 = v28;
    } while (v2 != v15);
    return a4 < v14 ? a4 : v14;
}
