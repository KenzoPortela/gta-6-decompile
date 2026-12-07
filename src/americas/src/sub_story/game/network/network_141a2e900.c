#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a2e900.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/network/network_1418104b0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/audio/audio_14513b940.h"

int32_t sub_141a2e900(struct s_141a2e970_0 *a1)
{
    int32_t v1;
    uint128_t local_a8;
    uint8_t local_98[116];

    sub_140bbed00(local_98);
    sub_141a2e970(a1, local_98);
    v1 = *(uint32_u *)&local_98[16];
    local_a8 = *(uint128_t *)local_98;
    if ((uint8_t)sub_14513b940(&local_a8, v1) != 0) {
        if (__builtin_expect(!!(*(int32_u *)&local_98[108] > 0), 0)) {
            sub_1418104b0(local_98);
        } else {
            sub_14513b900(local_98);
        }
    }
    return *(uint32_u *)&local_98[112];
}

void sub_141a2e970(struct s_141a2e970_0 *a1, struct s_141a2e970_1 *a2)
{
    void *v1, *v5;
    uint64_t v2, v3, v4, v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47;
    uint16_t v34;

    v1 = (void *)a2 + 56;
    *(uint128_t *)a2 = *(uint128_t *)a1;
    a2->f0x10_32 = a1->f0x10_32;
    *(uint128_u *)v1 = 0;
    v2 = a1->f0x18_64;
    v3 = a1->f0x20_64;
    v4 = 0;
    do {
        if (__builtin_expect(!!((v2 >> (v4 & 0x3f)) & 1), 0)) {
            v5 = v1 + ((uint64_t)((uint32_t)v4 >> 5) << 2);
            *(uint32_u *)v5 = *(uint32_u *)v5 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
        if ((v3 & ((uint64_t)1 << ((uint8_t)v4 & 0x3f))) != 0) {
            v6 = (uint64_t)a2 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 64;
            *(uint32_u *)v6 = *(uint32_u *)v6 | ((uint32_t)1 << ((uint8_t)v4 & 0x1f));
        }
        v4 = v4 + 1;
    } while (v4 != 51);
    a2->f0x48_64 = 0;
    if (__builtin_expect(!!((a1->f0x28_8 & 1) != 0), 0)) {
        a2->f0x48_32 = 1;
        v7 = 1;
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!((a1->f0x2c_8 & 1) != 0), 0)) {
        a2->f0x4c_32 = 1;
        v8 = 1;
    } else {
        v8 = 0;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 2) != 0), 0)) {
        v9 = v7 | 2;
        a2->f0x48_32 = v9;
        v7 = v9;
    }
    if (__builtin_expect(!!((a1->f0x2c_8 & 2) != 0), 0)) {
        v10 = v8 | 2;
        a2->f0x4c_32 = v10;
        v8 = v10;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 4) != 0), 0)) {
        v11 = v7 | 4;
        a2->f0x48_32 = v11;
        v7 = v11;
    }
    if (__builtin_expect(!!((a1->f0x2c_8 & 4) != 0), 0)) {
        v12 = v8 | 4;
        a2->f0x4c_32 = v12;
        v8 = v12;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 8) != 0), 0)) {
        v13 = v7 | 8;
        a2->f0x48_32 = v13;
        v7 = v13;
    }
    if (__builtin_expect(!!((a1->f0x2c_8 & 8) != 0), 0)) {
        v14 = v8 | 8;
        a2->f0x4c_32 = v14;
        v8 = v14;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 0x10) != 0), 0)) {
        v15 = v7 | 0x10;
        a2->f0x48_32 = v15;
        v7 = v15;
    }
    if (__builtin_expect(!!((a1->f0x2c_8 & 0x10) != 0), 0)) {
        v16 = v8 | 0x10;
        a2->f0x4c_32 = v16;
        v8 = v16;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 0x20) != 0), 0)) {
        v17 = v7 | 0x20;
        a2->f0x48_32 = v17;
        v7 = v17;
    }
    if (__builtin_expect(!!((a1->f0x2c_8 & 0x20) != 0), 0)) {
        v18 = v8 | 0x20;
        a2->f0x4c_32 = v18;
        v8 = v18;
    }
    if (__builtin_expect(!!((a1->f0x28_8 & 0x40) != 0), 0)) {
        v19 = v7 | 0x40;
        a2->f0x48_32 = v19;
        v7 = v19;
    }
    if (__builtin_expect(!!((a1->f0x2c_8 & 0x40) != 0), 0)) {
        v20 = v8 | 0x40;
        a2->f0x4c_32 = v20;
        v8 = v20;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x28_8 < 0), 0)) {
        v21 = v7 | 0x80;
        a2->f0x48_32 = v21;
        v7 = v21;
    }
    if (__builtin_expect(!!((int8_t)a1->f0x2c_8 < 0), 0)) {
        v22 = v8 | 0x80;
        a2->f0x4c_32 = v22;
        v8 = v22;
    }
    if ((a1->f0x29_8 & 1) != 0) {
        v23 = v7 | 0x100;
        a2->f0x48_32 = v23;
        v7 = v23;
    }
    if ((a1->f0x2d_8 & 1) != 0) {
        v24 = v8 | 0x100;
        a2->f0x4c_32 = v24;
        v8 = v24;
    }
    if ((a1->f0x29_8 & 2) != 0) {
        v25 = v7 | 0x200;
        a2->f0x48_32 = v25;
        v7 = v25;
    }
    if ((a1->f0x2d_8 & 2) != 0) {
        v26 = v8 | 0x200;
        a2->f0x4c_32 = v26;
        v8 = v26;
    }
    if ((a1->f0x29_8 & 4) != 0) {
        a2->f0x48_32 = v7 | 0x400;
    }
    if ((a1->f0x2d_8 & 4) != 0) {
        a2->f0x4c_32 = v8 | 0x400;
    }
    a2->f0x50_64 = 0;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    do {
        v30 = (uint32_t)1 << ((uint8_t)v27 & 0x1f);
        if ((a1->f0x30_32 >> (v27 & 0x1f)) & 1) {
            v31 = v28 | v30;
            a2->f0x50_32 = v31;
            v28 = v31;
        }
        if (__builtin_expect(!!((a1->f0x34_32 & v30) != 0), 0)) {
            v32 = v29 | v30;
            a2->f0x54_32 = v32;
            v29 = v32;
        }
        v27 = v27 + 1;
    } while (v27 != 25);
    a2->f0x58_32 = 0;
    v33 = a1->f0x38_32;
    if (__builtin_expect(!!(((uint8_t)v33 & 1) == 0), 0)) {
        v34 = v33;
        v35 = 0;
    } else {
        a2->f0x58_32 = 1;
        v34 = a1->f0x38_32;
        v35 = 1;
    }
    if (((uint8_t)v34 & 2) != 0) {
        v36 = v35 | 2;
        a2->f0x58_32 = v36;
        v34 = a1->f0x38_32;
        v35 = v36;
    }
    if (((uint8_t)v34 & 4) != 0) {
        v37 = v35 | 4;
        a2->f0x58_32 = v37;
        v34 = a1->f0x38_32;
        v35 = v37;
    }
    if (((uint8_t)v34 & 8) != 0) {
        v38 = v35 | 8;
        a2->f0x58_32 = v38;
        v34 = a1->f0x38_32;
        v35 = v38;
    }
    if (((uint8_t)v34 & 0x10) != 0) {
        v39 = v35 | 0x10;
        a2->f0x58_32 = v39;
        v34 = a1->f0x38_32;
        v35 = v39;
    }
    if (((uint8_t)v34 & 0x20) != 0) {
        v40 = v35 | 0x20;
        a2->f0x58_32 = v40;
        v34 = a1->f0x38_32;
        v35 = v40;
    }
    if (((uint8_t)v34 & 0x40) != 0) {
        v41 = v35 | 0x40;
        a2->f0x58_32 = v41;
        v34 = a1->f0x38_32;
        v35 = v41;
    }
    if ((int8_t)v34 <= -1) {
        v42 = v35 | 0x80;
        a2->f0x58_32 = v42;
        v34 = a1->f0x38_32;
        v35 = v42;
    }
    if ((v34 >> 8) & 1) {
        v43 = v35 | 0x100;
        a2->f0x58_32 = v43;
        v34 = a1->f0x38_32;
        v35 = v43;
    }
    if ((v34 >> 9) & 1) {
        v44 = v35 | 0x200;
        a2->f0x58_32 = v44;
        v34 = a1->f0x38_32;
        v35 = v44;
    }
    if ((v34 >> 10) & 1) {
        v45 = v35 | 0x400;
        a2->f0x58_32 = v45;
        v34 = a1->f0x38_32;
        v35 = v45;
    }
    if ((v34 >> 11) & 1) {
        v46 = v35 | 0x800;
        a2->f0x58_32 = v46;
        v34 = a1->f0x38_32;
        v35 = v46;
    }
    if ((v34 >> 12) & 1) {
        v47 = v35 | 0x1000;
        a2->f0x58_32 = v47;
        v34 = a1->f0x38_32;
        v35 = v47;
    }
    if (__builtin_expect(!!((v34 >> 13) & 1), 0)) {
        a2->f0x58_32 = v35 | 0x2000;
    }
    a2->f0x5c_8 = a1->f0x3c_8;
    a2->f0x60_64 = a1->f0x40_64;
    a2->f0x68_8 = a1->f0x48_8;
    a2->f0x6c_32 = a1->f0x4c_32;
    return;
}
