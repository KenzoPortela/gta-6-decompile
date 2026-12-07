#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145006230.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"

uint64_t sub_145006230(struct s_145006230_0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    v256_t v1, v2, v3;
    uint32_t v4, v5, v6, v16, v20;
    uint16_t v7, v11;
    void *v8, *v9, *v10, *v12, *v19;
    uint64_t v13, v15, v17, v18;
    uint8_t v14;

    v1 = concat256_128(ymm0h, xmm0);
    v2 = v_eq32x8(v1, v1);
    v3 = xor256(v_eq16x16(v2, *(v256_u *)((void *)a1 + 180)), v2);
    v4 = movemask8x16(((uint128_t)v_truncsats16to8x8(extract128_256(v3, 128)) << 64) | v_truncsats16to8x8(trunc128_256(v3)));
    v5 = v4 - 1;
    v6 = v4 ^ v5;
    if (__builtin_expect(!!((uint16_t)v6 <= (uint16_t)v5), 0)) {
        return v6;
    }
    v7 = *(uint16_u *)((void *)a1 + ((uint64_t)(uint16_t)sub_145006370(a1) << 1) + 180);
    if (__builtin_expect(!!(v7 == 0xffff), 0)) {
        return v7;
    }
    v8 = *(ptr_u *)&g_14ab73aa0;
    if (v8 == NULL) {
        return v7;
    }
    v9 = v8 + (uint64_t)a1->f0x7e_8 * 0x8ad0;
    v10 = *(ptr_u *)(v9 + 0x8ab8);
    if (v10 == NULL) {
        return v7;
    }
    v11 = a1->f0xd4_16;
    if (__builtin_expect(!!(v11 != 0xffff), 0)) {
        v12 = *(ptr_u *)(v9 + 0x8ac0);
        v13 = v7 * *(uint32_u *)&g_14ab73a88;
        v14 = (a1->f0xe0_16 == 0xffff) | (*(int8_t *)(v12 + v11 * *(uint32_u *)&g_14ab73a8c + 1594) < 0);
        v15 = (v13 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)(v10 + v13 + 212) == 0xffff);
    } else {
        v15 = ((uint64_t)v7 & 0xffffffffffffff00) | 1;
        v14 = a1->f0xe0_16 == 0xffff;
    }
    if (v14 != 0 || (uint8_t)v15 == 0 || (int8_t)a1->f0xf8_8 > -1) {
        return v15;
    }
    v16 = a1->f0xc_32;
    if (__builtin_expect(!!(v16 == 0), 1)) {
        a1->f0xf9_8 = a1->f0xf9_8 | 1;
        return v15;
    }
    v15 = a1->f0x10_64;
    v17 = ((uint64_t)v16 << 3) + ((uint64_t)v16 << 4);
    v18 = 0;
    do {
        v19 = (void *)(v15 + v18);
        if (*(uint8_t *)(v19 + 16) != 0) goto continue_145006317;
        v20 = *(uint32_u *)v19;
        if (v20 > 38 || !(((uint64_t)0x5000800018 >> ((uint64_t)v20 & 0x3f)) & 1)) {
            return v15;
        }
    continue_145006317:
        v18 = v18 + 24;
    } while (v17 != v18);
    a1->f0xf9_8 = a1->f0xf9_8 | 1;
    return v15;
}

int32_t sub_145006370(struct s_145006370_0 *a1)
{
    uint64_t rax;
    uint32_t v1;

    if (__builtin_expect(!!(a1->f0xb4_16 != 0xffff), 0)) {
        return 0;
    }
    if (a1->f0xb6_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 1;
    }
    if (a1->f0xb8_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 2;
    }
    if (a1->f0xba_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 3;
    }
    if (a1->f0xbc_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 4;
    }
    if (a1->f0xbe_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 5;
    }
    if (a1->f0xc0_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 6;
    }
    if (a1->f0xc2_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 7;
    }
    if (a1->f0xc4_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 8;
    }
    if (a1->f0xc6_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 9;
    }
    if (a1->f0xc8_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 10;
    }
    if (a1->f0xca_16 != 0xffff) {
        return (rax & 0xffffffffffff0000) | 11;
    }
    if (a1->f0xcc_16 != 0xffff) {
        v1 = (rax & 0xffffffffffff0000) | 12;
    } else if (a1->f0xce_16 != 0xffff) {
        v1 = (rax & 0xffffffffffff0000) | 13;
    } else if (a1->f0xd0_16 != 0xffff) {
        v1 = (rax & 0xffffffffffff0000) | 14;
    } else {
        v1 = (uint32_t)-(int32_t)(a1->f0xd2_16 == 0xffff) | 0xf;
    }
    return v1;
}
