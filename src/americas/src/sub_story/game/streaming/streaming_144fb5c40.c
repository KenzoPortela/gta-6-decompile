#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5c40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140094f60.h"
#include "americas/src/sub_story/game/physics/physics_14010e720.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14010f240.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/renderer/renderer_144769ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14476a070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb6ba0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144fb5c40(struct s_144fb5c40_0 *a1, struct s_144e43940_1 *a2, uint64_t a3, void *a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    void *v1, *v12, *v13, *v16, *v19;
    v256_t v2, v3, v23, v24, v25, v30, v31, v32;
    struct s_144fb5c40_32 *v4;
    uint64_t v5, v8, v9, v14, v22, v29, v34;
    uint32_t v6, v7, v26, v27, v28, v33;
    uint128_t v10, v11, v17, v18, v20, v21;
    uint8_t v15;
    uint8_t local_bd88[24];
    uint8_t local_bd68[48000];
    uint8_t local_1e8[88];
    uint8_t local_188[80];
    uint8_t local_138[216];
    uint8_t local_60[12];
    uint128_t local_48;
    uint128_t local_38;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    __chkstk();
    local_38 = xmm7;
    local_48 = xmm6;
    v1 = (void *)a5;
    *(uint64_u *)&local_138[128] = 0;
    *(uint32_u *)&local_138[136] = 0;
    *(uint64_u *)&local_138[208] = a3;
    *(uint64_u *)local_60 = 0xffffffff00000000;
    v2 = *(v256_u *)(v1 + 32);
    *(v256_u *)&local_138[64] = *(v256_u *)v1;
    *(v256_u *)&local_138[96] = v2;
    v3 = *(v256_u *)(a4 + 32);
    *(v256_u *)local_138 = *(v256_u *)a4;
    *(v256_u *)&local_138[32] = v3;
    sub_144e43940(local_60, a2);
    v4 = (struct s_144fb5c40_32 *)a1->f0x0_64;
    v5 = *(uint64_u *)(v4->f0x0_64 + 120);
    if (v5 != (uint64_t)class_14638d570__vf15) {
        v6 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v5))(v4, trunc128_256(v3));
    } else {
        v6 = (uint32_t)class_14638d570__vf15((struct class_14638d570 *)v4, a2);
    }
    *(uint32_u *)&local_60[8] = v6;
    v7 = a1->f0x28_32;
    if (v7 == 0) {
        v8 = 0;
    } else {
        v9 = (uint64_t)v7 << 5;
        __chkstk();
        v8 = (uint64_t)local_bd88 - v9;
        v10 = *(uint32_u *)&local_60[8];
        v11 = v_shuffle32x4(v10, v10, 0, 0, 0, 0);
        v12 = (void *)a1->f0x10_64;
        v13 = (void *)a1->f0x20_64;
        v14 = 0;
        do {
            v15 = *(uint8_t *)v13;
            v16 = v12 + ((uint32_t)v15 << 5);
            v17 = *(uint128_t *)v16;
            v18 = *(uint128_t *)(v16 + 16);
            v19 = v12 + ((uint32_t)(uint8_t)(v15 + 1) << 5);
            v20 = *(uint128_t *)v19;
            v21 = *(uint128_t *)(v19 + 16);
            v22 = v8 + v14;
            *(uint128_t *)v22 = v_shuffle32x4(v_fsub32x4(v_fmin_x86_32x4(v_fmin_x86_32x4(v17, v20), v_fmin_x86_32x4(v18, v21)), v11), (uint128_t)v15, 0, 1, 2, 4);
            *(uint128_t *)(v22 + 16) = v_fadd32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(v17, v20), v_fmax_x86_32x4(v18, v21)), v11);
            v14 = v14 + 32;
            v13 = v13 + 1;
        } while (v9 != v14);
    }
    *(uint64_u *)local_188 = v8;
    *(uint32_u *)&local_188[8] = v7;
    *(uint64_u *)&local_188[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_188[24] = 0xff7fffffff7fffff;
    *(uint128_t *)&local_188[48] = *(uint128_t *)&local_188[16];
    *(uint64_u *)&local_188[32] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_188[40] = 0x7f7fffff7f7fffff;
    *(uint128_t *)&local_188[64] = *(uint128_t *)&local_188[32];
    if ((uint8_t)sub_144fb6ba0(local_138, local_188) == 0) {
        return;
    }
    v23 = *(v256_u *)&local_138[128];
    v24 = *(v256_u *)&local_138[176];
    v25 = *(v256_u *)&local_138[160];
    *(ptr_u *)&local_bd88[16] = local_bd68;
    *(uint64_u *)local_bd88 = 500;
    *(v256_u *)&local_1e8[48] = v24;
    *(v256_u *)&local_1e8[32] = v25;
    *(v256_u *)local_1e8 = v23;
    *(uint64_u *)&local_1e8[80] = 0;
    sub_144fb6890(local_bd88, local_1e8);
    v26 = *(uint32_u *)&local_bd88[4];
    v27 = v26;
    while (v27 != 0) {
        v28 = v27 - 1;
        v29 = *(uint64_u *)&local_bd88[16] + (uint64_t)v28 * 96;
        v30 = *(v256_u *)v29;
        v31 = *(v256_u *)(v29 + 32);
        v32 = *(v256_u *)(v29 + 48);
        *(uint32_u *)&local_bd88[4] = v28;
        *(v256_u *)&local_138[176] = v32;
        *(v256_u *)&local_138[160] = v31;
        *(v256_u *)&local_138[128] = v30;
        sub_144fb5f50(a1, local_138, 0);
        v33 = *(uint32_u *)&local_bd88[4];
        v27 = v33;
    }
    *(uint32_u *)&local_bd88[4] = 0;
    v34 = *(uint64_u *)&local_bd88[16];
    if ((uint64_t)local_bd68 != v34 && v34 != 0) {
        sub_144d9c130(v34);
    }
    return;
}

float class_14638d570__vf15(struct class_14638d570 *self, struct s_144fb5f30_1 *a2)
{
    float v1;
    uint32_t v2;

    v1 = self->f0xc4_f32;
    if (a2->f0x155_8 != 13) {
        v2 = as_u32(v1);
    } else {
        v2 = as_u32(v1 + 0.05f);
    }
    return as_f32(v2);
}

void sub_144fb5f50(struct s_14010e990_0 *a1, struct s_144fb5f50_1 *a2, uint8_t a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a2->f0xd0_64 + 16);
    if (v1 == 5) {
        sub_144fb5fa0(a1, a2); return;
    }
    if (v1 == 6) {
        sub_14010f240(a1, a2); return;
    }
    sub_14010e990(a1, a2, 0, 0, a3);
    return;
}

void sub_144fb5fa0(void *a1, struct s_144fb5fa0_1 *a2)
{
    struct s_144fb5fa0_32 *v1;
    struct s_144fb5fa0_33 *v2;
    void *v3, *v5, *v21, *v61, *v62, *v64, *v66, *v68;
    v256_t v4, v6, v11, v12, v13, v63, v65, v67, v69, v70, v71;
    uint64_t v7, v10, v17, v54, v56, v60, v73;
    uint32_t v8, v9, v18, v57, v72;
    struct s_144fb5fa0_34 *v14;
    uint8_t v15;
    uint16_t v16, v19;
    struct s_144fb5fa0_35 *v20;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55;
    struct s_14010e990_0 *v58;
    bool v59;
    uint64_t local_c118;
    uint64_t local_c110;
    uint8_t local_c108[80];
    uint8_t local_c0b8[228];
    uint8_t local_bfc8[96];
    uint8_t local_bf68[240];
    uint8_t local_be78[240];
    uint8_t local_bd88[48];
    uint8_t local_bc88[24];
    uint8_t local_bc68[88];

    __chkstk();
    v1 = (struct s_144fb5fa0_32 *)a2->f0xd0_64;
    local_c110 = (uint64_t)a1;
    v2 = (struct s_144fb5fa0_33 *)v1->f0x130_64;
    *(ptr_u *)&local_bc88[16] = local_bc68;
    *(uint32_u *)local_bc88 = 500;
    local_c118 = (uint64_t)v1;
    v3 = (void *)a2 + 128;
    v4 = *(v256_u *)v3;
    v5 = (void *)a2 + 160;
    v6 = *(v256_u *)v5;
    v7 = v2->f0x50_64;
    *(v256_u *)&local_bc68[48] = *(v256_u *)((void *)a2 + 176);
    *(v256_u *)&local_bc68[32] = v6;
    *(v256_u *)local_bc68 = v4;
    *(uint32_u *)&local_bc88[4] = 1;
    *(uint64_u *)&local_bc68[80] = v7;
    v8 = 1;
    do {
        v9 = v8 - 1;
        v10 = *(uint64_u *)&local_bc88[16] + (uint64_t)v9 * 96;
        v11 = *(v256_u *)v10;
        v12 = *(v256_u *)(v10 + 32);
        v13 = *(v256_u *)(v10 + 64);
        *(uint32_u *)&local_bc88[4] = v9;
        *(v256_u *)&local_bfc8[64] = v13;
        *(v256_u *)&local_bfc8[32] = v12;
        *(v256_u *)local_bfc8 = v11;
        v14 = *(ptr_u *)&local_bfc8[80];
        v15 = v14->f0xe_8;
        if (v15 != 0) {
            v16 = v14->f0xc_16;
            if (v16 >= (uint16_t)(v15 + (uint32_t)v16)) goto continue_b3;
            v17 = (uint32_t)v16 << 4;
            v18 = v16;
            v19 = v15;
            do {
                v20 = (struct s_144fb5fa0_35 *)local_c118;
                v21 = (void *)(v20->f0x88_64 + v17);
                sub_14010e720(v20, v21, local_bd88, local_c108);
                *(uint64_u *)&local_c0b8[128] = 0;
                *(uint32_u *)&local_c0b8[136] = 0;
                *(ptr_u *)&local_c0b8[208] = local_bd88;
                v22 = *(uint32_u *)local_c108;
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = *(uint32_u *)&local_c108[4];
                v25 = v_shuffle32x4(v24, v24, 0, 0, 0, 0);
                v26 = *(uint32_u *)&local_c108[8];
                v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
                v28 = *(uint32_u *)&local_c108[16];
                v29 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                v30 = *(uint32_u *)&local_c108[32];
                v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
                v32 = *(uint32_u *)&local_c108[48];
                v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
                v34 = *(uint32_u *)&local_c108[20];
                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                v36 = *(uint32_u *)&local_c108[36];
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = *(uint32_u *)&local_c108[52];
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = *(uint32_u *)&local_c108[24];
                v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                v42 = *(uint32_u *)&local_c108[56];
                v43 = v_shuffle32x4(v42, v42, 0, 0, 0, 0);
                *(uint64_u *)&local_c0b8[216] = 0xffffffff00000000;
                v44 = *(uint128_t *)a2;
                v45 = *(uint128_t *)((void *)a2 + 16);
                v46 = *(uint128_t *)((void *)a2 + 32);
                *(uint128_t *)&local_c108[64] = v27;
                v47 = v_fmuladd32x4(v33, v44, *(uint128_u *)((void *)a2 + 48));
                *(uint128_t *)local_c0b8 = v_fmuladd32x4(v27, v46, v_fmuladd32x4(v25, v45, v_fmul32x4(v44, v23)));
                *(uint128_t *)&local_c0b8[16] = v_fmuladd32x4(v41, v46, v_fmuladd32x4(v35, v45, v_fmul32x4(v29, v44)));
                v48 = *(uint32_u *)&local_c108[40];
                v49 = v_shuffle32x4(v48, v48, 0, 0, 0, 0);
                *(uint128_t *)&local_c0b8[32] = v_fmuladd32x4(v49, v46, v_fmuladd32x4(v37, v45, v_fmul32x4(v31, v44)));
                *(uint128_t *)&local_c0b8[48] = v_fmuladd32x4(v43, v46, v_fmuladd32x4(v39, v45, v47));
                v50 = *(uint128_t *)((void *)a2 + 64);
                v51 = *(uint128_t *)((void *)a2 + 80);
                v52 = *(uint128_t *)((void *)a2 + 96);
                v53 = v_fmuladd32x4(v39, v51, v_fmuladd32x4(v33, v50, *(uint128_u *)((void *)a2 + 112)));
                *(uint128_t *)&local_c0b8[64] = v_fmuladd32x4(v52, *(uint128_u *)&local_c108[64], v_fmuladd32x4(v51, v25, v_fmul32x4(v50, v23)));
                *(uint128_t *)&local_c0b8[80] = v_fmuladd32x4(v52, v41, v_fmuladd32x4(v51, v35, v_fmul32x4(v29, v50)));
                *(uint128_t *)&local_c0b8[96] = v_fmuladd32x4(v52, v49, v_fmuladd32x4(v51, v37, v_fmul32x4(v31, v50)));
                *(uint128_t *)&local_c0b8[112] = v_fmuladd32x4(v43, v52, v53);
                *(uint32_u *)&local_c0b8[224] = a2->f0xe0_32;
                v54 = ((int8_t (*)(FD_ANYARGS))sub_144fb6ba0)(local_c0b8, local_bfc8,   &v55);
                if ((uint8_t)v54 == 0) goto continue_b15;
                if (*(uint8_t *)&local_bd88[16] != 7) {
                    v56 = 0;
                } else if (*(uint8_t *)(local_c118 + 322) != 0) {
                    v56 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                } else {
                    if (v_eq32x4(v55, v55) != 0) {
                        v57 = 0;
                    } else {
                        v57 = 0x3d23d70a;
                    }
                    *(uint32_u *)&local_bd88[44] = v57;
                    v56 = 0;
                }
                v58 = (struct s_14010e990_0 *)local_c110;
                *(uint64_u *)&local_c0b8[216] = a2->f0xd8_64;
                *(uint16_u *)&local_c0b8[222] = v18;
                sub_14010e990(v58, local_c0b8, v21, v56, 0);
            continue_b15:
                v17 = v17 + 16;
                v18 = v18 + 1;
                v19 = v19 - 1;
            } while (v19 != 0);
        } else {
            v59 = v14->f0x1e_8 != 0;
            v60 = (v59 | (v59 ? 0 : (uint32_t)v14->f0x1c_16)) << 4;
            *(v256_u *)&local_be78[208] = *(v256_u *)&a2->f0xd0_64;
            v61 = (void *)v14 + v60 + 16;
            v62 = (void *)a2 + 192;
            *(v256_u *)&local_be78[192] = *(v256_u *)v62;
            *(v256_u *)&local_be78[160] = *(v256_u *)v5;
            *(v256_u *)&local_be78[128] = *(v256_u *)v3;
            v63 = *(v256_u *)a2;
            v64 = (void *)a2 + 32;
            v65 = *(v256_u *)v64;
            v66 = (void *)a2 + 64;
            v67 = *(v256_u *)v66;
            v68 = (void *)a2 + 96;
            *(v256_u *)&local_be78[96] = *(v256_u *)v68;
            *(v256_u *)&local_be78[64] = v67;
            *(v256_u *)&local_be78[32] = v65;
            *(v256_u *)local_be78 = v63;
            sub_144fb6560(local_bc88, v2, local_be78, local_bfc8, (void *)v14 + 16);
            *(v256_u *)&local_bf68[208] = *(v256_u *)&a2->f0xd0_64;
            *(v256_u *)&local_bf68[192] = *(v256_u *)v62;
            *(v256_u *)&local_bf68[160] = *(v256_u *)v5;
            *(v256_u *)&local_bf68[128] = *(v256_u *)v3;
            v69 = *(v256_u *)a2;
            v70 = *(v256_u *)v64;
            v71 = *(v256_u *)v66;
            *(v256_u *)&local_bf68[96] = *(v256_u *)v68;
            *(v256_u *)&local_bf68[64] = v71;
            *(v256_u *)&local_bf68[32] = v70;
            *(v256_u *)local_bf68 = v69;
            sub_144fb6560(local_bc88, v2, local_bf68, local_bfc8, v61);
        }
    continue_b3:
        v72 = *(uint32_u *)&local_bc88[4];
        v8 = v72;
    } while (v8 != 0);
    v73 = *(uint64_u *)&local_bc88[16];
    if ((uint64_t)local_bc68 != v73 && v73 != 0) {
        sub_144d9c130(v73);
    }
    return;
}

void sub_144fb6560(struct s_144fb6890_0 *a1, struct s_144fb6560_1 *a2, void *a3, void *a4, uint64_t a5)
{
    v256_t v1;
    struct s_144fb6560_32 *v2;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53;
    float v4;
    uint8_t local_f8[88];

    v1 = *(v256_u *)a4;
    v2 = (struct s_144fb6560_32 *)a5;
    *(v256_u *)&local_f8[16] = *(v256_u *)(a4 + 16);
    *(v256_u *)local_f8 = v1;
    *(ptr_u *)&local_f8[80] = v2;
    v3 = *(uint128_t *)((void *)a2 + 32);
    v4 = a2->f0x40_f32;
    v5 = *(uint128_t *)(a3 + 64);
    v6 = *(uint128_t *)(a3 + 80);
    v7 = *(uint128_t *)(a3 + 96);
    v8 = a2->f0x44_64;
    v9 = v_fmul32x4(v8, v_sitof32x4(v_sext16to32x4((uint64_t)v2->f0x8_32)));
    v10 = *(uint128_t *)(a3 + 48);
    v11 = v_fadd32x4(v_shuffle32x4(insert128((uint128_t)as_u32(v4 * (float)(int32_t)(int16_t)v2->f0x6_16), (uint64_t)v9, 64, 64), v9, 0, 2, 5, 7), v3);
    v12 = v_fsub32x4(*(uint128_t *)(a3 + 112), v10);
    v13 = v_fmul32x4(v8, v_sitof32x4(v_sext16to32x4((uint64_t)v2->f0x2_32)));
    v14 = *(uint128_t *)a3;
    v15 = *(uint128_t *)(a3 + 16);
    v16 = v_shuffle32x4(v_fmul32x4(v5, v14), 0, 0, 1, 2, 7);
    v17 = v_fmul32x4(v_fadd32x4(v11, v_fadd32x4(v3, v_shuffle32x4(insert128((uint128_t)as_u32(v4 * (float)(int32_t)(int16_t)v2->f0x0_16), (uint64_t)v13, 64, 64), v13, 0, 2, 5, 7))), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v18 = *(uint128_t *)(a3 + 32);
    v19 = v_shuffle32x4(v_fmul32x4(v5, v15), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v16, v19, 0, 2, 4, 6), v_shuffle32x4(v16, v19, 1, 3, 5, 7));
    v21 = v_fsub32x4(v11, v17);
    v22 = v_shuffle32x4(v_fmul32x4(v5, v18), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v19, 0, 2, 4, 6), v_shuffle32x4(v22, v19, 1, 3, 5, 7));
    v24 = v_shuffle32x4(v_fmul32x4(v6, v14), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v20, v23, 0, 2, 4, 6), v_shuffle32x4(v20, v23, 1, 3, 5, 7));
    v26 = v_shuffle32x4(v_fmul32x4(v6, v15), 0, 0, 1, 2, 7);
    v27 = v_shuffle32x4(v_fmul32x4(v6, v18), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v26, 0, 2, 4, 6), v_shuffle32x4(v27, v26, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v24, v26, 0, 2, 4, 6), v_shuffle32x4(v24, v26, 1, 3, 5, 7));
    v30 = v_shuffle32x4(v_fmul32x4(v12, v14), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v29, v28, 0, 2, 4, 6), v_shuffle32x4(v29, v28, 1, 3, 5, 7));
    v32 = v_shuffle32x4(v_fmul32x4(v12, v15), 0, 0, 1, 2, 7);
    v33 = v_shuffle32x4(v_fmul32x4(v12, v18), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v32, 0, 2, 4, 6), v_shuffle32x4(v33, v32, 1, 3, 5, 7));
    v35 = v_fadd32x4(v_shuffle32x4(v30, v32, 0, 2, 4, 6), v_shuffle32x4(v30, v32, 1, 3, 5, 7));
    v36 = (uint32_t)v17;
    v37 = (uint32_t)v21;
    v38 = v_shuffle32x4(v_fmul32x4(v7, v14), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v7, v15), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v7, v18), 0, 0, 1, 2, 7);
    v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    v42 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
    v43 = v_fadd32x4(v_shuffle32x4(v42, v41, 0, 2, 4, 6), v_shuffle32x4(v42, v41, 1, 3, 5, 7));
    v44 = v_fmuladd32x4(v43, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v31, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmuladd32x4(v25, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v35, v34, 0, 2, 4, 6), v_shuffle32x4(v35, v34, 1, 3, 5, 7)))));
    v45 = v_fmuladd32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v31 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v25 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v37, v37, 0, 0, 0, 0))));
    v46 = v_fmin_x86_32x4(v_fsub32x4(v17, v21), v_fsub32x4(v44, v45));
    v47 = v_fmax_x86_32x4(v11, v_fadd32x4(v44, v45));
    v48 = v_fmul32x4(v_fsub32x4(v47, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v49 = v_fmul32x4(v_fadd32x4(v47, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v50 = (uint32_t)v49;
    v51 = (uint32_t)v48;
    v52 = v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v48, v48, 1, 1, 5, 5), v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
    v53 = v_fmuladd32x4(v18, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v15, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmuladd32x4(v14, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v10)));
    *(uint128_t *)&local_f8[48] = v_fsub32x4(v53, v52);
    *(uint128_t *)&local_f8[64] = v_fadd32x4(v53, v52);
    sub_144fb6890(a1, local_f8);
    return;
}

void sub_144fb6890(struct s_144fb6890_0 *a1, struct s_144fb6890_1 *a2)
{
    uint128_t v1, v3, v5, v6, v7, v8, v15, v20, v21, v24, v25, v26, v27;
    void *v2, *v4, *v11, *v14, *v31, *v32, *v36, *v37;
    uint32_t v9, v16, v18, v28, v29, v33, v34;
    uint64_t v10, v17, v19, v22, v23, v30, v35;
    v256_t v12, v13;

    v1 = *(uint128_t *)((void *)a2 + 16);
    v2 = (void *)a2 + 64;
    v3 = *(uint128_t *)v2;
    v4 = (void *)a2 + 32;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)((void *)a2 + 48);
    v7 = v_fcmp_ole32x4(v6, v5) & v_fcmp_ole32x4(v1, v3);
    v8 = (uint32_t)v7;
    if ((v_shuffle32x4(v8, v8, 0, 0, 0, 0) & v_shuffle32x4(v7, v7, 1, 1, 5, 5) & v_shuffle32x4(v7, v7, 2, 2, 6, 6)) == 0) {
        return;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v6, v1)) & 7) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v5, v3)) & 7) == 0) {
            v9 = a1->f0x4_32;
            if (v9 == a1->f0x0_32) {
                sub_144769ff0(a1, (v9 > 1 ? v9 >> 1 : 1) + v9);
                v10 = a1->f0x4_32;
            } else {
                v10 = v9;
            }
            v11 = (void *)a1->f0x10_64;
            a1->f0x4_32 = v10 + 1;
            v12 = *(v256_u *)a2;
            v13 = *(v256_u *)v4;
            v14 = v11 + (uint64_t)(uint32_t)v10 * 96;
            *(v256_u *)(v14 + 64) = *(v256_u *)v2;
            *(v256_u *)(v14 + 32) = v13;
            *(v256_u *)v14 = v12;
            return;
        }
    }
    v15 = *(uint128_t *)((void *)a2 + 80);
    v16 = a2->f0x8_32;
    if (v16 == 0) {
        return;
    }
    v17 = a2->f0x0_64;
    v18 = 0;
    v19 = v17;
    v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    v22 = 0;
    v23 = (uint64_t)v16 << 5;
    do {
        v24 = *(uint128_t *)v17;
        v25 = *(uint128_t *)(v17 + 16);
        v26 = v_fcmp_ole32x4(v24, v3) & v_fcmp_ole32x4(v6, v25);
        v27 = (uint32_t)v26;
        if ((v_shuffle32x4(v27, v27, 0, 0, 0, 0) & v_shuffle32x4(v26, v26, 1, 1, 5, 5) & v_shuffle32x4(v26, v26, 2, 2, 6, 6)) == 0) {
            if (v18 != 0) {
                v28 = a1->f0x4_32;
                if (v28 == a1->f0x0_32) {
                    v29 = v28 >> 1;
                    ((void (*)(FD_ANYARGS))sub_144769ff0)(a1, (v28 > 1 ? v29 : 1) + v28, v29);
                    v30 = a1->f0x4_32;
                } else {
                    v30 = v28;
                }
                v31 = (void *)a1->f0x10_64;
                a1->f0x4_32 = v30 + 1;
                v32 = v31 + (uint64_t)(uint32_t)v30 * 96;
                *(uint64_u *)v32 = v22;
                *(uint32_u *)(v32 + 8) = v18;
                *(uint32_u *)(v32 + 12) = 0;
                *(uint128_t *)(v32 + 16) = v20;
                *(uint128_t *)(v32 + 32) = v21;
                *(uint128_t *)(v32 + 48) = v6;
                *(uint128_t *)(v32 + 64) = v3;
                *(uint128_t *)(v32 + 80) = v15;
                v18 = 0;
                v20 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                v21 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                v22 = 0;
            }
        } else {
            v22 = v18 == 0 ? v17 : v22;
            v18 = (uint32_t)((v19 - v22) >> 5) + 1;
            v20 = v_fmin_x86_32x4(v20, v24);
            v21 = v_fmax_x86_32x4(v21, v25);
        }
        v17 = v17 + 32;
        v19 = v19 + 32;
        v23 = v23 - 32;
    } while (v23 != 0);
    if (v18 != 0) {
        v33 = a1->f0x4_32;
        if (v33 == a1->f0x0_32) {
            v34 = v33 >> 1;
            ((void (*)(FD_ANYARGS))sub_144769ff0)(a1, (v33 > 1 ? v34 : 1) + v33, v34);
            v35 = a1->f0x4_32;
        } else {
            v35 = v33;
        }
        v36 = (void *)a1->f0x10_64;
        a1->f0x4_32 = v35 + 1;
        v37 = v36 + (uint64_t)(uint32_t)v35 * 96;
        *(uint64_u *)v37 = v22;
        *(uint32_u *)(v37 + 8) = v18;
        *(uint32_u *)(v37 + 12) = 0;
        *(uint128_t *)(v37 + 16) = v20;
        *(uint128_t *)(v37 + 32) = v21;
        *(uint128_t *)(v37 + 48) = v6;
        *(uint128_t *)(v37 + 64) = v3;
        *(uint128_t *)(v37 + 80) = v15;
    }
    return;
}
