#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165d0b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/renderer/renderer_145794b70.h"

void sub_14165d0b0(void *a1)
{
    uint64_t v1, v3, v12, v15;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v13, v14, v16;
    void *v6, *v8;
    uint8_t local_38[13];

    if (*(uint8_t *)((uint64_t)a1 + 0x131f18) != 0) {
        return;
    }
    *(uint64_u *)&local_38[5] = 0;
    *(uint64_u *)local_38 = 0;
    v1 = 0;
    v2 = 0;
    do {
        sub_14165d210(local_38, "nodes%d", (uint32_t)v1);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_38,   &v3);
        v4 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)((uint32_t)v3 % *(uint32_u *)&g_14abcc550) << 2));
        if (v4 == -1) {
            v5 = 0x3fffff;
            goto continue_b6;
        }
        v6 = *(ptr_u *)&g_14abcc538;
        v7 = v4;
        for (;;) {
            v8 = v6 + (uint64_t)v7 * 12;
            if (*(uint32_u *)v8 != (uint32_t)v3) goto continue_14165d130;
            v9 = *(uint32_u *)(v8 + 4);
            if (v9 == -1) {
                v5 = 0x3fffff;
                break;
            }
            v5 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v9 & 0x3fffff);
            break;
        continue_14165d130:
            v10 = *(uint32_u *)(v8 + 8);
            if (v10 == -1) {
                v5 = 0x3fffff;
                break;
            }
            v7 = v10;
        }
    continue_b6:
        *(uint32_u *)((uint64_t)a1 + (v1 << 2) + 0x12b548) = v5;
        v11 = v2 + 1 - ((~v5 & 0x3fffff) == 0);
        v1 = v1 + 1;
        v2 = v11;
    } while (v1 != 4800);
    sub_14165d250((uint64_t)a1 + 0x130048, v11);
    v12 = 0;
    v13 = 0;
    do {
        v14 = *(uint32_u *)((uint64_t)a1 + (v12 << 2) + 0x12b548);
        if ((~v14 & 0x3fffff) != 0) {
            v15 = *(uint64_u *)((uint64_t)a1 + 0x130050) + (uint64_t)v13 * 20;
            *(uint32_u *)v15 = v14;
            *(uint32_u *)(v15 + 4) = v12;
            v16 = (uint16_t)v12 / 60;
            *(uint32_u *)(v15 + 8) = (uint32_t)v12 % 60;
            *(uint32_u *)(v15 + 12) = v16;
            *(uint8_t *)(v15 + 16) = 1;
            v13 = v13 + 1;
        }
        v12 = v12 + 1;
    } while (v12 != 4800);
    return;
}

void *sub_14165d210(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    local_10 = (uint64_t)shadow_2;
    sub_144e4cc60(a1, 13, a2, shadow_2);
    return a1;
}

void sub_14165d250(struct s_14165d250_0 *a1, uint32_t a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    uint32_t v1, v2;
    uint64_t v3, v6, v7, v10, v11;
    v256_t v4, v5, v8, v9, v19, v20, v21, v22, v23;
    void *v12, *v13, *v14, *v15, *v16, *v17, *v18;
    uint128_t v24, v25;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
    } else {
        sub_145795050(a1, a2);
        v2 = a1->f0x4_32;
        xmm4 = __clobbered_xmm4;
        ymm4h = __clobbered_ymm4h;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v3 = v2;
    v4 = concat256_128(ymm4h, xmm4);
    v5 = v_eq32x8(v4, v4);
    v6 = (uint64_t)a2 * 20 - ((v3 << 2) + (v3 << 4)) - 20;
    v7 = (v6 / 20 + 8) & 0xfffffffffffffff8;
    v8 = zext256_64(mulhi_u64(v6, 0xcccccccccccccccd));
    v9 = or256(v_lshr64x4(v_shuffle64x4(v8, v8, 0, 0, 0, 0), 4), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v10 = v3 * 20 + a1->f0x8_64;
    v11 = 0;
    do {
        v12 = (void *)(v10 + 40);
        v13 = (void *)(v10 + 60);
        v14 = (void *)(v10 + 20);
        v15 = (void *)(v10 + 120);
        v16 = (void *)(v10 + 140);
        v17 = (void *)(v10 + 80);
        v18 = (void *)(v10 + 100);
        v19 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v20 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v15, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v17, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v12, (uint128_t)(uint64_t)v13, 0, 2), v_shuffle64x2((uint128_t)v10, (uint128_t)(uint64_t)v14, 0, 2)), v256(0, 0, 0, 0))));
        v21 = xor256(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v5);
        v22 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v19, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
        v23 = xor256(v_shuffle64x4(v22, v22, 0, 2, 1, 3), v5);
        v24 = (((uint128_t)v_truncsats32to16x4(extract128_256(v23, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v23))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21)));
        if (((uint8_t)v24 & 1) != 0) {
            *(uint32_u *)v10 = 0x3fffff;
        }
        v25 = v_shuffle32x4(v24, v24, 0, 2, 1, 3);
        if (((uint8_t)(v25 >> 16) & 1) != 0) {
            *(uint32_u *)v14 = 0x3fffff;
        }
        if (((uint8_t)(v25 >> 32) & 1) != 0) {
            *(uint32_u *)v12 = 0x3fffff;
        }
        if (((uint8_t)(v25 >> 48) & 1) != 0) {
            *(uint32_u *)v13 = 0x3fffff;
        }
        if (((uint8_t)(v25 >> 64) & 1) != 0) {
            *(uint32_u *)v17 = 0x3fffff;
        }
        if (((uint8_t)(v25 >> 80) & 1) != 0) {
            *(uint32_u *)v18 = 0x3fffff;
        }
        if (((uint8_t)(v25 >> 96) & 1) != 0) {
            *(uint32_u *)v15 = 0x3fffff;
        }
        if (((uint8_t)(v25 >> 112) & 1) != 0) {
            *(uint32_u *)v16 = 0x3fffff;
        }
        v11 = v11 + 8;
        v10 = v10 + 160;
    } while (v7 != v11);
    a1->f0x4_32 = a2;
    return;
}
