#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141af3c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69420.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/physics/physics_1416bb370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/system/system_14501f480.h"
#include "americas/src/sub_story/game/task/ai_1452ee7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145429d30.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141af3c50(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_141af3c50_33 *v1, *v4;
    uint8_t v2, v3;
    uint64_t v5, v9, v11, v12, v14, v17, v18, v20, v27, v39;
    void *v6, *v10, *v13;
    struct s_141af3c50_34 *v7;
    uint16_t v8, v15;
    uint32_t v16, v41;
    v256_t v19, v21, v22, v30, v31, v32, v33, v34, v35, v37, v38;
    uint128_t v23, v24, v25, v26, v28, v29, v36;
    struct class_1461e0360 *v40;
    uint8_t local_a8[8];
    uint8_t local_a0[37];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    v1 = (struct s_141af3c50_33 *)sub_145429d30(((void *)(*(uint64_u *)(*(uint64_u *)&g_14a924b70 + 3208))), 0x3a49c013, 3);
    sub_144ec6720();
    if (v1 == NULL) {
        sub_144ec6670();
        return;
    }
    v2 = v1->f0x4_8;
    v3 = v2;
    if (v2 != 0) {
        v4 = v1;
        v5 = 0;
        do {
            v6 = ((char *)((void *)v4)) + v1->f0x6_16;
            v7 = (struct s_141af3c50_34 *)sub_1452ee7b0(((struct s_1452ee7b0_0 *)(v6)), 0xae0f4bdc);
            if (v7 == NULL) goto continue_b6;
            v8 = *(uint16_u *)&g_14a924d80;
            if (v8 == *(uint16_u *)&g_14a924d82) {
                sub_141af3f00((uint64_t)v8 + 16, v8);
                v9 = *(uint16_u *)&g_14a924d80;
            } else {
                v9 = v8;
            }
            v10 = *(ptr_u *)&g_14a924d78;
            *(uint16_u *)&g_14a924d80 = v9 + 1;
            v11 = (uint32_t)(uint16_t)v9 << 4;
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, ((char *)((void *)v7)) + v7->f0x4_32,   &v12);
            v13 = ((char *)(v10)) + v11;
            *(uint32_u *)(((char *)(v13)) + 12) = v12;
            *(uint32_u *)(((char *)(v13)) + 8) = *(uint32_u *)(((char *)(v6)) + 16);
            v3 = v1->f0x4_8;
        continue_b6:
            v5 = v5 + 1;
            v4 = ((struct s_141af3c50_33 *)(((char *)((void *)v4)) + 24));
        } while (v5 < v3);
    }
    v14 = v1->f0xc_16;
    v15 = *(uint16_u *)&g_14a924d80;
    v16 = v14 + 15;
    v17 = v16 & 0xfffffff0;
    __chkstk();
    v18 = (uint64_t)local_a8 - v17;
    if (v15 != 0) {
        v19 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v20 = (uint32_t)((uint64_t)v15 + 7) >> 3 << 5;
        v21 = zext256_64((uint64_t)v15 - 1);
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = u128(0x3, 0x2);
        v25 = u128(0x5, 0x4);
        v26 = u128(0x7, 0x6);
        v27 = 0;
        v28 = u128(0x300000002, 0x100000000);
        v29 = u128(0x700000006, 0x500000004);
        do {
            v30 = concat256_128(v24, v23);
            v31 = concat256_128(v26, v25);
            v32 = v_add64x4(v30, v256(0x8, 0x8, 0x8, 0x8));
            v33 = v_add64x4(v31, v256(0x8, 0x8, 0x8, 0x8));
            v34 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v31, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)), v_truncsats32to16x8(v_sgt64x4(xor256(v30, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22)));
            v35 = xor256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), v_eq32x8(v19, v19));
            v36 = ((uint128_t)v_truncsats32to16x4(extract128_256(v35, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v35));
            v37 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v36, v36, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v18,   v27,   v28,   trunc128_256(v37),   v29,   extract128_256(v37, 128));
            v38 = v_add32x8(concat256_128(v29, v28), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
            v27 = v27 + 32;
            v23 = trunc128_256(v32);
            v24 = extract128_256(v32, 128);
            v25 = trunc128_256(v33);
            v26 = extract128_256(v33, 128);
            v28 = trunc128_256(v38);
            v29 = extract128_256(v38, 128);
        } while (v20 != v27);
    }
    *(uint64_u *)local_a0 = v18;
    *(uint64_u *)&local_a0[8] = v14;
    *(uint128_u *)&local_a0[16] = 0;
    *(uint64_u *)&local_a0[29] = 0;
    v39 = v18 - 32;
    v40 = (struct class_1461e0360 *)sub_144f97130(64);
    ((struct class_1461e0340 *)((struct class_1461e0340 *)v40))->ctor_2();
    v40->f0x38_64 = 0;
    *(ptr_u *)&g_14a924d90 = v40;
    v41 = v16 >> 4;
    v40->vt = ((struct class_1461e0360_vtbl *)((void *)&g_1461e0360));
    *(ptr_u *)v39 = local_a0;
    *(uint8_t *)(v18 - 16) = 0;
    *(uint32_u *)(v18 - 24) = 4;
    sub_140b69420(((struct class_1461e0350 *)(v40)), v41, 16, 0, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    sub_144ec6670();
    return;
}

void sub_141af3f00(uint32_t a1, uint32_t a2)
{
    void *v1, *v7, *v12;
    uint64_t v2, v3, v4, v5, v6, v8, v10, v13;
    struct class_1466d0d10 *v9;
    uint16_t v11;

    v1 = *(ptr_u *)&g_14a924d78;
    v2 = (uint64_t)a1 << 4;
    v3 = sub_144d9c140(8, v2);
    v4 = a2;
    if (a2 != 0) {
        v5 = v4 << 4;
        v6 = 0;
        do {
            v7 = (void *)(v3 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_1466d0d10;
                *(uint64_u *)(((char *)(v7)) + 8) = *(uint64_u *)(((char *)(v1)) + v6 + 8);
            }
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    if (a2 != a1) {
        v8 = v4 << 4;
        v9 = (struct class_1466d0d10 *)(v3 + v8);
        v10 = v2 - v8;
        do {
            if (v9 != NULL) {
                v9->vt = ((struct class_1466d0d10_vtbl *)((void *)&g_1466d0d10));
                v9->f0x8_64 = 0;
            }
            v9 = ((struct class_1466d0d10 *)(((char *)((void *)v9)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    v11 = *(uint16_u *)&g_14a924d82;
    if (v11 != 0) {
        v12 = v1;
        v13 = (uint32_t)v11 << 4;
        do {
            VCALL(v12, 0)(v12, 0);
            v12 = ((char *)(v12)) + 16;
            v13 = v13 - 16;
        } while (v13 != 0);
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    *(uint16_u *)&g_14a924d82 = a1;
    *(uint64_u *)&g_14a924d78 = v3;
    return;
}
