#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414aab90.h"
#include "americas/src/sub_story/game/task/ai_14008c650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"
#include "americas/src/sub_story/game/task/ai_1411e2ba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1417c57f0.h"
#include "americas/src/sub_story/game/physics/physics_1429cc1d0.h"

void class_146308330::sub_1414aab90()
{
    uint32_t v1, v2, v6;
    void *v3;
    struct class_14630a370 *v4;
    int32_t v5;
    uint16_t local_4a;
    uint32_t local_48;
    uint32_t local_44;

    v1 = this->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = (void *)this->f0x10_64;
        sub_1414aac70(v3, ((struct s_1406b19e0_16 *)(this->f0x18_64)), &local_44, (uint16_t)v2);
        v4 = ((struct class_14630a370 *)(*(ptr_u *)&g_147bc4ff0));
        local_48 = 30;
        sub_1414aadb0(v4->f0x670_32, ((void *)(v4->f0x678_64)), local_44, &local_48);
        v5 = local_48;
        local_4a = (v5 > 29 ? 30 : v5) * -13 + 399;
        if ((uint8_t)sub_1414aad10(&local_4a) == 0) break;
        sub_1414aaca0(local_4a, this, (uint16_t)v2, ((struct s_14008d700_34 *)(((char *)(v3)) + ((uint32_t)((uint64_t)(uint16_t)v2 * 5) << 4))));
        v6 = v2 + 1;
        if (v1 <= (uint16_t)v6) {
            return;
        }
        v2 = v6;
    }
    __trap("bp");
}

void sub_1414aac70(void *a1, struct s_1414aac70_1 *a2, void *a3, uint16_t a4)
{
    void *v1;

    v1 = ((char *)((void *)a2)) + *(uint16_u *)(((char *)(a1)) + ((uint32_t)((uint64_t)a4 * 5) << 4) + 72) * a2->f0x10_32;
    *(uint32_u *)a3 = *(uint32_u *)(*(uint64_u *)*(uint64_u *)(((char *)(v1)) + 40) + 24);
    return;
}

void sub_1414aaca0(uint16_t a1, struct class_146308330 *a2, uint16_t a3, struct s_1414aaca0_3 *a4)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = (uint32_t)a1 << 4;
    *(uint32_u *)(g_146962158 + v1) = a2->f0x4c_32;
    *(uint16_u *)(g_14696215c + v1) = a3;
    *(uint8_t *)(g_14696215e + v1) = 0;
    a4->f0x4a_16 = a1;
    sub_1414aac70(((void *)(a2->f0x10_64)), ((struct s_1406b19e0_16 *)(a2->f0x18_64)), &local_14, a3);
    ((struct class_14630a370 *)(*(uint64_u *)&g_147bc4d70))->sub_1429d04d0(a1, local_14); return;
}

int8_t sub_1414aad10(void *a1)
{
    uint16_t v1, v8, v9;
    uint8_t v2;
    uint64_t v3, v5, v7, v10;
    uint32_t v4, v6;

    v1 = *(uint16_u *)a1;
    v2 = 1;
    v3 = (uint32_t)v1 << 4;
    if (*(uint32_u *)(g_146962158 + v3) == 0 && *(uint8_t *)(g_14696215e + v3) == 0) {
        return v2;
    }
    v4 = v1;
    v5 = v1;
    for (;;) {
        v6 = (uint16_t)v4 == 0 ? 0 : (uint32_t)(((uint64_t)v4 & 0xffffffffffff0000) | (uint16_t)((uint16_t)v4 - 1));
        v7 = (uint32_t)(uint16_t)v6 << 4;
        if (*(uint32_u *)(g_146962158 + v7) == 0 && *(uint8_t *)(g_14696215e + v7) == 0) {
            v8 = v6;
            break;
        }
        v9 = (uint16_t)v5 + ((uint16_t)v5 < 399);
        v5 = (v5 & 0xffffffffffff0000) | v9;
        v10 = (uint32_t)v9 << 4;
        if (*(uint32_u *)(g_146962158 + v10) == 0 && *(uint8_t *)(g_14696215e + v10) == 0) {
            v8 = v5;
            break;
        }
        if (((v9 < 399) | ((uint16_t)v4 > 1)) == 0) {
            return 0;
        }
        v4 = v6;
    }
    *(uint16_u *)a1 = v8;
    return v2;
}

void sub_1414aadb0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_1414aadb0_32 *v1;
    uint16_t v2;
    uint32_t v3;
    uint64_t v4, v6, v9;
    v256_t v5, v7, v8, v12, v13, v14, v15, v17, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35;
    uint128_t v10, v11, v16, v18, v19, v36, v37;

    v1 = (struct s_1414aadb0_32 *)sub_1417c5910(a1, a2, a3);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x10_16;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v1->f0x8_64;
        v5 = concat256_128(ymm5h, xmm5);
        v6 = (uint32_t)((uint64_t)v2 + 7) & 0xfffffff8;
        v7 = zext256_64((uint64_t)v2 - 1);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
            v15 = xor256(v14, v_eq32x8(v5, v5));
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=read",   v4,   v9,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
            v9 = v9 + 8;
            v20 = concat256_128(v18, v19);
            v21 = and256(v20, v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v22 = and256(v_lshr16x16(v20, 4), v256(0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f, 0xf0f0f0f0f0f0f0f));
            v23 = v_add8x32(concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v22, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v22))), concat256_128(pshufb(u128(0x403030203020201, 0x302020102010100), extract128_256(v21, 128)), pshufb(u128(0x403030203020201, 0x302020102010100), trunc128_256(v21))));
            v24 = v_shuffle32x8(v23, v256(0, 0, 0, 0), 2, 10, 3, 11, 6, 14, 7, 15);
            v25 = v_shuffle32x8(v23, v256(0, 0, 0, 0), 0, 8, 1, 9, 4, 12, 5, 13);
            v26 = or256(v_subsatu8x32(v24, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v24));
            v27 = v_add16x16(and256(v26, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v26, 8));
            v28 = v_add32x8(and256(v27, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v27, 16));
            v29 = or256(v_subsatu8x32(v25, v256(0, 0, 0, 0)), v_subsatu8x32(v256(0, 0, 0, 0), v25));
            v30 = v_add16x16(and256(v29, v256(0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff, 0xff00ff00ff00ff)), v_lshr16x16(v29, 8));
            v31 = v_add32x8(and256(v30, v256(0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff, 0xffff0000ffff)), v_lshr32x8(v30, 16));
            v32 = concat256_128(v_truncsatsu16to8x16(v_add64x4(and256(v28, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v28, 32))), v_truncsatsu16to8x16(v_add64x4(and256(v31, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)), v_lshr64x4(v31, 32))));
            v33 = concat256_128(v11, v10);
            v34 = v_add32x8(v_shuffle64x4(v32, v32, 0, 2, 1, 3), v33);
            v10 = trunc128_256(v34);
            v11 = extract128_256(v34, 128);
        } while (v6 != v9);
        v35 = v_select32x8(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v33, v34);
        v36 = v_add32x4(v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v35, 128), trunc128_256(v35), 1, 3, 5, 7));
        v37 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v3 = v_add32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
    }
    *(uint32_u *)a4 = v3;
    return;
}
