#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414d6ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"

void sub_1414d6ba0(void *a1, uint64_t a2)
{
    sub_1414d6bb0(a1 + 0x28d8, a2); return;
}

void sub_1414d6bb0(struct s_1414d6bb0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27;
    bool v5;

    v1 = ((uint32_t)(a2 >> 14) & 0x2000000) | ((a1->f0x8_64 & 0xfffffffffdfffffd) + ((uint64_t)(((uint32_t)a2 >> 13) & 1) << 1));
    if (__builtin_expect(!!((a2 >> 56) & 1), 0)) {
        v2 = v1 | 0x80000000000;
    } else {
        v2 = v1 & 0xfffff7ffffffffff;
    }
    if (__builtin_expect(!!((a2 >> 11) & 1), 0)) {
        v3 = v2 | 0x10;
    } else {
        v3 = v2 & 0xffffffffffffffef;
    }
    v4 = (((uint32_t)a2 >> 8) & 0x40) | (v3 & 0xffffffffffffffbf);
    v5 = (int16_t)a2 > -1;
    if (__builtin_expect(!!(v5), 0)) {
        v6 = v4 & 0xffffffffffffff7f;
    } else {
        v6 = v4 | 0x80;
    }
    if ((a2 >> 16) & 1) {
        v7 = v6 | 0x100;
    } else {
        v7 = v6 & 0xfffffffffffffeff;
    }
    if (v5) {
        v8 = v7 & 0xfffffffffffffdff;
    } else {
        v8 = v7 | 0x200;
    }
    if (__builtin_expect(!!((a2 >> 18) & 1), 0)) {
        v9 = v8 | 0x800;
    } else {
        v9 = v8 & 0xfffffffffffff7ff;
    }
    if (__builtin_expect(!!((int32_t)a2 < 0), 0)) {
        v10 = v9 | 0x4000;
    } else {
        v10 = v9 & 0xffffffffffffbfff;
    }
    if (__builtin_expect(!!((a2 >> 38) & 1), 0)) {
        v11 = v10 | 0x1000000;
    } else {
        v11 = v10 & 0xfffffffffeffffff;
    }
    v12 = ((uint32_t)(a2 >> 14) & 0x100000) | (v11 & 0xffffffffffefffff);
    if ((a2 >> 35) & 1) {
        v13 = v12 | 0x200000;
    } else {
        v13 = v12 & 0xffffffffffdfffff;
    }
    v14 = ((uint32_t)(a2 >> 14) & 0x400000) | (v13 & 0xffffffffffbfffff);
    if (__builtin_expect(!!((a2 >> 40) & 1), 0)) {
        v15 = v14 | 0x4000000;
    } else {
        v15 = v14 & 0xfffffffffbffffff;
    }
    v16 = ((uint32_t)(a2 >> 14) & 0x8000000) | (v15 & 0xfffffffff7ffffff);
    if (__builtin_expect(!!((a2 >> 44) & 1), 0)) {
        v17 = v16 | 0x20000000;
    } else {
        v17 = v16 & 0xffffffffdfffffff;
    }
    v18 = ((uint32_t)(a2 >> 16) & 0x80000000) | (v17 & 0xffffffff7fffffff);
    if ((int64_t)a2 < 0) {
        v19 = v18 | 0x4000000000000;
    } else {
        v19 = v18 & 0xfffbffffffffffff;
    }
    v20 = ((a2 >> 17) & 0x100000000) | (((uint32_t)(a2 >> 25) & 0x800000) | (v19 & 0xfffffffeff7fffff));
    if ((a2 & 0x4000000000000) != 0) {
        v21 = v20 | 0x800000000;
    } else {
        v21 = v20 & 0xfffffff7ffffffff;
    }
    if ((a2 >> 20) & 1) {
        v22 = v21 | 0x1000000000;
    } else {
        v22 = v21 & 0xffffffefffffffff;
    }
    if ((a2 >> 55) & 1) {
        v23 = v22 | 0x20000000000;
    } else {
        v23 = v22 & 0xfffffdffffffffff;
    }
    if (__builtin_expect(!!((a2 >> 58) & 1), 0)) {
        v24 = v23 | 0x100000000000;
    } else {
        v24 = v23 & 0xffffefffffffffff;
    }
    if (__builtin_expect(!!((a2 >> 62) & 1), 0)) {
        v25 = v24 | 0x2000000000000;
    } else {
        v25 = v24 & 0xfffdffffffffffff;
    }
    v26 = ((uint64_t)((uint32_t)a2 & 4) << 51) | (v25 & 0xffdfffffffffffff);
    if (__builtin_expect(!!(((uint8_t)a2 & 8) != 0), 0)) {
        v27 = v26 | 0x40000000000000;
    } else {
        v27 = v26 & 0xffbfffffffffffff;
    }
    a1->f0x8_64 = v27;
    return;
}
