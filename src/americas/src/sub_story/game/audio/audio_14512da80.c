#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14512da80.h"
#include "americas/src/sub_story/game/audio/audio_14026ba70.h"

__regs_t sub_14512da80(uint64_t a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint32_t a11)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint64_t r10;
    uint64_t r11;
    uint128_t v1, v11, v13, v16, v36, v37;
    float v2, v4, v8;
    int32_t v3, v5, v6, v7, v19, v20, v22, v23, v24, v25, v30, v31, v32, v33;
    uint64_t v9, v15, v17, v18, v27, v28, v34, v35;
    bool v10, v12, v26;
    int64_t v14, v21, v29;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbp;
    local_30 = rbx;
    local_48 = xmm12;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    v1 = *(uint128_t *)a4;
    v2 = as_f32(a11);
    v3 = a10;
    v4 = as_f32(a9);
    v5 = a8;
    v6 = a7;
    v7 = a6;
    v8 = as_f32(a5);
    v9 = (uint32_t)v1;
    v10 = (uint8_t)v1 > 7;
    if (__builtin_expect(!!(!v10), 0)) {
        if (!(0.0f > v8)) {
            local_138 = v_shuffle32x4(v1, v1, 2, 2, 2, 2);
            v11 = v_shuffle32x4(v1, v1, 3, 3, 3, 3);
            local_148 = v11;
            v12 = v2 >= 1.0f;
            if (__builtin_expect(!!((v12 & (((uint8_t)v1 != 0) & ((uint32_t)a2 == 2))) != 0), 0)) {
                v9 = 0;
            }
            v13 = v_shuffle32x4(v1, v1, 1, 1, 1, 1);
            v14 = (uint32_t)v1 >> 8;
            switch ((uint64_t)(uint8_t)v9) {
            case 0:
                if (!v12) {
                    v15 = 0;
                    v16 = 0;
                    goto L_b6;
                }
                v14 = f32_to_i64_trunc(v8 * 48000.0f);
                if (__builtin_expect(!!((uint32_t)v14 > 255), 0)) {
                    v15 = 1;
                    v16 = 0;
                    goto L_b6;
                }
                break;
            case 1:
                if ((uint32_t)v1 >= 0x10000) {
                    v15 = 1;
                    v16 = 0;
                    goto L_b6;
                }
                break;
            case 2:
                if ((uint32_t)v1 < 0x10000) goto L_b25;
                v17 = (uint64_t)local_f8;
                goto L_b14;
            case 3:
                if ((uint32_t)v1 < 0x10000) goto L_b29;
                v18 = (uint64_t)local_108;
                goto L_b17;
            case 4:
                goto L_b29;
            case 5:
                if ((uint32_t)v1 >= 0x10000) goto L_b21;
                v19 = a1;
                v20 = a2;
                goto L_b32;
            case 6:
                if ((uint32_t)v1 < 0x10000) goto L_b35;
                v19 = a1;
                goto L_b9;
            case 7:
                goto L_b35;
            default:
                __unreachable();
            }
            v21 = sub_14026ba70(v7, &local_148);
            local_138 = 0;
            if (__builtin_expect(!!((uint32_t)v21 >= 256), 1)) {
                v11 = local_148;
                v14 = (uint32_t)v21;
                v17 = (uint64_t)local_f8;
                goto L_b14;
            }
            a2 = (uint32_t)a2;
            a1 = (uint32_t)a1;
        L_b25:
            v22 = (uint32_t)sub_14026ba70(v6, &local_148);
            local_138 = 0;
            if (v22 >= 256) {
                v11 = local_148;
                v14 = v22;
                v18 = (uint64_t)local_108;
                goto L_b17;
            }
            a2 = (uint32_t)a2;
            a1 = (uint32_t)a1;
            v14 = v22;
        L_b29:
            if (!(v4 >= 0.0f)) {
                v16 = 0;
                goto L_b30;
            }
            v23 = (uint32_t)sub_14026ba70(v4, &local_148);
            local_138 = 0;
            if (v23 > 255) {
                v14 = v23;
                goto L_b21;
            }
            v19 = a1;
            v20 = a2;
        L_b32:
            v24 = (uint32_t)sub_14026ba70(v3, &local_148);
            v13 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
            local_138 = 0;
            if (v24 >= 256) {
                v11 = local_148;
                v14 = v24;
                goto L_b9;
            }
            a2 = v20;
            v14 = v24;
        L_b35:
            if ((uint32_t)a2 - 1 < 2) {
                v15 = 0;
                v16 = 0x3f800000;
                goto L_b6;
            }
            v16 = 0x3f800000;
            v15 = 0;
            goto L_b36;
        }
    }
    v13 = v_shuffle32x4(v1, v1, 1, 1, 1, 1);
    v25 = v10 ? 0 : (uint32_t)(uint8_t)v1;
    v14 = (uint32_t)v1 >> 8;
    local_138 = v_shuffle32x4(v1, v1, 2, 2, 2, 2);
    v11 = v_shuffle32x4(v1, v1, 3, 3, 3, 3);
    local_148 = v11;
    v26 = !(v2 >= 1.0f);
    v27 = v26 ? v25 : ((uint32_t)a2 != 2 ? v25 : (v25 != 0 ? 0 : v25));
    v28 = *(int32_u *)(g_146770da4 + (v27 << 2)) + (uint64_t)g_146770da4;
    switch (v27) {
    case 0:
        if (__builtin_expect(!!(v26), 1)) {
            v15 = 0;
            v16 = 0;
            goto L_b6;
        }
        v14 = f32_to_i64_trunc(f32_max_x86(0.0f, v8) * 48000.0f);
        if ((uint32_t)v14 >= 256) {
            v15 = 1;
            v16 = 0;
            goto L_b6;
        }
        break;
    case 1:
        if ((uint32_t)v1 > 0xffff) {
            v15 = 1;
            v16 = 0;
            goto L_b6;
        }
        break;
    case 2:
        if ((uint32_t)v1 < 0x10000) goto L_14512e407;
        v17 = (uint64_t)local_b8;
        goto L_b14;
    case 3:
        if ((uint32_t)v1 < 0x10000) goto L_b60;
        v18 = (uint64_t)local_c8;
        goto L_b17;
    case 4:
        goto L_b60;
    case 5:
        if ((uint32_t)v1 > 0xffff) goto L_b21;
        goto L_14512e3bc;
    case 6:
        if ((uint32_t)v1 < 0x10000) goto L_b56;
        goto L_b43;
    case 7:
        goto L_b56;
    default:
        __indirect_jump(__undef64(),   v9,   v28,   g_146770da4,   v14,   (uint32_t)a1,   a4,   a3,   v25,   a4,   r10,   r11,   0,   (uint32_t)a2);
    }
    v29 = sub_14026ba70(v7, &local_148);
    local_138 = 0;
    if (__builtin_expect(!!((uint32_t)v29 >= 256), 0)) {
        v11 = local_148;
        v14 = (uint32_t)v29;
        v17 = (uint64_t)local_b8;
        goto L_b14;
    }
L_14512e407:
    v30 = (uint32_t)sub_14026ba70(v6, &local_148);
    local_138 = 0;
    if (__builtin_expect(!!(v30 >= 256), 0)) {
        v11 = local_148;
        v14 = v30;
        v18 = (uint64_t)local_c8;
        goto L_b17;
    }
    v14 = v30;
L_b60:
    if (__builtin_expect(!!(v4 >= 0.0f), 0)) {
        v31 = (uint32_t)sub_14026ba70(v4, &local_148);
        local_138 = 0;
        if (v31 <= 255) {
        L_14512e3bc:
            v32 = (uint32_t)sub_14026ba70(v3, &local_148);
            v13 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
            local_138 = 0;
            if (v32 >= 256) {
                v11 = local_148;
                v14 = v32;
                goto L_b43;
            }
            v14 = v32;
        L_b56:
            if ((uint32_t)a2 - 1 <= 1) {
                v15 = 0;
                v16 = 0x3f800000;
                goto L_b6;
            }
            v16 = 0x3f800000;
            v15 = 0;
        L_b36:
            if (__builtin_expect(!!(!(as_f32((uint32_t)v16) > v2)), 1)) {
                v15 = 7;
            }
        L_b6:
            sub_14512e470(a3, 1024);
            v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
            return __regs(  v33,   v16);
        L_b9:
            local_118 = v11;
            ((void (*)(FD_ANYARGS))sub_14512e530)(a3, &local_138, &local_118, 196);
            if (v19 == 0) {
                sub_14512e500(a3, v13, 0.0f);
                v15 = 6;
                v16 = 0;
                v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
                *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
                return __regs(  v33,   v16);
            }
            local_128 = v13;
            v34 = (uint64_t)&local_128;
            sub_14512e870(a3, v34);
            v15 = 6;
            v16 = 0;
            v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
            return __regs(  v33,   v16);
        L_b14:
            *(uint128_t *)v17 = v11;
            sub_14512e530(a3, &local_138, v17);
            v15 = 2;
            v16 = 0;
            v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
            return __regs(  v33,   v16);
        L_b17:
            *(uint128_t *)v18 = v11;
            sub_14512e530(a3, &local_138, v18);
            sub_14512e500(a3, 1.0f, v5);
            v15 = 3;
            v16 = 0;
            v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
            return __regs(  v33,   v16);
        L_b43:
            local_d8 = v11;
            sub_14512e530(a3, &local_138, &local_d8);
            if ((uint32_t)a1 == 0) {
                sub_14512e500(a3, v13, 0.0f);
                v15 = 6;
                v16 = 0;
                v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
                *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
                return __regs(  v33,   v16);
            }
            local_e8 = v13;
            v35 = (uint64_t)&local_e8;
            sub_14512e870(a3, v35);
            v15 = 6;
            v16 = 0;
            v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
            *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
            return __regs(  v33,   v16);
        }
        v14 = v31;
    L_b21:
        v36 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
        sub_14512e470(a3, 1024);
        *(uint128_t *)a3 = v36;
        *(uint128_t *)(a3 + 16) = v36;
        *(uint128_t *)(a3 + 32) = v36;
        *(uint128_t *)(a3 + 48) = v36;
        *(uint128_t *)(a3 + 64) = v36;
        *(uint128_t *)(a3 + 80) = v36;
        *(uint128_t *)(a3 + 96) = v36;
        *(uint128_t *)(a3 + 112) = v36;
        *(uint128_t *)(a3 + 128) = v36;
        *(uint128_t *)(a3 + 144) = v36;
        *(uint128_t *)(a3 + 160) = v36;
        *(uint128_t *)(a3 + 176) = v36;
        *(uint128_t *)(a3 + 192) = v36;
        *(uint128_t *)(a3 + 208) = v36;
        *(uint128_t *)(a3 + 224) = v36;
        *(uint128_t *)(a3 + 240) = v36;
        *(uint128_t *)(a3 + 256) = v36;
        *(uint128_t *)(a3 + 272) = v36;
        *(uint128_t *)(a3 + 288) = v36;
        *(uint128_t *)(a3 + 304) = v36;
        *(uint128_t *)(a3 + 320) = v36;
        *(uint128_t *)(a3 + 336) = v36;
        *(uint128_t *)(a3 + 352) = v36;
        *(uint128_t *)(a3 + 368) = v36;
        *(uint128_t *)(a3 + 384) = v36;
        *(uint128_t *)(a3 + 400) = v36;
        *(uint128_t *)(a3 + 416) = v36;
        *(uint128_t *)(a3 + 432) = v36;
        *(uint128_t *)(a3 + 448) = v36;
        *(uint128_t *)(a3 + 464) = v36;
        *(uint128_t *)(a3 + 480) = v36;
        *(uint128_t *)(a3 + 496) = v36;
        *(uint128_t *)(a3 + 512) = v36;
        *(uint128_t *)(a3 + 528) = v36;
        *(uint128_t *)(a3 + 544) = v36;
        *(uint128_t *)(a3 + 560) = v36;
        *(uint128_t *)(a3 + 576) = v36;
        *(uint128_t *)(a3 + 592) = v36;
        *(uint128_t *)(a3 + 608) = v36;
        *(uint128_t *)(a3 + 624) = v36;
        *(uint128_t *)(a3 + 640) = v36;
        *(uint128_t *)(a3 + 656) = v36;
        *(uint128_t *)(a3 + 672) = v36;
        *(uint128_t *)(a3 + 688) = v36;
        *(uint128_t *)(a3 + 704) = v36;
        *(uint128_t *)(a3 + 720) = v36;
        *(uint128_t *)(a3 + 736) = v36;
        *(uint128_t *)(a3 + 752) = v36;
        *(uint128_t *)(a3 + 768) = v36;
        *(uint128_t *)(a3 + 784) = v36;
        *(uint128_t *)(a3 + 800) = v36;
        *(uint128_t *)(a3 + 816) = v36;
        *(uint128_t *)(a3 + 832) = v36;
        *(uint128_t *)(a3 + 848) = v36;
        *(uint128_t *)(a3 + 864) = v36;
        *(uint128_t *)(a3 + 880) = v36;
        *(uint128_t *)(a3 + 896) = v36;
        *(uint128_t *)(a3 + 912) = v36;
        *(uint128_t *)(a3 + 928) = v36;
        *(uint128_t *)(a3 + 944) = v36;
        *(uint128_t *)(a3 + 960) = v36;
        *(uint128_t *)(a3 + 976) = v36;
        *(uint128_t *)(a3 + 992) = v36;
        *(uint128_t *)(a3 + 1008) = v36;
        v15 = 5;
        v16 = 0;
        v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
        *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
        return __regs(  v33,   v16);
    }
    v16 = 0;
L_b30:
    v37 = v_shuffle32x4((uint128_t)v5, (uint128_t)v5, 0, 0, 0, 0);
    sub_14512e470(a3, 1024);
    *(uint128_t *)a3 = v37;
    *(uint128_t *)(a3 + 16) = v37;
    *(uint128_t *)(a3 + 32) = v37;
    *(uint128_t *)(a3 + 48) = v37;
    *(uint128_t *)(a3 + 64) = v37;
    *(uint128_t *)(a3 + 80) = v37;
    *(uint128_t *)(a3 + 96) = v37;
    *(uint128_t *)(a3 + 112) = v37;
    *(uint128_t *)(a3 + 128) = v37;
    *(uint128_t *)(a3 + 144) = v37;
    *(uint128_t *)(a3 + 160) = v37;
    *(uint128_t *)(a3 + 176) = v37;
    *(uint128_t *)(a3 + 192) = v37;
    *(uint128_t *)(a3 + 208) = v37;
    *(uint128_t *)(a3 + 224) = v37;
    *(uint128_t *)(a3 + 240) = v37;
    *(uint128_t *)(a3 + 256) = v37;
    *(uint128_t *)(a3 + 272) = v37;
    *(uint128_t *)(a3 + 288) = v37;
    *(uint128_t *)(a3 + 304) = v37;
    *(uint128_t *)(a3 + 320) = v37;
    *(uint128_t *)(a3 + 336) = v37;
    *(uint128_t *)(a3 + 352) = v37;
    *(uint128_t *)(a3 + 368) = v37;
    *(uint128_t *)(a3 + 384) = v37;
    *(uint128_t *)(a3 + 400) = v37;
    *(uint128_t *)(a3 + 416) = v37;
    *(uint128_t *)(a3 + 432) = v37;
    *(uint128_t *)(a3 + 448) = v37;
    *(uint128_t *)(a3 + 464) = v37;
    *(uint128_t *)(a3 + 480) = v37;
    *(uint128_t *)(a3 + 496) = v37;
    *(uint128_t *)(a3 + 512) = v37;
    *(uint128_t *)(a3 + 528) = v37;
    *(uint128_t *)(a3 + 544) = v37;
    *(uint128_t *)(a3 + 560) = v37;
    *(uint128_t *)(a3 + 576) = v37;
    *(uint128_t *)(a3 + 592) = v37;
    *(uint128_t *)(a3 + 608) = v37;
    *(uint128_t *)(a3 + 624) = v37;
    *(uint128_t *)(a3 + 640) = v37;
    *(uint128_t *)(a3 + 656) = v37;
    *(uint128_t *)(a3 + 672) = v37;
    *(uint128_t *)(a3 + 688) = v37;
    *(uint128_t *)(a3 + 704) = v37;
    *(uint128_t *)(a3 + 720) = v37;
    *(uint128_t *)(a3 + 736) = v37;
    *(uint128_t *)(a3 + 752) = v37;
    *(uint128_t *)(a3 + 768) = v37;
    *(uint128_t *)(a3 + 784) = v37;
    *(uint128_t *)(a3 + 800) = v37;
    *(uint128_t *)(a3 + 816) = v37;
    *(uint128_t *)(a3 + 832) = v37;
    *(uint128_t *)(a3 + 848) = v37;
    *(uint128_t *)(a3 + 864) = v37;
    *(uint128_t *)(a3 + 880) = v37;
    *(uint128_t *)(a3 + 896) = v37;
    *(uint128_t *)(a3 + 912) = v37;
    *(uint128_t *)(a3 + 928) = v37;
    *(uint128_t *)(a3 + 944) = v37;
    *(uint128_t *)(a3 + 960) = v37;
    *(uint128_t *)(a3 + 976) = v37;
    *(uint128_t *)(a3 + 992) = v37;
    *(uint128_t *)(a3 + 1008) = v37;
    v15 = 4;
    v33 = ((uint32_t)v14 << 8) + v15 - 0x10000;
    *(uint128_t *)a4 = v_shuffle32x4(v_shuffle32x4((uint128_t)v33, v13, 0, 5, 2, 3), v_shuffle64x2(local_138, local_148, 0, 2), 0, 1, 4, 6);
    return __regs(  v33,   v16);
}

__regs_t sub_14512e470(void *a1, uint64_t a2)
{
    uint64_t r10;
    uint64_t r11;
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5;

    v2 = a1 - (-(uint32_t)a2 & 0x7f);
    v1 = a1 + a2;
    v3 = ((uint32_t)a2 >> 4) & 7;
    if (v3 != 0) {
        v4 = (uint64_t)v3 - 1;
        v5 = *(int32_u *)(g_14674c288 + (v4 << 2)) + (uint64_t)g_14674c288;
        switch (v4) {
        case 0:
            goto L_b9;
        case 1:
            goto L_b8;
        case 2:
            goto L_b7;
        case 3:
            goto L_b6;
        case 4:
            break;
        case 5:
            goto L_b4;
        case 6:
            *(uint128_t *)(v2 + 16) = 0;
            *(uint128_t *)(v2 + 32) = 0;
            break;
        default:
            __indirect_jump(__undef64(),   v1,   v2,   v5,   g_14674c288,   772,   r10,   r11);
        }
        *(uint128_t *)(v2 + 48) = 0;
        goto L_b6;
    }
L_b2:
    *(uint128_t *)v2 = 0;
    *(uint128_t *)(v2 + 16) = 0;
L_b4:
    *(uint128_t *)(v2 + 32) = 0;
    *(uint128_t *)(v2 + 48) = 0;
L_b6:
    *(uint128_t *)(v2 + 64) = 0;
L_b7:
    *(uint128_t *)(v2 + 80) = 0;
L_b8:
    *(uint128_t *)(v2 + 96) = 0;
L_b9:
    *(uint128_t *)(v2 + 112) = 0;
    v2 = v2 + 128;
    if ((uint64_t)v2 < (uint64_t)v1) goto L_b2;
    return __regs(  (uint64_t)v1,   0);
}

void sub_14512e500(void *a1, float a2, float a3)
{
    uint128_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = (uint128_t)as_u32(a2);
    v2 = (uint128_t)as_u32(a3 - a2);
    v3 = 0;
    do {
        v4 = a1 + v3;
        *(uint128_t *)v4 = v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)v4, v_shuffle32x4(v1, v1, 0, 0, 0, 0));
        v3 = v3 + 16;
    } while ((uint32_t)v3 != 1024);
    return;
}

void sub_14512e530(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;

    v1 = *(uint128_t *)a3;
    v2 = v_fmuladd32x4(v1, u128(0x4040000040000000, 0x3f80000000000000), *(uint128_u *)a2);
    v3 = v_fmul32x4(v1, u128(0x4140000041400000, 0x4140000041400000));
    v4 = v_fmul32x4(v1, u128(0x4100000041000000, 0x4100000041000000));
    v5 = v_fmul32x4(v1, u128(0x4080000040800000, 0x4080000040800000));
    v6 = v_fadd32x4(v2, v3);
    *(uint128_t *)a1 = v2;
    v7 = v_fadd32x4(v6, v5);
    *(uint128_t *)(a1 + 16) = v_fadd32x4(v2, v5);
    *(uint128_t *)(a1 + 32) = v_fadd32x4(v2, v4);
    *(uint128_t *)(a1 + 48) = v6;
    v8 = v_fadd32x4(v7, v3);
    *(uint128_t *)(a1 + 64) = v7;
    v9 = v_fadd32x4(v8, v5);
    *(uint128_t *)(a1 + 80) = v_fadd32x4(v7, v5);
    *(uint128_t *)(a1 + 96) = v_fadd32x4(v7, v4);
    *(uint128_t *)(a1 + 112) = v8;
    v10 = v_fadd32x4(v9, v3);
    *(uint128_t *)(a1 + 128) = v9;
    v11 = v_fadd32x4(v10, v5);
    *(uint128_t *)(a1 + 144) = v_fadd32x4(v9, v5);
    *(uint128_t *)(a1 + 160) = v_fadd32x4(v9, v4);
    *(uint128_t *)(a1 + 176) = v10;
    v12 = v_fadd32x4(v11, v3);
    *(uint128_t *)(a1 + 192) = v11;
    v13 = v_fadd32x4(v12, v5);
    *(uint128_t *)(a1 + 208) = v_fadd32x4(v11, v5);
    *(uint128_t *)(a1 + 224) = v_fadd32x4(v11, v4);
    *(uint128_t *)(a1 + 240) = v12;
    v14 = v_fadd32x4(v13, v3);
    *(uint128_t *)(a1 + 256) = v13;
    v15 = v_fadd32x4(v14, v5);
    *(uint128_t *)(a1 + 272) = v_fadd32x4(v13, v5);
    *(uint128_t *)(a1 + 288) = v_fadd32x4(v13, v4);
    *(uint128_t *)(a1 + 304) = v14;
    v16 = v_fadd32x4(v15, v3);
    *(uint128_t *)(a1 + 320) = v15;
    v17 = v_fadd32x4(v16, v5);
    *(uint128_t *)(a1 + 336) = v_fadd32x4(v15, v5);
    *(uint128_t *)(a1 + 352) = v_fadd32x4(v15, v4);
    *(uint128_t *)(a1 + 368) = v16;
    v18 = v_fadd32x4(v17, v3);
    *(uint128_t *)(a1 + 384) = v17;
    v19 = v_fadd32x4(v18, v5);
    *(uint128_t *)(a1 + 400) = v_fadd32x4(v17, v5);
    *(uint128_t *)(a1 + 416) = v_fadd32x4(v17, v4);
    *(uint128_t *)(a1 + 432) = v18;
    v20 = v_fadd32x4(v19, v3);
    *(uint128_t *)(a1 + 448) = v19;
    v21 = v_fadd32x4(v20, v5);
    *(uint128_t *)(a1 + 464) = v_fadd32x4(v19, v5);
    *(uint128_t *)(a1 + 480) = v_fadd32x4(v19, v4);
    *(uint128_t *)(a1 + 496) = v20;
    v22 = v_fadd32x4(v21, v3);
    *(uint128_t *)(a1 + 512) = v21;
    v23 = v_fadd32x4(v22, v5);
    *(uint128_t *)(a1 + 528) = v_fadd32x4(v21, v5);
    *(uint128_t *)(a1 + 544) = v_fadd32x4(v21, v4);
    *(uint128_t *)(a1 + 560) = v22;
    v24 = v_fadd32x4(v23, v3);
    *(uint128_t *)(a1 + 576) = v23;
    v25 = v_fadd32x4(v24, v5);
    *(uint128_t *)(a1 + 592) = v_fadd32x4(v23, v5);
    *(uint128_t *)(a1 + 608) = v_fadd32x4(v23, v4);
    *(uint128_t *)(a1 + 624) = v24;
    v26 = v_fadd32x4(v25, v3);
    *(uint128_t *)(a1 + 640) = v25;
    v27 = v_fadd32x4(v26, v5);
    *(uint128_t *)(a1 + 656) = v_fadd32x4(v25, v5);
    *(uint128_t *)(a1 + 672) = v_fadd32x4(v25, v4);
    *(uint128_t *)(a1 + 688) = v26;
    v28 = v_fadd32x4(v27, v3);
    *(uint128_t *)(a1 + 704) = v27;
    v29 = v_fadd32x4(v28, v5);
    *(uint128_t *)(a1 + 720) = v_fadd32x4(v27, v5);
    *(uint128_t *)(a1 + 736) = v_fadd32x4(v27, v4);
    *(uint128_t *)(a1 + 752) = v28;
    v30 = v_fadd32x4(v29, v3);
    *(uint128_t *)(a1 + 768) = v29;
    v31 = v_fadd32x4(v30, v5);
    *(uint128_t *)(a1 + 784) = v_fadd32x4(v29, v5);
    *(uint128_t *)(a1 + 800) = v_fadd32x4(v29, v4);
    *(uint128_t *)(a1 + 816) = v30;
    v32 = v_fadd32x4(v31, v3);
    *(uint128_t *)(a1 + 832) = v31;
    v33 = v_fadd32x4(v32, v5);
    *(uint128_t *)(a1 + 848) = v_fadd32x4(v31, v5);
    *(uint128_t *)(a1 + 864) = v_fadd32x4(v31, v4);
    *(uint128_t *)(a1 + 880) = v32;
    v34 = v_fadd32x4(v33, v3);
    *(uint128_t *)(a1 + 896) = v33;
    v35 = v_fadd32x4(v34, v5);
    *(uint128_t *)(a1 + 912) = v_fadd32x4(v33, v5);
    *(uint128_t *)(a1 + 928) = v_fadd32x4(v33, v4);
    *(uint128_t *)(a1 + 944) = v34;
    v36 = v_fadd32x4(v35, v3);
    *(uint128_t *)(a1 + 960) = v35;
    *(uint128_t *)(a1 + 976) = v_fadd32x4(v35, v5);
    *(uint128_t *)(a1 + 992) = v_fadd32x4(v35, v4);
    *(uint128_t *)(a1 + 1008) = v36;
    v37 = (uint128_t)as_u32(as_f32((uint32_t)v36) + as_f32((uint32_t)v5));
    *(uint128_t *)a2 = v_shuffle32x4(v37, v37, 0, 0, 0, 0);
    return;
}

void sub_14512e870(void *a1, void *a2)
{
    uint128_t v1, v4, v5, v6, v8, v9, v10, v12, v13, v14, v16, v17, v18;
    uint64_t v2;
    void *v3, *v7, *v11, *v15;

    v1 = *(uint128_t *)a2;
    v2 = 0;
    do {
        v3 = a1 + v2;
        v4 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0xc0b8aa3bc0b8aa3b, 0xc0b8aa3bc0b8aa3b), *(uint128_u *)v3), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v5 = v_ftosi_rne32x4(v_fadd32x4(v4, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v6 = v_fsub32x4(v4, v_sitof32x4(v5));
        v7 = v3 + 16;
        v8 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0xc0b8aa3bc0b8aa3b, 0xc0b8aa3bc0b8aa3b), *(uint128_u *)v7), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v9 = v_ftosi_rne32x4(v_fadd32x4(v8, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v10 = v_fsub32x4(v8, v_sitof32x4(v9));
        v11 = v3 + 32;
        v12 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0xc0b8aa3bc0b8aa3b, 0xc0b8aa3bc0b8aa3b), *(uint128_u *)v11), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v13 = v_ftosi_rne32x4(v_fadd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v14 = v_fsub32x4(v12, v_sitof32x4(v13));
        v15 = v3 + 48;
        v16 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(u128(0xc0b8aa3bc0b8aa3b, 0xc0b8aa3bc0b8aa3b), *(uint128_u *)v15), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
        v17 = v_ftosi_rne32x4(v_fadd32x4(v16, u128(0xbf000000bf000000, 0xbf000000bf000000)));
        v18 = v_fsub32x4(v16, v_sitof32x4(v17));
        *(uint128_t *)v3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, v_fmuladd32x4(v6, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x4(v_add32x4(v_shl32x4(v5, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f82635d3f82635d, 0x3f82635d3f82635d)), u128(0xbc98d751bc98d751, 0xbc98d751bc98d751)), v1);
        *(uint128_t *)v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, v_fmuladd32x4(v10, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x4(v_add32x4(v_shl32x4(v9, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f82635d3f82635d, 0x3f82635d3f82635d)), u128(0xbc98d751bc98d751, 0xbc98d751bc98d751)), v1);
        *(uint128_t *)v11 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, v_fmuladd32x4(v14, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x4(v_add32x4(v_shl32x4(v13, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f82635d3f82635d, 0x3f82635d3f82635d)), u128(0xbc98d751bc98d751, 0xbc98d751bc98d751)), v1);
        *(uint128_t *)v15 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, v_fmuladd32x4(v18, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016)), v_fmul32x4(v_add32x4(v_shl32x4(v17, 23), u128(0x3f8000003f800000, 0x3f8000003f800000)), u128(0x3f82635d3f82635d, 0x3f82635d3f82635d)), u128(0xbc98d751bc98d751, 0xbc98d751bc98d751)), v1);
        v2 = v2 + 64;
    } while ((uint32_t)v2 != 1024);
    return;
}
