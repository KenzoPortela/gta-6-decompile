#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456e4260.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/stats/stats_14026e850.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/physics/physics_14527ebf0.h"
#include "americas/src/sub_story/game/physics/physics_14543f880.h"

void sub_1456e4260(void *a1, struct s_1456e4260_1 *a2, struct s_1456e4260_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    uint64_t rsi;
    uint128_t xmm0;
    uint64_t r11;
    uint128_t xmm1;
    uint32_t v1, v6, v12, v18, v19, v37;
    uint8_t v2, v5, v14, v39, v40, v50, v51, v56;
    int32_t v3, v9;
    float v4, v10;
    uint128_t v7, v13, v20, v21, v24, v25, v26, v27, v28, v30, v33, v34, v35, v36, v41, v44, v45, v46,
        v47, v48, v49, v52, v53, v55;
    uint16_t v8;
    uint64_t v11, v15, v16, v17, v38;
    struct s_1456e4260_32 *v22;
    struct s_1456e4260_33 *v23;
    struct s_14026e850_1 *v29;
    struct s_1456e4260_34 *v31;
    struct s_1456e4260_35 *v32;
    void *v42, *v54;
    struct s_1456e4260_36 *v43;
    uint8_t local_241;
    uint64_t local_240;
    uint8_t local_234[4];
    uint8_t local_230[8];
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[48];
    uint8_t local_1d8[48];
    uint8_t local_1a8[48];
    uint8_t local_178[48];
    uint8_t local_148[12];
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[32];

    local_210 = (uint64_t)a1;
    v1 = a2->f0x54_32;
    v2 = a2->f0x18_8;
    local_218 = a4;
    if ((v2 & 1) != 0) {
        v3 = v1 >> 28;
        v4 = (float)v3;
        v5 = (v3 << 4) | v3;
        v6 = (r11 & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm0, as_u32(v4 / v4), 0, 32),   &v7);
        v8 = (uint32_t)v7;
    } else {
        v6 = v1 >> 16;
        v8 = v1;
        v5 = v1 >> 24;
    }
    if ((v2 & 2) != 0) {
        v9 = v1 >> 28;
        v10 = (float)v9;
        v11 = (uint32_t)((v9 << 4) | v9);
        v12 = (rsi & 0xffffffffffffff00) | (uint8_t)(((v1 < 0x10000000) << 2) | (uint8_t)(v1 >> 16) | 8);
        __unknown("unlifted vcvtps2ph",   insert128(xmm1, as_u32(v10 / v10), 0, 32),   &v13);
        *(uint32_u *)local_234 = v13;
    } else {
        *(uint32_u *)local_234 = v1;
        v11 = v1 >> 24;
        v12 = v1 >> 16;
    }
    v14 = a6;
    v15 = a3->f0x20_64;
    v16 = a2->f0x0_64;
    v17 = a3->f0x18_64;
    local_240 = a2->f0x8_64;
    local_220 = v15;
    if (v14 == 0) {
        v18 = *(uint16_u *)local_234;
        *(ptr_u *)local_230 = a2;
        v19 = ((uint32_t)(uint8_t)v6 << 16) | ((uint32_t)v5 << 24);
        VCALL(a3, 1)(a3, v8 | v19, v18 | (((uint32_t)(uint8_t)v12 << 16) | ((uint32_t)(uint8_t)v11 << 24)), v19);
        a2 = *(ptr_u *)local_230;
        v6 = v6;
        v12 = v12;
        v11 = (uint32_t)v11;
    }
    v20 = *(uint128_t *)((void *)a3 + 144);
    *(uint8_t *)local_230 = 255;
    local_228 = v16;
    if (v16 != 0) {
        v21 = *(uint128_t *)((void *)a3 + 128);
        v22 = (struct s_1456e4260_32 *)a2->f0x0_64;
        if (v22 != NULL) {
            v23 = (struct s_1456e4260_33 *)v22->f0x20_64;
            if (v23 != NULL) {
                v24 = *(uint128_t *)((void *)v23 + 192);
                v25 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v26 = v_fadd32x4(v21, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v25, v25, 1, 3)), 0x4200000042000000, v_fneg32x4(v24)));
                v27 = v26 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)local_178 = v_shuffle32x4(v_shuffle32x4(v26, v27, -1, 6, -1, -1), v26, 0, 1, 5, 3);
                *(uint128_t *)&local_178[16] = v_shuffle32x4(v_shuffle32x4(v26, 0, 2, 6, 3, 7), v27, 0, 1, 4, 3);
                *(uint128_t *)&local_178[32] = v_shuffle32x4(v_shuffle32x4(v27, v27, 1, 1, 5, 5), v26, 0, 4, -1, -1);
                if ((v23->f0x26e_8 & 2) == 0) {
                    v28 = 0;
                    goto L_b28;
                }
                local_241 = (uint8_t)sub_145022fb0(v23, v17);
                v28 = 0;
                goto L_b11;
            }
        }
        if (a6 == 0 && *(uint8_t *)(local_228 + 342) == 2) {
            local_a8 = v21;
            sub_14026e850(local_178, local_228, v17, &local_a8, v8 | (((uint32_t)(uint8_t)v6 << 16) | ((uint32_t)v5 << 24)));
            v28 = *(uint128_t *)local_178;
            v23 = NULL;
            goto L_b28;
        }
    }
    v28 = 0;
    v23 = NULL;
L_b28:
    local_241 = 255;
L_b11:
    v29 = (struct s_14026e850_1 *)local_240;
    if (v29 == NULL) {
        v30 = 0;
    } else {
        v31 = (struct s_1456e4260_34 *)a2->f0x8_64;
        if (v31 != NULL) {
            v32 = (struct s_1456e4260_35 *)v31->f0x20_64;
            if (v32 != NULL) {
                v33 = *(uint128_t *)((void *)v32 + 192);
                v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v33, v33, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v35 = v_fadd32x4(v20, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v34, v34, 1, 3)), 0x4200000042000000, v_fneg32x4(v33)));
                v36 = v35 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)local_1a8 = v_shuffle32x4(v_shuffle32x4(v35, v35, -1, 6, -1, -1), v36, 0, 1, 5, 3);
                *(uint128_t *)&local_1a8[16] = v_shuffle32x4(v_shuffle32x4(v36, 0, 2, 6, 3, 7), v35, 0, 1, 4, 3);
                *(uint128_t *)&local_1a8[32] = v_shuffle32x4(v_shuffle32x4(v35, v35, 1, 1, 3, 3), v36, 0, 4, -1, -1);
                if ((v32->f0x26e_8 & 2) == 0) {
                    v30 = 0;
                    goto L_b15;
                }
                *(uint8_t *)local_230 = (uint8_t)sub_145022fb0(v32, local_220);
                v30 = 0;
                goto L_b15;
            }
        }
        if (a6 != 0 || *(uint8_t *)(local_240 + 342) != 2) {
            v29 = (struct s_14026e850_1 *)local_240;
            v30 = 0;
        } else {
            v37 = *(uint16_u *)local_234;
            v29 = (struct s_14026e850_1 *)local_240;
            v38 = local_220;
            local_b8 = v20;
            sub_14026e850(local_1a8, v29, v38, &local_b8, v37 | (((uint32_t)(uint8_t)v12 << 16) | ((uint32_t)(uint8_t)v11 << 24)));
            v30 = *(uint128_t *)local_1a8;
        }
    }
    v32 = NULL;
L_b15:
    v39 = a2->f0x18_8;
    v40 = a6;
    *(uint8_t *)local_1d8 = v39 & 1;
    *(uint8_t *)&local_1d8[1] = (v39 >> 1) & 1;
    *(uint64_u *)local_208 = local_228;
    *(ptr_u *)&local_208[8] = v29;
    sub_14527ebf0(local_98, local_208, local_1d8, (uint32_t)((v11 & 0xffffffffffffff00) | v40));
    sub_14543f880((void *)a3 + 72, (void *)a3 + 52, local_98, (__clobbered_r9 & 0xffffffffffffff00) | local_241, *(uint8_t *)local_230);
    if (a3->f0x50_8 == 1) {
        a2->f0x48_64 = 0;
        sub_1409b3a80(a2);
    } else {
        v41 = *(uint128_t *)((void *)a3 + 176);
        v42 = (void *)a5;
        v43 = (struct s_1456e4260_36 *)local_210;
        if (v40 != 0) {
            v28 = v41;
        } else {
            v30 = v_fsub32x4(v28, v30);
            if ((a3->f0x138_8 & 1) == 0) {
                v44 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                v47 = rsqrtps(v46);
                v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
                v49 = rcpps(v48);
                v28 = v_fsub32x4(v_fcmp_une32x4(v48, v48 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmul32x4(v_fmul32x4(v41, v_fmin_x86_32x4(v_fmul32x4(u128(0x4434000044340000, 0x4434000044340000), *(uint128_u *)v42), *(uint128_u *)local_218)), v_fmin_x86_32x4(v_fmax_x86_32x4(v48, u128(0xbbe56042bbe56042, 0xbbe56042bbe56042)), u128(0x3be560423be56042, 0x3be560423be56042))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v48, v49, u128(0xbf800000bf800000, 0xbf800000bf800000))), v49, v49)), v30);
            }
        }
        v50 = local_241;
        *(v256_u *)local_208 = v256(0, 0, 0, 0);
        *(v256_u *)&local_208[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_208 = 0x3f800000;
        *(uint32_u *)&local_208[20] = 0x3f800000;
        *(uint32_u *)&local_208[40] = 0x3f800000;
        sub_1409bde70(v43, 0, v23, v50, local_208, local_178);
        v51 = *(uint8_t *)local_230;
        v52 = *(uint128_u *)&local_208[32] ^ u128(0x8000000080000000, 0x8000000080000000);
        v53 = *(uint128_u *)&local_208[16] ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)local_1d8 = *(uint128_u *)local_208 ^ u128(0x8000000080000000, 0x8000000080000000);
        *(uint128_t *)&local_1d8[16] = v53;
        *(uint128_t *)&local_1d8[32] = v52;
        sub_1409bde70(v43, 1, v32, v51, local_1d8, local_1a8);
        if ((a3->f0x138_8 & 1) != 0) {
            v43->f0x242_8 = v43->f0x242_8 | 1;
            v54 = (void *)local_218;
            *(v256_u *)((void *)v43 + 544) = *(v256_u *)((void *)a3 + 192);
            local_d8 = *(uint128_t *)v42;
            local_e8 = *(uint128_t *)v54;
            local_f8 = *(uint128_t *)((void *)a3 + 240);
            v55 = *(uint128_t *)((void *)a3 + 224);
            local_118 = v30;
            local_128 = v41;
            local_108 = v55;
            *(uint32_u *)&local_148[8] = a3->f0x50_32;
            *(uint64_u *)local_148 = a3->f0x48_64;
            sub_1409bf290(v43, local_148, &local_128, &local_118, &local_108, &local_f8, &local_e8, &local_d8, (void *)a3 + 160);
        } else {
            local_c8 = v28;
            sub_1409bc790(v43, &local_c8);
            v43->f0x242_8 = v43->f0x242_8 & 0xfe;
            v56 = a6;
            *(uint32_u *)&local_138[8] = a3->f0x50_32;
            *(uint64_u *)local_138 = a3->f0x48_64;
            sub_1409bc7a0(v43, local_138, (void *)a3 + 160, v56);
        }
    }
    return;
}
