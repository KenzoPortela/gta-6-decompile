#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451ca070.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/network/network_1403042e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea6020.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void sub_1451ca070(struct s_1451ca070_0 *a1)
{
    float v1, v2, v5, v64, v65;
    uint128_t v3, v4, v13, v15, v16, v18, v24, v28, v30, v32, v34, v35, v37, v39, v41, v43, v45, v47,
        v49, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66, v67, v68, v69, v70, v71,
        v73, v74, v75, v76;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v14, v17, v19, v20, v21, v23, v25, v27, v29, v31, v33, v36,
        v38, v40, v42, v44, v46, v48, v51, v78, v79, v80, v83, v85, v86;
    v256_t v22, v72, v77, v81, v82;
    uint32_t v26, v84;
    void *v50;
    uint8_t local_6a8[32];
    uint8_t local_688[608];
    uint8_t local_428[64];
    uint8_t local_3e8[768];

    sub_14520bce0(local_428);
    *(uint128_t *)&local_428[48] = 0;
    v1 = *(float_u *)&local_428[40];
    memset(local_3e8, 0, 768);
    v2 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    v3 = *(uint128_t *)local_428;
    v4 = *(uint128_t *)&local_428[16];
    *(v256_u *)&local_688[576] = v256(0, 0, 0, 0);
    *(v256_u *)&local_688[560] = v256(0, 0, 0, 0);
    *(v256_u *)&local_688[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_688[496] = v256(0, 0, 0, 0);
    *(v256_u *)&local_688[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_688[432] = v256(0, 0, 0, 0);
    v5 = f32_fma(-v2, 0.25f, 0.25f);
    *(uint128_t *)&local_688[304] = v3;
    *(uint128_t *)&local_688[288] = v4;
    *(ptr_u *)&local_688[272] = (void *)a1 + 768;
    *(float_u *)&local_688[60] = v2;
    *(float_u *)&local_688[56] = v5;
    v6 = 0;
    do {
        v7 = (v6 << 6) + (v6 << 7);
        v8 = v6 * 44;
        v9 = (uint64_t)local_6a8 + v7;
        v10 = v9 + 704;
        *(v256_u *)(v9 + 864) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 832) = v256(0, 0, 0, 0);
        v11 = v9 + 800;
        *(v256_u *)v11 = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 768) = v256(0, 0, 0, 0);
        *(v256_u *)(v9 + 736) = v256(0, 0, 0, 0);
        *(v256_u *)v10 = v256(0, 0, 0, 0);
        v12 = v9 + 728;
        v13 = *(uint64_u *)v12;
        v14 = v9 + 740;
        v15 = *(uint64_u *)v14;
        v16 = *(uint64_u *)v10;
        v17 = v9 + 716;
        v18 = *(uint64_u *)v17;
        v19 = (uint64_t)local_6a8 + v8;
        v20 = v19 + 464;
        *(uint64_u *)&local_688[280] = v8;
        v21 = v19 + 476;
        *(v256_u *)v21 = v256(0, 0, 0, 0);
        *(v256_u *)v20 = v256(0, 0, 0, 0);
        v22 = *(v256_u *)v20;
        v23 = v19 + 496;
        v24 = *(uint64_u *)v23;
        v25 = v19 + 504;
        v26 = *(uint32_u *)v25;
        *(uint128_t *)&local_688[320] = *(uint128_t *)(g_146681b50 + (v6 << 4));
        *(v256_u *)&local_688[400] = v22;
        *(uint128_t *)&local_688[256] = v13;
        v27 = v9 + 752;
        v28 = *(uint64_u *)v27;
        *(uint128_t *)&local_688[240] = v15;
        v29 = v9 + 764;
        v30 = *(uint64_u *)v29;
        *(uint128_t *)&local_688[224] = v28;
        v31 = v9 + 776;
        v32 = *(uint64_u *)v31;
        *(uint128_t *)&local_688[208] = v30;
        v33 = v9 + 788;
        v34 = *(uint64_u *)v33;
        *(uint128_t *)&local_688[192] = v32;
        v35 = *(uint64_u *)v11;
        *(uint128_t *)&local_688[176] = v34;
        v36 = v9 + 812;
        v37 = *(uint64_u *)v36;
        *(uint128_t *)&local_688[160] = v35;
        v38 = v9 + 824;
        v39 = *(uint64_u *)v38;
        *(uint128_t *)&local_688[144] = v37;
        v40 = v9 + 836;
        v41 = *(uint64_u *)v40;
        *(uint128_t *)&local_688[128] = v39;
        v42 = v9 + 848;
        v43 = *(uint64_u *)v42;
        *(uint128_t *)&local_688[112] = v41;
        v44 = v9 + 860;
        v45 = *(uint64_u *)v44;
        *(uint128_t *)&local_688[96] = v43;
        v46 = v9 + 872;
        v47 = *(uint64_u *)v46;
        *(uint128_t *)&local_688[80] = v45;
        *(uint128_t *)&local_688[64] = v47;
        v48 = v9 + 884;
        v49 = *(uint64_u *)v48;
        v50 = (void *)&g_146681b10;
        v51 = 0;
        do {
            *(uint128_t *)&local_688[368] = v49;
            *(uint128_t *)&local_688[384] = v24;
            *(uint32_u *)&local_688[12] = v26;
            v52 = *(uint128_t *)v50;
            v53 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)&local_688[304]), 0, 0, 1, 2, 7);
            v54 = v_shuffle32x4(v_fmul32x4(v52, *(uint128_u *)&local_688[288]), 0, 0, 1, 2, 7);
            v55 = v_fadd32x4(v_shuffle32x4(v53, v54, 0, 2, 4, 6), v_shuffle32x4(v53, v54, 1, 3, 5, 7));
            v56 = v_fadd32x4(v_shuffle32x4(0, v54, 0, 2, 4, 6), v_shuffle32x4(0, v54, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v55, v56, 0, 2, 4, 6), v_shuffle32x4(v55, v56, 1, 3, 5, 7));
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v61 = rsqrtps(v60);
            v62 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), 0x3f800000), *(uint128_u *)&local_688[320]), 0, 0, 1, 2, 7);
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = f32_max_x86(0.0f, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))));
            v65 = f32_fma(v2, v64 * v64, v5);
            v66 = sub_1450c3a50(a1, 0, (uint32_t)v51);
            *(uint128_t *)&local_688[16] = sub_1450c3a50(a1, 1, (uint32_t)v51);
            *(uint128_t *)&local_688[352] = sub_1450c3a50(a1, 2, (uint32_t)v51);
            *(uint128_t *)&local_688[336] = sub_1450c3a50(a1, 3, (uint32_t)v51);
            v67 = sub_1450c3a50(a1, 4, (uint32_t)v51);
            v68 = sub_1450c3a50(a1, 5, (uint32_t)v51);
            v69 = sub_1450c3a50(a1, 6, (uint32_t)v51);
            v70 = sub_1450c3a50(a1, 7, (uint32_t)v51);
            v71 = *(uint128_t *)&local_688[384];
            v5 = *(float_u *)&local_688[56];
            v72 = v_shuffle32x8(zext256_32(as_u32(v65)), zext256_32(as_u32(v65)), 0, 0, 0, 0, 0, 0, 0, 0);
            v73 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v66, (uint128_t)*(uint32_u *)&local_688[16], 0, 4, 2, 3), (uint128_t)*(uint32_u *)&local_688[352], 0, 1, 4, 3), (uint128_t)*(uint32_u *)&local_688[336], 0, 1, 2, 4);
            *(v256_u *)&local_688[16] = v72;
            *(v256_u *)&local_688[400] = v_fmuladd32x8(v72, concat256_128(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v67, v68, 0, 4, 2, 3), v69, 0, 1, 4, 3), v70, 0, 1, 2, 4), v73), *(v256_u *)&local_688[400]);
            v74 = sub_1450c3a50(a1, 8, (uint32_t)v51);
            v75 = sub_1450c3a50(a1, 9, (uint32_t)v51);
            v24 = v_fmuladd32x4(v_shuffle32x4(v74, v75, 0, 4, 2, 3), *(uint128_u *)&local_688[16], v71);
            v2 = *(float_u *)&local_688[60];
            v76 = sub_1450c3a50(a1, 10, (uint32_t)v51);
            *(float_u *)&local_688[12] = f32_fma(v65, as_f32((uint32_t)v76), *(float_u *)&local_688[12]);
            v26 = *(uint32_u *)&local_688[12];
            sub_1451cab60(a1, local_688, 0, (uint32_t)v51);
            v16 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], v16);
            sub_1451cab60(a1, local_688, 1, (uint32_t)v51);
            v18 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], v18);
            sub_1451cab60(a1, local_688, 2, (uint32_t)v51);
            *(uint128_t *)&local_688[256] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[256]);
            sub_1451cab60(a1, local_688, 3, (uint32_t)v51);
            *(uint128_t *)&local_688[240] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[240]);
            sub_1451cab60(a1, local_688, 4, (uint32_t)v51);
            *(uint128_t *)&local_688[224] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[224]);
            sub_1451cab60(a1, local_688, 5, (uint32_t)v51);
            *(uint128_t *)&local_688[208] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[208]);
            sub_1451cab60(a1, local_688, 6, (uint32_t)v51);
            *(uint128_t *)&local_688[192] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[192]);
            sub_1451cab60(a1, local_688, 7, (uint32_t)v51);
            *(uint128_t *)&local_688[176] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[176]);
            sub_1451cab60(a1, local_688, 8, (uint32_t)v51);
            *(uint128_t *)&local_688[160] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[160]);
            sub_1451cab60(a1, local_688, 9, (uint32_t)v51);
            *(uint128_t *)&local_688[144] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[144]);
            sub_1451cab60(a1, local_688, 10, (uint32_t)v51);
            *(uint128_t *)&local_688[128] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[128]);
            sub_1451cab60(a1, local_688, 11, (uint32_t)v51);
            *(uint128_t *)&local_688[112] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[112]);
            sub_1451cab60(a1, local_688, 12, (uint32_t)v51);
            *(uint128_t *)&local_688[96] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[96]);
            sub_1451cab60(a1, local_688, 13, (uint32_t)v51);
            *(uint128_t *)&local_688[80] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[80]);
            sub_1451cab60(a1, local_688, 14, (uint32_t)v51);
            *(uint128_t *)&local_688[64] = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[64]);
            sub_1451cab60(a1, local_688, 15, (uint32_t)v51);
            v49 = v_fmuladd32x4((uint128_t)*(uint64_u *)local_688, *(uint128_u *)&local_688[16], *(uint128_t *)&local_688[368]);
            v51 = v51 + 1;
            v50 = v50 + 16;
        } while (v51 != 4);
        v77 = *(v256_u *)&local_688[400];
        *(uint64_u *)v10 = v16;
        *(uint64_u *)v17 = v18;
        v78 = *(uint64_u *)&local_688[272];
        v79 = *(uint64_u *)&local_688[280];
        *(v256_u *)v20 = v77;
        v80 = *(uint128_t *)&local_688[256];
        *(uint64_u *)v23 = v24;
        *(uint32_u *)v25 = v26;
        v81 = *(v256_u *)v21;
        *(uint64_u *)v12 = v80;
        *(uint64_u *)v14 = *(uint128_t *)&local_688[240];
        *(uint64_u *)v27 = *(uint128_t *)&local_688[224];
        *(uint64_u *)v29 = *(uint128_t *)&local_688[208];
        *(uint64_u *)v31 = *(uint128_t *)&local_688[192];
        *(uint64_u *)v33 = *(uint128_t *)&local_688[176];
        *(uint64_u *)v11 = *(uint128_t *)&local_688[160];
        *(uint64_u *)v36 = *(uint128_t *)&local_688[144];
        *(uint64_u *)v38 = *(uint128_t *)&local_688[128];
        *(uint64_u *)v40 = *(uint128_t *)&local_688[112];
        *(uint64_u *)v42 = *(uint128_t *)&local_688[96];
        *(uint64_u *)v44 = *(uint128_t *)&local_688[80];
        *(uint64_u *)v46 = *(uint128_t *)&local_688[64];
        v82 = *(v256_u *)v20;
        *(uint64_u *)v48 = v49;
        v83 = v78 + v79;
        *(v256_u *)(v83 + 12) = v81;
        *(v256_u *)v83 = v82;
        memcpy((void *)a1 + v7, v10, 192);
        v6 = v6 + 1;
    } while (v6 != 4);
    v84 = a1->f0x348_32;
    a1->f0x3c4_32 = a1->f0x31c_32;
    a1->f0x3c8_32 = v84;
    a1->f0x3cc_32 = a1->f0x374_32;
    a1->f0x3d0_32 = a1->f0x3a0_32;
    a1->f0x3b0_32 = a1->f0x124bc_32;
    a1->f0x3b4_32 = a1->f0x124e8_32;
    a1->f0x3b8_32 = a1->f0x12514_32;
    a1->f0x3bc_32 = a1->f0x12540_32;
    a1->f0x3c0_32 = a1->f0x1256c_32;
    v85 = sub_144ea6020(0);
    if (v85 != 0) {
        sub_1403042e0(v85 + 672, (void *)a1 + 964);
    }
    v86 = sub_144ea6020(1);
    if (v86 == 0) {
        return;
    }
    sub_1403042e0(v86 + 672, (void *)a1 + 964); return;
}

void sub_1451cab60(void *a1, struct s_1451cab60_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1;

    if (__builtin_expect(!!(a4 > 3), 0)) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return;
    }
    v1 = (uint64_t)a1 + (uint64_t)a4 * 192 + (uint64_t)a3 * 12;
    a2->f0x8_32 = *(uint32_u *)(v1 + 0x233c8);
    a2->f0x0_64 = *(uint64_u *)(v1 + 0x233c0);
    return;
}
