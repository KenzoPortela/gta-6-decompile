#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145571ac0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef8a0.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"

uint64_t sub_145571ac0(struct s_145571ac0_0 *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v57, v58, v59, v61, v63, v68, v72;
    uint64_t v10, v13, v38, v39, v64, v65, v66, v73;
    void *v14, *v56, *v69, *v70;
    uint32_t v15, v43, v60, v67;
    float v62;
    struct s_145571ac0_33 *v71;
    uint8_t local_3e8[80];
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint8_t local_368[32];
    uint8_t local_348[64];
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[272];

    v1 = a1->f0x2784_32;
    if (v1 == 0 || v1 < 1) {
        return (uint32_t)v1;
    }
    v2 = *(uint128_t *)(a2 + 384);
    v3 = *(uint128_t *)((void *)a1 + 5056);
    v4 = *(uint128_t *)((void *)a1 + 5008);
    *(uint64_u *)&local_348[24] = (uint32_t)v1;
    *(ptr_u *)&local_368[24] = (void *)a1 + 0x2790;
    v5 = rcpps(u128(0x3fc000003fc00000, 0x3fc000003fc00000));
    v6 = (uint32_t)v3;
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_shuffle32x4(v3, v3, 1, 1, 5, 5);
    *(uint128_t *)&local_348[48] = v3;
    v9 = v_fmul32x4(v2, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x3fc000003fc00000, 0x3fc000003fc00000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5));
    v10 = 0;
    do {
        v11 = v_fadd32x4(v7, *(uint128_u *)a2);
        v12 = v_fadd32x4(v8, *(uint128_u *)(a2 + 128));
        v13 = v10 * 272;
        *(uint64_u *)&local_348[40] = v10;
        v14 = (void *)(*(uint64_u *)&local_368[24] + v13);
        v15 = *(uint32_u *)(v14 + 256);
        *(uint64_u *)&local_348[32] = v13;
        local_378 = v8;
        *(uint128_t *)local_368 = v7;
        local_208 = v12;
        *(uint128_t *)local_1f8 = v11;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, local_1f8, &local_208, v14, v15);
        v16 = v_fmul32x4(v2, local_398);
        v17 = local_388;
        *(uint128_t *)&local_1f8[16] = v17;
        *(uint128_t *)&local_1f8[144] = v16;
        v18 = v_fcmp_olt32x4(v16, v9) & v17;
        v19 = v_fadd32x4(v7, *(uint128_u *)(a2 + 16));
        v20 = v_fadd32x4(v8, *(uint128_u *)(a2 + 144));
        *(uint128_t *)local_368 = v7;
        local_228 = v20;
        local_218 = v19;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, &local_218, &local_228, v14, v15);
        v21 = v_fmul32x4(v2, local_398);
        v22 = local_388;
        *(uint128_t *)&local_1f8[32] = v22;
        *(uint128_t *)&local_1f8[160] = v21;
        v23 = v_fadd32x4(v7, *(uint128_u *)(a2 + 32));
        v24 = (v_fcmp_olt32x4(v21, v9) & v22) | v18;
        v25 = v_fadd32x4(v8, *(uint128_u *)(a2 + 160));
        local_378 = v8;
        local_248 = v25;
        local_238 = v23;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, &local_238, &local_248, v14, v15);
        v26 = v_fmul32x4(v2, local_398);
        v27 = local_388;
        *(uint128_t *)&local_1f8[48] = v27;
        *(uint128_t *)&local_1f8[176] = v26;
        v28 = v_fcmp_olt32x4(v26, v9) & v27;
        v29 = v_fadd32x4(v7, *(uint128_u *)(a2 + 48));
        v30 = v_fadd32x4(v8, *(uint128_u *)(a2 + 176));
        *(uint128_t *)local_368 = v7;
        local_268 = v30;
        local_258 = v29;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, &local_258, &local_268, v14, v15);
        v31 = v_fmul32x4(v2, local_398);
        v32 = local_388;
        *(uint128_t *)&local_1f8[64] = v32;
        *(uint128_t *)&local_1f8[192] = v31;
        v33 = v_fadd32x4(v7, *(uint128_u *)(a2 + 64));
        v34 = v28 | (v_fcmp_olt32x4(v31, v9) & v32) | v24;
        v35 = v_fadd32x4(v8, *(uint128_u *)(a2 + 192));
        local_378 = v8;
        local_288 = v35;
        local_278 = v33;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, &local_278, &local_288, v14, v15);
        v36 = v_fmul32x4(v2, local_398);
        v37 = local_388;
        v38 = *(uint64_u *)&local_348[32];
        v39 = *(uint64_u *)&local_368[24];
        *(uint128_t *)&local_1f8[80] = v37;
        *(uint128_t *)&local_1f8[208] = v36;
        v40 = v_fcmp_olt32x4(v36, v9) & v37;
        v41 = v_fadd32x4(v7, *(uint128_u *)(a2 + 80));
        v42 = v_fadd32x4(v8, *(uint128_u *)(a2 + 208));
        v43 = *(uint32_u *)(v39 + v38 + 256);
        *(uint128_t *)local_368 = v7;
        local_2a8 = v42;
        local_298 = v41;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, &local_298, &local_2a8, v14, v43);
        v44 = v_fmul32x4(v2, local_398);
        v45 = local_388;
        *(uint128_t *)&local_1f8[96] = v45;
        *(uint128_t *)&local_1f8[224] = v44;
        v46 = v_fadd32x4(v7, *(uint128_u *)(a2 + 96));
        v47 = v40 | (v_fcmp_olt32x4(v44, v9) & v45);
        v48 = v_fadd32x4(v8, *(uint128_u *)(a2 + 224));
        local_378 = v8;
        local_2c8 = v48;
        local_2b8 = v46;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, &local_2b8, &local_2c8, v14, v43);
        v49 = v_fmul32x4(v2, local_398);
        v50 = local_388;
        *(uint128_t *)&local_1f8[112] = v50;
        *(uint128_t *)&local_1f8[240] = v49;
        v51 = v_fadd32x4(v7, *(uint128_u *)(a2 + 112));
        v52 = v47 | (v_fcmp_olt32x4(v49, v9) & v50) | v34;
        v53 = v_fadd32x4(v8, *(uint128_u *)(a2 + 240));
        *(uint128_t *)local_368 = v7;
        local_2e8 = v53;
        local_2d8 = v51;
        sub_1453b07e0(&local_388, &local_398, local_348, local_368, &local_378, &local_2d8, &local_2e8, v14, v43);
        v54 = v_fmul32x4(v2, local_398);
        v55 = local_388;
        *(uint128_t *)&local_1f8[128] = v55;
        *(uint128_t *)&local_1f8[256] = v54;
        if (((v_fcmp_olt32x4(v54, v9) & v55) | v52) == 0) goto continue_b11;
        v56 = v14 + 264;
        v57 = v_fsub32x4((uint128_t)*(uint64_u *)(*(uint64_u *)v56 + 992), *(uint128_u *)&local_348[48]);
        v58 = v_shuffle32x4(v57, v57, 1, 1, 3, 3);
        v59 = atan2f(v58, v57);
        v60 = a1->f0x1370_32;
        v61 = ~(uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v58)) & 0x40c90fdb;
        v62 = as_f32((uint32_t)v61) + as_f32((uint32_t)v59);
        v63 = v_select32x4(insert128(v61, (uint32_t)-(int32_t)(v62 <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v62 + 3.1415927f), insert128(v61, as_u32(v62), 0, 32), insert128(v61, as_u32(v62 + 6.2831855f), 0, 32)), insert128(v61, as_u32(v62 + -6.2831855f), 0, 32));
        v64 = 0;
        v65 = 0xfffffffffffff800;
        do {
            v66 = (uint64_t)local_3e8 + (v64 << 2);
            if (*(uint32_u *)(v66 + 512) == 0) goto continue_b6;
            v67 = *(uint32_u *)(v66 + 640);
            local_308 = 0;
            local_2f8 = v4;
            ((float (*)(FD_ANYARGS))sub_1453b0680)(5, v67, &local_2f8, &local_308, v60,   &v68);
            v69 = (void *)a1 + v65;
            v70 = v69 + 0x39b8;
            if (!(*(float_u *)v70 >= 0.0f) || as_f32((uint32_t)v68) > *(float_u *)(v69 + 0x39bc)) {
                *(uint32_u *)v70 = v67;
                *(uint32_u *)(v69 + 0x39d8) = 5;
                *(uint32_u *)(v69 + 0x39b0) = v63;
                v71 = *(ptr_u *)v56;
                v72 = v71->f0x3e0_64;
                *(uint128_t *)(v69 + 0x39a0) = v_shuffle32x4(v_shuffle32x4(v72, (uint128_t)v71->f0x18_32, 0, 1, 4, 3), v72, 0, 1, 2, 4);
                *(uint32_u *)(v69 + 0x39bc) = v68;
                *(uint8_t *)(v69 + 0x39cc) = 0;
                *(uint8_t *)((void *)a1 + v64 + 0x3ba0) = 1;
            }
        continue_b6:
            v64 = v64 + 1;
            v65 = v65 + 64;
        } while (v65 != 0);
    continue_b11:
        v73 = *(uint64_u *)&local_348[24];
        v10 = *(uint64_u *)&local_348[40] + 1;
    } while (v10 != v73);
    return v73;
}
