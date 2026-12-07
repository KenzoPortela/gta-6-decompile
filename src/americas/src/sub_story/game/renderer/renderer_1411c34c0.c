#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c34c0.h"
#include "americas/src/sub_story/game/camera/camera_140a55a80.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"
#include "americas/src/sub_story/game/physics/physics_145519f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1455c01f0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_1411c34c0(void *a1, void *a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v3, v4, v6, v15, v20, v26, v32, v34, v36, v43, v57, v58;
    int32_t v2, v9, v11, v12, v21;
    uint8_t v5, v13, v55;
    void *v7, *v8, *v23, *v24, *v25, *v27, *v28, *v29, *v30, *v31, *v33, *v56;
    uint32_t v10, v14, v16, v18, v19, v22;
    uint128_t v17, v39, v40, v41, v42, v44, v45, v52;
    v256_t v35, v37, v38, v46, v47, v48, v49, v50, v51, v53, v54;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[48];
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = a9;
    *(uint64_u *)&local_c8[40] = a3;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        v3 = (uint64_t)local_98;
        v4 = 0;
        v5 = 0;
        v6 = 0;
    } else {
        v7 = (void *)a8;
        v8 = (void *)a5;
        *(ptr_u *)&local_c8[24] = a1;
        v6 = 0;
        v9 = v2;
        for (;;) {
            v10 = 1024 - (uint32_t)v6;
            v11 = (int32_t)v10 >> 2;
            v12 = v9 < v11 ? v9 : v11;
            if (v10 < 4) break;
            v13 = *(uint8_t *)&g_1499a9fc0;
            if (v13 == 255) {
                v14 = 0;
            } else {
                v15 = *(uint64_u *)&g_1499a9fb8 + (uint64_t)v13 * 40;
                v14 = (int32_t)((uint32_t)((*(uint32_u *)(v15 + 20) * (uint64_t)*(uint32_u *)(v15 + 4)) >> 2) + 3) >> 2;
            }
            v16 = *(uint32_u *)v7;
            v17 = *(uint128_t *)a10;
            v18 = v16 + v12;
            v19 = v14 < v18 ? v14 : v18;
            if (a11 == 0) {
                *(uint128_t *)local_c8 = v17;
                v20 = sub_1455c01f0(a2, *(uint64_u *)&local_c8[40], (uint32_t)v6, v16, v19, local_c8);
            } else {
                local_d8 = v17;
                v20 = sub_1435cb3a0(a2, *(uint64_u *)&local_c8[40], a4, v8, a6, a7, (uint32_t)v6, v16, v19, &local_d8);
            }
            *(uint32_u *)v1 = *(uint32_u *)v1 - v12;
            *(uint32_u *)v7 = *(uint32_u *)v7 + v12;
            v6 = (uint32_t)v20;
            v21 = *(uint32_u *)v1;
            if (v21 <= 0) {
                xmm5 = __clobbered_xmm5;
                ymm5h = __clobbered_ymm5h;
                break;
            }
            v9 = v21;
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v22 = a11;
        *(ptr_u *)&local_c8[32] = a2;
        if (v22 == 1 && (uint32_t)v6 != 0) {
            v23 = (void *)a7;
            v24 = (void *)a6;
            v1 = 0;
            do {
                v25 = (void *)a5;
                v26 = (uint64_t)(uint32_t)v1 << 2;
                v27 = a4 + v26;
                v28 = v25 + v26;
                v29 = v24 + v26;
                v30 = v23 + v26;
                local_e8 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v27, (uint128_t)*(uint32_u *)v28, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v29, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v30, 0, 1, 2, 4);
                if ((uint8_t)sub_1453e1030(&local_e8) == 0) {
                    v31 = *(ptr_u *)&local_c8[32];
                    v32 = (int64_t)(int32_t)v6 << 2;
                    *(uint32_u *)(v31 + v26) = *(uint32_u *)(v31 + v32 - 4);
                    v33 = *(ptr_u *)&local_c8[40];
                    *(uint32_u *)(v33 + v26) = *(uint32_u *)(v33 + v32 - 4);
                    *(uint32_u *)v27 = *(uint32_u *)(a4 + v32 - 4);
                    *(uint32_u *)v28 = *(uint32_u *)(v25 + v32 - 4);
                    *(uint32_u *)v29 = *(uint32_u *)(v24 + v32 - 4);
                    *(uint32_u *)v30 = *(uint32_u *)(v23 + v32 - 4);
                    v6 = (uint32_t)v6 - 1;
                } else {
                    v1 = (uint32_t)v1 + 1;
                }
            } while ((uint32_t)v1 < (uint32_t)v6);
            xmm5 = __clobbered_xmm5;
            ymm5h = __clobbered_ymm5h;
        }
        v4 = (int32_t)v6;
        v34 = ((v4 << 2) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v3 = (uint64_t)&local_e8 - v34;
        if ((int32_t)v6 < 1) {
            v5 = 0;
            a2 = *(ptr_u *)&local_c8[32];
            a1 = *(ptr_u *)&local_c8[24];
        } else {
            a1 = *(ptr_u *)&local_c8[24];
            a2 = *(ptr_u *)&local_c8[32];
            v35 = concat256_128(ymm5h, xmm5);
            v36 = (uint64_t)((uint32_t)(v6 + 7) >> 3) << 5;
            v37 = zext256_64((uint64_t)(uint32_t)v6 - 1);
            v38 = xor256(v_shuffle64x4(v37, v37, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v39 = u128(0x1, 0x0);
            v40 = u128(0x3, 0x2);
            v41 = u128(0x5, 0x4);
            v42 = u128(0x7, 0x6);
            v43 = 0;
            v44 = u128(0x300000002, 0x100000000);
            v45 = u128(0x700000006, 0x500000004);
            do {
                v46 = concat256_128(v40, v39);
                v47 = concat256_128(v42, v41);
                v48 = v_add64x4(v46, v256(0x8, 0x8, 0x8, 0x8));
                v49 = v_add64x4(v47, v256(0x8, 0x8, 0x8, 0x8));
                v50 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v47, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(v46, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
                v51 = xor256(v_shuffle64x4(v50, v50, 0, 2, 1, 3), v_eq32x8(v35, v35));
                v52 = ((uint128_t)v_truncsats32to16x4(extract128_256(v51, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v51));
                v53 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v52, v52, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v43,   v3,   v44,   trunc128_256(v53),   v45,   extract128_256(v53, 128));
                v54 = v_add32x8(concat256_128(v45, v44), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v43 = v43 + 32;
                v39 = trunc128_256(v48);
                v40 = extract128_256(v48, 128);
                v41 = trunc128_256(v49);
                v42 = extract128_256(v49, 128);
                v44 = trunc128_256(v54);
                v45 = extract128_256(v54, 128);
            } while (v36 != v43);
            v5 = 1;
        }
    }
    sub_145519f80(v3, v3 + (v4 << 2), v4, *(uint64_u *)&local_c8[40]);
    v55 = *(uint8_t *)&g_1499a9fc0;
    if (v55 == 255) {
        v56 = NULL;
    } else {
        v56 = *(ptr_u *)(*(uint64_u *)&g_1499a9fb8 + (uint64_t)v55 * 40 + 8);
    }
    if (v5 != 0) {
        v57 = 0;
        do {
            v58 = v57 << 2;
            *(uint32_u *)(a1 + v58) = *(uint32_u *)(v56 + ((uint64_t)*(uint32_u *)(a2 + ((uint64_t)*(uint32_u *)(v3 + v58) << 2)) << 2));
            v57 = v57 + 1;
        } while ((uint32_t)v6 != v57);
    }
    return v6;
}
