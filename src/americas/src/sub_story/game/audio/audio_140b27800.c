#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140b27800.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_143bb9ce0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_1451d8260.h"
#include "americas/src/sub_story/game/network/network_1453bdff0.h"

uint64_t sub_140b27800(struct s_140b27800_0 *a1, struct s_1453bdff0_0 *a2, struct s_140b27800_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v25, *v26;
    struct s_140b27800_34 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11;
    struct s_140b27800_32 *v12;
    uint32_t v13, v20, v24;
    uint64_t v14, v17, v19, v21, v22, v27, v28;
    struct s_140b27800_35 *v15;
    uint8_t v16;
    struct s_140b27800_37 *v18;
    struct s_140b27800_39 *v23;
    struct s_140b27800_33 *v29;
    uint16_t v30, v31;
    uint8_t local_134[4];
    uint64_t local_130;
    uint64_t local_128;
    uint64_t local_120;
    uint8_t local_118[40];
    uint8_t local_f0[64];
    uint8_t local_b0[40];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_60[12];
    uint8_t local_50[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    VCALL(v1, 65)(v1, &local_78);
    v2 = (struct s_140b27800_34 *)VCALL(v1, 66)(v1,   &v3);
    v4 = local_78;
    if (1.1920929e-7f >= as_f32((uint32_t)v3)) {
        local_88 = v4;
        v2 = (struct s_140b27800_34 *)sub_1453bdff0(a2, &local_88);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
    } else {
        v5 = (uint32_t)v4;
        v6 = *(uint128_t *)((void *)a2 + 320);
        v7 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)((void *)a2 + 288), v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)((void *)a2 + 272), v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_t *)((void *)a2 + 256), *(uint128_u *)((void *)a2 + 304)))), v3, 0, 1, 2, 4);
        v8 = v_fmul32x4(v7, v7);
        v9 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fadd32x4(v7, v6) ^ u128(0x8000000080000000, 0x8000000080000000), v_fsub32x4(v7, v6)), 0);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_shuffle32x4(v8, v8, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return (uint64_t)v2;
        }
    }
    v12 = (struct s_140b27800_32 *)a5;
    v13 = a1->f0x6c_32;
    if (v13 != 0) {
        local_128 = 0;
        local_130 = 0;
        local_120 = (uint64_t)a3 + 0x14108;
        for (;;) {
            if (a3->f0x14104_32 == a3->f0x14100_32) break;
            v14 = a1->f0x70_64 + local_128;
            v15 = (struct s_140b27800_35 *)a6;
            *(uint64_u *)local_f0 = v14;
            *(uint128_u *)&local_f0[8] = *(uint128_u *)((void *)v12 + 72);
            *(uint8_t *)&local_f0[24] = *(uint8_t *)&local_f0[24] | 1;
            *(ptr_u *)&local_f0[32] = v1;
            *(ptr_u *)&local_f0[40] = a1;
            *(uint8_t *)&local_f0[48] = a4;
            *(ptr_u *)&local_f0[56] = a2;
            v16 = v15->f0x28_8;
            if ((v16 & 2) != 0) {
                v17 = ((fn_t)*(uint64_u *)*(uint64_u *)(a6 + 8))(local_f0);
                v18 = (struct s_140b27800_37 *)a6;
                *(uint32_u *)local_134 = v17;
                if ((v18->f0x28_8 & 0x10) == 0) {
                    if (*(uint8_t *)local_134 != 0) goto L_140b27ace;
                    goto continue_b26;
                }
            } else {
                if ((v16 & 0x10) == 0) goto continue_b26;
                *(uint32_u *)local_134 = 0;
            }
            v19 = sub_143bbbfc0(*(uint64_u *)(a6 + 32), local_f0);
            if (*(uint8_t *)local_134 == 0 && (uint8_t)v19 == 0) goto continue_b26;
        L_140b27ace:
            v20 = local_130;
            v21 = v12->f0x50_64;
            *(uint64_u *)local_118 = v14;
            *(ptr_u *)&local_118[8] = v1;
            *(ptr_u *)&local_118[16] = a1;
            *(uint32_u *)&local_118[24] = v20;
            *(uint16_u *)&local_118[28] = 1;
            *(uint64_u *)&local_118[32] = v21;
            sub_1451d8260(local_b0, local_118);
            v22 = sub_144eae720(local_b0);
            if (v22 == 0) goto continue_b26;
            v23 = *(ptr_u *)v22;
            if (v23 == NULL) goto continue_b26;
            if (v23->f0x18_32 == -1 || (v23->f0x1c_32 == -1 && v23->f0x10_64 == -1)) {
                if (v23->f0x28_32 == -1) goto continue_b26;
                if (v23->f0x2c_32 == -1 && v23->f0x20_64 == -1) goto continue_b26;
            }
            v24 = a3->f0x14104_32;
            v25 = (void *)local_120;
            a3->f0x14104_32 = v24 + 1;
            v26 = v25 + (uint64_t)v24 * 40;
            *(uint64_u *)(v26 + 32) = *(uint64_u *)&local_b0[32];
            *(v256_u *)v26 = *(v256_u *)local_b0;
        continue_b26:
            v27 = local_130;
            local_128 = local_128 + 160;
            v28 = v27 + 1;
            local_130 = v28;
            if (v13 == v28) break;
        }
    }
    v29 = (struct s_140b27800_33 *)VCALL(a1, 6)(a1);
    if (v29 != NULL) {
        v30 = v29->f0x8_16;
        if (v30 != 0) {
            *(uint64_u *)local_50 = v29->f0x0_64;
            *(uint32_u *)&local_50[8] = v30;
            sub_140b27bb0(local_50, (void *)a3 + 0x14100, v12, a4, a1, v1, 0);
        }
    }
    v2 = (struct s_140b27800_34 *)VCALL(a1, 10)(a1);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v31 = v2->f0x8_16;
    if (v31 == 0) {
        return (uint64_t)v2;
    }
    *(uint64_u *)local_60 = v2->f0x0_64;
    *(uint32_u *)&local_60[8] = v31;
    v2 = (struct s_140b27800_34 *)sub_140b27bb0(local_60, (void *)a3 + 0x14100, v12, a4, a1, v1, 1);
    return (uint64_t)v2;
}

uint64_t sub_140b27bb0(struct s_140b27bb0_0 *a1, struct s_140b27bb0_1 *a2, struct s_140b27bb0_2 *a3, uint8_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint32_t v1, v5, v18;
    void *v2, *v19;
    uint64_t v3, v4, v7, v8, v9, v10, v14, v15, v17;
    struct s_140b27bb0_32 *v6;
    uint8_t v11, v12, v13, v16;
    uint8_t local_d9;
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint8_t local_a8[64];
    uint8_t local_68[40];

    v1 = a1->f0x8_32;
    local_d9 = a4;
    local_d8 = v1;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a2 + 8;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a2->f0x4_32;
        if (v5 == a2->f0x0_32) {
            v6 = (struct s_140b27bb0_32 *)(uint64_t)v5;
            break;
        }
        v7 = a3->f0x30_64;
        v8 = a6;
        v9 = a1->f0x0_64 + v3;
        *(uint64_u *)local_a8 = v9;
        *(uint128_u *)&local_a8[8] = *(uint128_u *)((void *)a3 + 72);
        *(uint8_t *)&local_a8[24] = *(uint8_t *)&local_a8[24] & 0xfe;
        *(uint64_u *)&local_a8[32] = v8;
        v10 = a5;
        *(uint64_u *)&local_a8[40] = v10;
        *(uint8_t *)&local_a8[48] = local_d9;
        *(uint64_u *)&local_a8[56] = v7;
        v6 = (struct s_140b27bb0_32 *)a3->f0x38_64;
        v11 = v6->f0x28_8;
        v12 = v11;
        if ((v11 & 2) == 0) {
            v13 = 0;
        } else {
            v13 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)v6->f0x8_64))(local_a8);
            v6 = (struct s_140b27bb0_32 *)a3->f0x38_64;
            v12 = v6->f0x28_8;
        }
        if ((v12 & 0x10) != 0) {
            v6 = (struct s_140b27bb0_32 *)sub_143bbbfc0(v6->f0x20_64, local_a8);
        }
        if (v13 == 0) goto continue_b12;
        v14 = a6;
        v15 = a5;
        v16 = a7;
        v17 = a3->f0x50_64;
        *(uint64_u *)local_d0 = v9;
        *(uint64_u *)&local_d0[8] = v14;
        *(uint64_u *)&local_d0[16] = v15;
        *(uint32_u *)&local_d0[24] = v4;
        *(uint8_t *)&local_d0[28] = 0;
        *(uint8_t *)&local_d0[29] = v16;
        *(uint64_u *)&local_d0[32] = v17;
        sub_1451d8260(local_68, local_d0);
        v6 = (struct s_140b27bb0_32 *)sub_144eae720(local_68);
        if (v6 == NULL) goto continue_b12;
        v6 = *(ptr_u *)v6;
        if (v6 == NULL) goto continue_b12;
        if (*(uint32_u *)((void *)v6 + 24) == -1 || (*(uint32_u *)((void *)v6 + 28) == -1 && *(uint64_u *)((void *)v6 + 16) == -1)) {
            if (*(uint32_u *)&v6->f0x28_8 == -1) goto continue_b12;
            if (*(uint32_u *)((void *)v6 + 44) == -1 && v6->f0x20_64 == -1) goto continue_b12;
        }
        v18 = a2->f0x4_32;
        a2->f0x4_32 = v18 + 1;
        v19 = v2 + (uint64_t)v18 * 40;
        *(uint64_u *)(v19 + 32) = *(uint64_u *)&local_68[32];
        *(v256_u *)v19 = *(v256_u *)local_68;
        v6 = (struct s_140b27bb0_32 *)((uint64_t)v18 * 5);
    continue_b12:
        v4 = v4 + 1;
        v3 = v3 + 160;
    } while (local_d8 != v4);
    return (uint64_t)v6;
}
