#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1452f7930.h"
#include "americas/src/sub_story/game/peds/peds_140545f80.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1452f7930(struct s_1452f7930_0 *a1)
{
    uint64_t v1, v2, v3, v6, v7, v9, v11, v12, v13, v14, v15, v16;
    void *v4, *v18, *v21, *v24, *v27, *v30, *v33, *v36, *v39;
    uint32_t v5, v17, v20, v23, v26, v29, v32, v35, v38;
    float v8;
    uint128_t v10, v19, v22, v25, v28, v31, v34, v37, v40;
    uint8_t local_1988[32];
    uint8_t local_1968[6470];

    __chkstk();
    *(v256_u *)&local_1968[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1968[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1968[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1968[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1968[288] = v256(0, 0, 0, 0);
    v1 = 356;
    do {
        v2 = (uint64_t)local_1988 + v1;
        *(v256_u *)(v2 - 4) = v256(0, 0, 0, 0);
        *(uint32_u *)(v2 + 28) = 0xffffffff;
        *(uint8_t *)(v2 + 32) = 0;
        v1 = v1 + 48;
    } while (v1 != 6500);
    *(uint32_u *)&local_1968[6464] = 0;
    *(uint16_u *)&local_1968[6468] = 0;
    sub_1452f7d10(local_1968);
    v3 = 356;
    do {
        v4 = (void *)a1 + v3;
        if (*(uint8_t *)v4 == 1) {
            v5 = (uint32_t)sub_1452f8650(*(uint32_u *)(v4 - 20));
            v6 = (uint64_t)local_1988 + ((uint64_t)v5 << 2);
            v7 = v6 + 128;
            *(uint32_u *)v7 = *(uint32_u *)v7 + 1;
            v8 = *(float_u *)(v4 - 12);
            v9 = v6 + 112;
            *(float_u *)v9 = v8 + *(float_u *)v9;
            v10 = *(uint128_t *)(v4 - 36);
            v11 = (uint64_t)local_1968 + (v5 << 4) + 112;
            *(uint128_t *)v11 = v_fadd32x4(v10, *(uint128_u *)v11);
            v12 = *(int32_u *)(v4 - 16);
            v13 = (uint64_t)local_1988 + (v12 << 2);
            v14 = v13 + 240;
            *(uint32_u *)v14 = *(uint32_u *)v14 + 1;
            v15 = v13 + 224;
            *(float_u *)v15 = v8 + *(float_u *)v15;
            v16 = (uint64_t)local_1968 + (v12 << 4) + 224;
            *(uint128_t *)v16 = v_fadd32x4(v10, *(uint128_u *)v16);
        }
        v3 = v3 + 48;
    } while (v3 != 6500);
    v17 = *(uint32_u *)&local_1968[96];
    if (v17 >= 3) {
        a1->f0x60_32 = v17;
        a1->f0x50_32 = *(uint32_u *)&local_1968[80];
        v18 = (void *)a1 + 112;
        *(uint128_t *)v18 = *(uint128_t *)&local_1968[112];
        v19 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v17);
        *(uint128_t *)v18 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), *(uint128_u *)v18);
    }
    v20 = *(uint32_u *)&local_1968[100];
    if (v20 >= 3) {
        a1->f0x64_32 = v20;
        a1->f0x54_32 = *(uint32_u *)&local_1968[84];
        v21 = (void *)a1 + 128;
        *(uint128_t *)v21 = *(uint128_t *)&local_1968[128];
        v22 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v20);
        *(uint128_t *)v21 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)v21);
    }
    v23 = *(uint32_u *)&local_1968[104];
    if (v23 >= 3) {
        a1->f0x68_32 = v23;
        a1->f0x58_32 = *(uint32_u *)&local_1968[88];
        v24 = (void *)a1 + 144;
        *(uint128_t *)v24 = *(uint128_t *)&local_1968[144];
        v25 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v23);
        *(uint128_t *)v24 = v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), *(uint128_u *)v24);
    }
    v26 = *(uint32_u *)&local_1968[108];
    if (v26 >= 3) {
        a1->f0x6c_32 = v26;
        a1->f0x5c_32 = *(uint32_u *)&local_1968[92];
        v27 = (void *)a1 + 160;
        *(uint128_t *)v27 = *(uint128_t *)&local_1968[160];
        v28 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v26);
        *(uint128_t *)v27 = v_fmul32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), *(uint128_u *)v27);
    }
    v29 = *(uint32_u *)&local_1968[208];
    if (v29 >= 3) {
        a1->f0xd0_32 = v29;
        a1->f0xc0_32 = *(uint32_u *)&local_1968[192];
        v30 = (void *)a1 + 224;
        *(uint128_t *)v30 = *(uint128_t *)&local_1968[224];
        v31 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v29);
        *(uint128_t *)v30 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_u *)v30);
    }
    v32 = *(uint32_u *)&local_1968[212];
    if (v32 >= 3) {
        a1->f0xd4_32 = v32;
        a1->f0xc4_32 = *(uint32_u *)&local_1968[196];
        v33 = (void *)a1 + 240;
        *(uint128_t *)v33 = *(uint128_t *)&local_1968[240];
        v34 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v32);
        *(uint128_t *)v33 = v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), *(uint128_u *)v33);
    }
    v35 = *(uint32_u *)&local_1968[216];
    if (v35 >= 3) {
        a1->f0xd8_32 = v35;
        a1->f0xc8_32 = *(uint32_u *)&local_1968[200];
        v36 = (void *)a1 + 256;
        *(uint128_t *)v36 = *(uint128_t *)&local_1968[256];
        v37 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v35);
        *(uint128_t *)v36 = v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_u *)v36);
    }
    v38 = *(uint32_u *)&local_1968[220];
    if (v38 >= 3) {
        a1->f0xdc_32 = v38;
        a1->f0xcc_32 = *(uint32_u *)&local_1968[204];
        v39 = (void *)a1 + 272;
        *(uint128_t *)v39 = *(uint128_t *)&local_1968[272];
        v40 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v38);
        *(uint128_t *)v39 = v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)v39);
    }
    return;
}

void sub_1452f7d10(void *a1)
{
    uint64_t v1;

    sub_140546aa0(a1);
    v1 = 320;
    do {
        sub_1452f7d60(a1 + v1);
        v1 = v1 + 48;
    } while (v1 != 6464);
    *(v256_u *)(a1 + 16) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    return;
}

void sub_1452f7d60(struct s_1452f7d60_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_8 = 0;
    return;
}

void sub_1452f7d80(struct s_1452f7d80_0 *a1)
{
    float v1, v2, v7, v24, v28, v37, v41, v54, v58, v66, v70, v79, v83, v91, v95, v103, v107, v115, v119;
    void *v3, *v21, *v27, *v34, *v40, *v43, *v44, *v45, *v46, *v51, *v57, *v63, *v69, *v76, *v82, *v88,
        *v94, *v100, *v106, *v112, *v118, *v122, *v125, *v128, *v131, *v134, *v137, *v140, *v143;
    struct s_1452f7d80_32 *v4;
    uint64_t v5, v6, v8, v9, v10, v11, v13, v14, v18, v23, v26, v31, v36, v39, v48, v53, v56, v65, v68,
        v74, v78, v81, v90, v93, v102, v105, v114, v117;
    uint32_t v12, v15, v16, v17, v19, v20, v22, v29, v30, v32, v33, v35, v42, v47, v49, v50, v52, v59,
        v60, v61, v62, v64, v71, v72, v73, v75, v77, v84, v85, v86, v87, v89, v96, v97, v98, v99, v101,
        v108, v109, v110, v111, v113, v120, v123, v126, v129, v132, v135, v138, v141;
    uint128_t v25, v38, v55, v67, v80, v92, v104, v116, v121, v124, v127, v130, v133, v136, v139, v142;
    uint8_t local_19e8[192];
    uint8_t local_1928[8];
    uint8_t local_1820[8];
    uint8_t local_1718[8];
    uint8_t local_1610[8];
    uint8_t local_1508[8];
    uint8_t local_1400[8];
    uint8_t local_12f8[8];
    uint8_t local_11f0[8];
    uint8_t local_10e8[8];
    uint8_t local_fe0[8];
    uint8_t local_ed8[8];
    uint8_t local_dd0[8];
    uint8_t local_cc8[8];
    uint8_t local_bc0[8];
    uint8_t local_ab8[8];
    uint8_t local_9b0[8];
    uint8_t local_8a8[8];
    uint8_t local_7a0[8];
    uint8_t local_698[8];
    uint8_t local_590[8];
    uint8_t local_488[8];
    uint8_t local_380[8];
    uint8_t local_278[8];
    uint8_t local_170[8];

    __chkstk();
    v1 = *(float_u *)&g_149e504f8;
    v2 = *(float_u *)&g_149e504fc;
    v3 = (void *)a1 + 320;
    *(uint64_u *)local_cc8 = 128;
    *(uint64_u *)local_bc0 = 128;
    *(uint64_u *)local_ab8 = 128;
    *(uint64_u *)local_9b0 = 128;
    *(uint64_u *)local_8a8 = 128;
    *(uint64_u *)local_7a0 = 128;
    *(uint64_u *)local_698 = 128;
    *(uint64_u *)local_590 = 128;
    *(uint64_u *)local_488 = 128;
    *(uint64_u *)local_380 = 128;
    *(uint64_u *)local_278 = 128;
    *(uint64_u *)local_1928 = 128;
    *(uint64_u *)local_1820 = 128;
    *(uint64_u *)local_1718 = 128;
    *(uint64_u *)local_1610 = 128;
    *(uint64_u *)local_1508 = 128;
    *(uint64_u *)local_1400 = 128;
    *(uint64_u *)local_12f8 = 128;
    *(uint64_u *)local_11f0 = 128;
    *(uint64_u *)local_10e8 = 128;
    *(uint64_u *)local_fe0 = 128;
    *(uint64_u *)local_ed8 = 128;
    *(uint64_u *)local_170 = 128;
    *(uint64_u *)local_dd0 = 128;
    *(ptr_u *)&local_19e8[128] = local_bc0;
    *(ptr_u *)&local_19e8[32] = local_1718;
    *(ptr_u *)&local_19e8[64] = local_ab8;
    *(ptr_u *)&local_19e8[104] = local_1508;
    *(ptr_u *)&local_19e8[136] = local_8a8;
    *(ptr_u *)&local_19e8[176] = local_12f8;
    *(ptr_u *)&local_19e8[72] = local_7a0;
    *(ptr_u *)&local_19e8[48] = local_10e8;
    *(ptr_u *)&local_19e8[144] = local_590;
    *(ptr_u *)&local_19e8[120] = local_ed8;
    *(ptr_u *)&local_19e8[80] = local_488;
    *(ptr_u *)&local_19e8[160] = local_380;
    *(ptr_u *)&local_19e8[152] = local_278;
    *(ptr_u *)&local_19e8[88] = local_170;
    *(ptr_u *)&local_19e8[96] = local_1820;
    *(ptr_u *)&local_19e8[168] = local_1610;
    *(ptr_u *)&local_19e8[40] = local_1400;
    *(ptr_u *)&local_19e8[112] = local_11f0;
    *(ptr_u *)&local_19e8[184] = local_fe0;
    *(ptr_u *)&local_19e8[56] = local_dd0;
    v4 = (void *)a1 + 336;
    v5 = 0;
    do {
        if (v4->f0x14_8 != 1) goto continue_b3;
        v6 = sub_1452f8650(v4->f0x0_32);
        v7 = v4->f0x8_f32;
        if (v1 >= v7) {
            v8 = 0;
        } else if (!(v2 >= v7)) {
            v8 = 2;
        } else {
            v8 = 1;
        }
        v9 = (uint32_t)(((uint32_t)v8 << 8) + (v8 << 3));
        v10 = v9 + ((uint64_t)local_19e8 + (uint64_t)(uint32_t)v6 * 792 + 3360);
        v11 = v10 + 4;
        v12 = *(uint32_u *)v11;
        *(uint32_u *)v11 = v12 + 1;
        *(uint16_u *)(v10 + ((uint64_t)v12 << 1) + 8) = v5;
        v13 = v9 + ((uint64_t)local_19e8 + (int64_t)(int32_t)v4->f0x4_32 * 792 + 192);
        v14 = v13 + 4;
        v15 = *(uint32_u *)v14;
        *(uint32_u *)v14 = v15 + 1;
        *(uint16_u *)(v13 + ((uint64_t)v15 << 1) + 8) = v5;
    continue_b3:
        v4 = (void *)v4 + 48;
        v5 = v5 + 1;
    } while (v5 != 128);
    v16 = *(uint32_u *)&local_cc8[4];
    if (v16 > 2) {
        v17 = v16;
        v18 = (uint64_t)local_cc8;
    } else {
        v19 = *(uint32_u *)&local_bc0[4];
        if (v19 > 2) {
            v17 = v19;
            v18 = *(uint64_u *)&local_19e8[128];
        } else {
            v20 = *(uint32_u *)&local_ab8[4];
            if (v20 < 3) goto L_b15;
            v17 = v20;
            v18 = *(uint64_u *)&local_19e8[64];
        }
    }
    v21 = (void *)a1 + 112;
    v22 = a1->f0x60_32;
    v23 = 0;
    v24 = a1->f0x50_f32;
    v25 = *(uint128_t *)v21;
    do {
        v26 = v23 + 1;
        v27 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v18 + (v23 << 1) + 8) * 3) << 4);
        v28 = v24 + *(float_u *)(v27 + 24);
        v25 = v_fadd32x4(v25, *(uint128_u *)v27);
        v23 = v26;
        v24 = v28;
    } while (v17 != v23);
    a1->f0x60_32 = v17 + v22;
    a1->f0x50_f32 = v28;
    *(uint128_t *)v21 = v25;
L_b15:
    v29 = *(uint32_u *)&local_9b0[4];
    if (v29 > 2) {
        v30 = v29;
        v31 = (uint64_t)local_9b0;
    } else {
        v32 = *(uint32_u *)&local_8a8[4];
        if (v32 > 2) {
            v30 = v32;
            v31 = *(uint64_u *)&local_19e8[136];
        } else {
            v33 = *(uint32_u *)&local_7a0[4];
            if (v33 < 3) goto L_b21;
            v30 = v33;
            v31 = *(uint64_u *)&local_19e8[72];
        }
    }
    v34 = (void *)a1 + 128;
    v35 = a1->f0x64_32;
    v36 = 0;
    v37 = a1->f0x54_f32;
    v38 = *(uint128_t *)v34;
    do {
        v39 = v36 + 1;
        v40 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v31 + (v36 << 1) + 8) * 3) << 4);
        v41 = v37 + *(float_u *)(v40 + 24);
        v38 = v_fadd32x4(v38, *(uint128_u *)v40);
        v36 = v39;
        v37 = v41;
    } while (v30 != v36);
    a1->f0x64_32 = v30 + v35;
    a1->f0x54_f32 = v41;
    *(uint128_t *)v34 = v38;
L_b21:
    v42 = *(uint32_u *)&local_698[4];
    v43 = *(ptr_u *)&local_19e8[184];
    v44 = *(ptr_u *)&local_19e8[176];
    v45 = *(ptr_u *)&local_19e8[168];
    v46 = *(ptr_u *)&local_19e8[160];
    if (v42 > 2) {
        v47 = v42;
        v48 = (uint64_t)local_698;
    } else {
        v49 = *(uint32_u *)&local_590[4];
        if (v49 > 2) {
            v47 = v49;
            v48 = *(uint64_u *)&local_19e8[144];
        } else {
            v50 = *(uint32_u *)&local_488[4];
            if (v50 < 3) goto L_b27;
            v47 = v50;
            v48 = *(uint64_u *)&local_19e8[80];
        }
    }
    v51 = (void *)a1 + 144;
    v52 = a1->f0x68_32;
    v53 = 0;
    v54 = a1->f0x58_f32;
    v55 = *(uint128_t *)v51;
    do {
        v56 = v53 + 1;
        v57 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v48 + (v53 << 1) + 8) * 3) << 4);
        v58 = v54 + *(float_u *)(v57 + 24);
        v55 = v_fadd32x4(v55, *(uint128_u *)v57);
        v53 = v56;
        v54 = v58;
    } while (v47 != v53);
    a1->f0x68_32 = v47 + v52;
    a1->f0x58_f32 = v58;
    *(uint128_t *)v51 = v55;
L_b27:
    v59 = *(uint32_u *)&local_380[4];
    if (v59 > 2) {
        v60 = v59;
    } else {
        v61 = *(uint32_u *)&local_278[4];
        if (v61 > 2) {
            v60 = v61;
            v46 = *(ptr_u *)&local_19e8[152];
        } else {
            v62 = *(uint32_u *)&local_170[4];
            if (v62 < 3) goto L_b33;
            v60 = v62;
            v46 = *(ptr_u *)&local_19e8[88];
        }
    }
    v63 = (void *)a1 + 160;
    v64 = a1->f0x6c_32;
    v65 = 0;
    v66 = a1->f0x5c_f32;
    v67 = *(uint128_t *)v63;
    do {
        v68 = v65 + 1;
        v69 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v46 + (v65 << 1) + 8) * 3) << 4);
        v70 = v66 + *(float_u *)(v69 + 24);
        v67 = v_fadd32x4(v67, *(uint128_u *)v69);
        v65 = v68;
        v66 = v70;
    } while (v60 != v65);
    a1->f0x6c_32 = v60 + v64;
    a1->f0x5c_f32 = v70;
    *(uint128_t *)v63 = v67;
L_b33:
    v71 = *(uint32_u *)&local_1928[4];
    if (v71 < 3) {
        v72 = *(uint32_u *)&local_1820[4];
        if (v72 > 2) {
            v73 = v72;
            v74 = *(uint64_u *)&local_19e8[96];
        } else {
            v75 = *(uint32_u *)&local_1718[4];
            if (v75 <= 2) goto L_b37;
            v73 = v75;
            v74 = *(uint64_u *)&local_19e8[32];
        }
    } else {
        v73 = v71;
        v74 = (uint64_t)local_1928;
    }
    v76 = (void *)a1 + 224;
    v77 = a1->f0xd0_32;
    v78 = 0;
    v79 = a1->f0xc0_f32;
    v80 = *(uint128_t *)v76;
    do {
        v81 = v78 + 1;
        v82 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v74 + (v78 << 1) + 8) * 3) << 4);
        v83 = v79 + *(float_u *)(v82 + 24);
        v80 = v_fadd32x4(v80, *(uint128_u *)v82);
        v78 = v81;
        v79 = v83;
    } while (v73 != v78);
    a1->f0xd0_32 = v73 + v77;
    a1->f0xc0_f32 = v83;
    *(uint128_t *)v76 = v80;
L_b37:
    v84 = *(uint32_u *)&local_1610[4];
    if (v84 < 3) {
        v85 = *(uint32_u *)&local_1508[4];
        if (v85 > 2) {
            v86 = v85;
            v45 = *(ptr_u *)&local_19e8[104];
        } else {
            v87 = *(uint32_u *)&local_1400[4];
            if (v87 <= 2) goto L_b41;
            v86 = v87;
            v45 = *(ptr_u *)&local_19e8[40];
        }
    } else {
        v86 = v84;
    }
    v88 = (void *)a1 + 240;
    v89 = a1->f0xd4_32;
    v90 = 0;
    v91 = a1->f0xc4_f32;
    v92 = *(uint128_t *)v88;
    do {
        v93 = v90 + 1;
        v94 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v45 + (v90 << 1) + 8) * 3) << 4);
        v95 = v91 + *(float_u *)(v94 + 24);
        v92 = v_fadd32x4(v92, *(uint128_u *)v94);
        v90 = v93;
        v91 = v95;
    } while (v86 != v90);
    a1->f0xd4_32 = v86 + v89;
    a1->f0xc4_f32 = v95;
    *(uint128_t *)v88 = v92;
L_b41:
    v96 = *(uint32_u *)&local_12f8[4];
    if (v96 < 3) {
        v97 = *(uint32_u *)&local_11f0[4];
        if (v97 > 2) {
            v98 = v97;
            v44 = *(ptr_u *)&local_19e8[112];
        } else {
            v99 = *(uint32_u *)&local_10e8[4];
            if (v99 <= 2) goto L_b45;
            v98 = v99;
            v44 = *(ptr_u *)&local_19e8[48];
        }
    } else {
        v98 = v96;
    }
    v100 = (void *)a1 + 256;
    v101 = a1->f0xd8_32;
    v102 = 0;
    v103 = a1->f0xc8_f32;
    v104 = *(uint128_t *)v100;
    do {
        v105 = v102 + 1;
        v106 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v44 + (v102 << 1) + 8) * 3) << 4);
        v107 = v103 + *(float_u *)(v106 + 24);
        v104 = v_fadd32x4(v104, *(uint128_u *)v106);
        v102 = v105;
        v103 = v107;
    } while (v98 != v102);
    a1->f0xd8_32 = v98 + v101;
    a1->f0xc8_f32 = v107;
    *(uint128_t *)v100 = v104;
L_b45:
    v108 = *(uint32_u *)&local_fe0[4];
    if (v108 < 3) {
        v109 = *(uint32_u *)&local_ed8[4];
        if (v109 > 2) {
            v110 = v109;
            v43 = *(ptr_u *)&local_19e8[120];
        } else {
            v111 = *(uint32_u *)&local_dd0[4];
            if (v111 <= 2) goto L_b49;
            v110 = v111;
            v43 = *(ptr_u *)&local_19e8[56];
        }
    } else {
        v110 = v108;
    }
    v112 = (void *)a1 + 272;
    v113 = a1->f0xdc_32;
    v114 = 0;
    v115 = a1->f0xcc_f32;
    v116 = *(uint128_t *)v112;
    do {
        v117 = v114 + 1;
        v118 = v3 + ((uint32_t)((uint64_t)*(uint16_u *)(v43 + (v114 << 1) + 8) * 3) << 4);
        v119 = v115 + *(float_u *)(v118 + 24);
        v116 = v_fadd32x4(v116, *(uint128_u *)v118);
        v114 = v117;
        v115 = v119;
    } while (v110 != v114);
    a1->f0xdc_32 = v110 + v113;
    a1->f0xcc_f32 = v119;
    *(uint128_t *)v112 = v116;
L_b49:
    v120 = a1->f0x60_32;
    if (v120 != 0) {
        v121 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v120);
        v122 = (void *)a1 + 112;
        *(uint128_t *)v122 = v_fmul32x4(v_shuffle32x4(v121, v121, 0, 0, 0, 0), *(uint128_u *)v122);
    }
    v123 = a1->f0x64_32;
    if (v123 != 0) {
        v124 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v123);
        v125 = (void *)a1 + 128;
        *(uint128_t *)v125 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)v125);
    }
    v126 = a1->f0x68_32;
    if (v126 != 0) {
        v127 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v126);
        v128 = (void *)a1 + 144;
        *(uint128_t *)v128 = v_fmul32x4(v_shuffle32x4(v127, v127, 0, 0, 0, 0), *(uint128_u *)v128);
    }
    v129 = a1->f0x6c_32;
    if (v129 != 0) {
        v130 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v129);
        v131 = (void *)a1 + 160;
        *(uint128_t *)v131 = v_fmul32x4(v_shuffle32x4(v130, v130, 0, 0, 0, 0), *(uint128_u *)v131);
    }
    v132 = a1->f0xd0_32;
    if (v132 != 0) {
        v133 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v132);
        v134 = (void *)a1 + 224;
        *(uint128_t *)v134 = v_fmul32x4(v_shuffle32x4(v133, v133, 0, 0, 0, 0), *(uint128_u *)v134);
    }
    v135 = a1->f0xd4_32;
    if (v135 != 0) {
        v136 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v135);
        v137 = (void *)a1 + 240;
        *(uint128_t *)v137 = v_fmul32x4(v_shuffle32x4(v136, v136, 0, 0, 0, 0), *(uint128_u *)v137);
    }
    v138 = a1->f0xd8_32;
    if (v138 != 0) {
        v139 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v138);
        v140 = (void *)a1 + 256;
        *(uint128_t *)v140 = v_fmul32x4(v_shuffle32x4(v139, v139, 0, 0, 0, 0), *(uint128_u *)v140);
    }
    v141 = a1->f0xdc_32;
    if (v141 != 0) {
        v142 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v141);
        v143 = (void *)a1 + 272;
        *(uint128_t *)v143 = v_fmul32x4(v_shuffle32x4(v142, v142, 0, 0, 0, 0), *(uint128_u *)v143);
    }
    return;
}

int32_t sub_1452f8650(uint64_t a1)
{
    return (uint32_t)(a1 - 1) < 3 ? (uint32_t)a1 : 0;
}
