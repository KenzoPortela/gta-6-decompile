#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140e74b60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_1406104c0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/animation/animation_145264d00.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/network/network_14571c2e0.h"
#include "americas/src/sub_story/game/network/network_14571c4e0.h"
#include "americas/src/sub_story/game/network/network_14571cd10.h"
#include "americas/src/sub_story/game/network/network_145f03e00.h"

void sub_140e74b60(struct s_140e74b60_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_140e74b60_32 *v1;
    uint64_t v2, v3, v4, v6, v7, v8, v11, v13, v16, v18, v19;
    int32_t v5, v9, v12, v17, v21;
    struct s_140e74b60_34 *v10;
    uint32_t v14;
    struct s_140e74b60_35 *v15;
    void *v20;
    uint8_t local_3c88[48];
    uint8_t local_3c58[612];
    uint8_t local_39e8[156];
    uint8_t local_3948[3036];
    uint8_t local_2d68[11552];

    __chkstk();
    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_140e74b60_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = sub_145264d00(v1);
    if ((a1->f0x24_8 & 8) != 0) {
        v2 = (uint32_t)v2 + 1 - (sub_144f3a220(v1->f0xf20_32) == 0);
    }
    if ((uint8_t)sub_14571c2e0(a1, (uint32_t)v2, a4) != 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = (uint64_t)local_3c88 + v3;
        *(uint128_t *)(v4 + 3872) = 0;
        *(uint32_u *)(v4 + 3888) = 0;
        v3 = v3 + 32;
    } while (v3 != 0x2d20);
    *(uint32_u *)&local_39e8[152] = 0;
    *(uint32_u *)&local_3948[160] = 0;
    *(uint32_u *)&local_3948[328] = 0;
    *(uint32_u *)&local_3948[496] = 0;
    *(uint32_u *)&local_3948[664] = 0;
    *(uint32_u *)&local_3948[832] = 0;
    *(uint32_u *)&local_3948[1000] = 0;
    *(uint32_u *)&local_3948[1168] = 0;
    *(uint32_u *)&local_3948[1336] = 0;
    *(uint32_u *)&local_3948[1504] = 0;
    *(uint32_u *)&local_3948[1672] = 0;
    *(uint32_u *)&local_3948[1840] = 0;
    *(uint32_u *)&local_3948[2008] = 0;
    *(uint32_u *)&local_3948[2176] = 0;
    *(uint32_u *)&local_3948[2344] = 0;
    *(uint32_u *)&local_3948[2512] = 0;
    *(uint32_u *)&local_3948[2680] = 0;
    *(uint32_u *)&local_3948[2848] = 0;
    *(uint32_u *)&local_3948[3016] = 0;
    *(uint32_u *)&local_3948[3032] = 0;
    sub_140e74f90(a2, a1, a3, local_39e8, local_2d68);
    for (;;) {
        *(uint32_u *)&local_3c58[608] = 0;
        *(uint128_t *)local_3c58 = 0;
        *(uint64_u *)&local_3c58[16] = 0;
        *(uint64_u *)&local_3c58[48] = 0;
        *(uint128_t *)&local_3c58[32] = 0;
        *(uint64_u *)&local_3c58[80] = 0;
        *(uint128_t *)&local_3c58[64] = 0;
        *(uint64_u *)&local_3c58[112] = 0;
        *(uint128_t *)&local_3c58[96] = 0;
        *(uint64_u *)&local_3c58[144] = 0;
        *(uint128_t *)&local_3c58[128] = 0;
        *(uint64_u *)&local_3c58[176] = 0;
        *(uint128_t *)&local_3c58[160] = 0;
        *(uint64_u *)&local_3c58[208] = 0;
        *(uint128_t *)&local_3c58[192] = 0;
        *(uint64_u *)&local_3c58[240] = 0;
        *(uint128_t *)&local_3c58[224] = 0;
        *(uint64_u *)&local_3c58[272] = 0;
        *(uint128_t *)&local_3c58[256] = 0;
        *(uint64_u *)&local_3c58[304] = 0;
        *(uint128_t *)&local_3c58[288] = 0;
        *(uint64_u *)&local_3c58[336] = 0;
        *(uint128_t *)&local_3c58[320] = 0;
        *(uint64_u *)&local_3c58[368] = 0;
        *(uint128_t *)&local_3c58[352] = 0;
        *(uint64_u *)&local_3c58[400] = 0;
        *(uint128_t *)&local_3c58[384] = 0;
        *(uint64_u *)&local_3c58[432] = 0;
        *(uint128_t *)&local_3c58[416] = 0;
        *(uint64_u *)&local_3c58[464] = 0;
        *(uint128_t *)&local_3c58[448] = 0;
        *(uint64_u *)&local_3c58[496] = 0;
        *(uint128_t *)&local_3c58[480] = 0;
        *(uint64_u *)&local_3c58[528] = 0;
        *(uint128_t *)&local_3c58[512] = 0;
        *(uint64_u *)&local_3c58[560] = 0;
        *(uint128_t *)&local_3c58[544] = 0;
        *(uint64_u *)&local_3c58[592] = 0;
        *(uint128_t *)&local_3c58[576] = 0;
        sub_14571c4e0(local_39e8, local_3c58);
        v5 = *(uint32_u *)&local_3c58[608];
        if (v5 <= 1) break;
        qsort(local_3c58, (int64_t)v5, 32, sub_144145620);
        *(uint32_u *)&local_3c58[608] = 2;
        v6 = *(uint32_u *)&local_3c58[16];
        v7 = v6 * 168;
        v8 = (uint64_t)local_3c88 + v7;
        v9 = *(uint32_u *)(v8 + 824);
        if (v9 > 1) {
            v10 = *(ptr_u *)(v8 + 672 + ((uint64_t)(uint32_t)(v9 - 2) << 3));
            if ((v_fcmp_ole32x4(*(uint128_t *)v10, *(uint128_u *)(local_3c88 + (int64_t)*(int32_u *)&local_3c58[52] * 608 + 3872 + ((int64_t)(int32_t)v10->f0x10_32 << 5))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v7 = (uint64_t)*(uint32_u *)&local_3c58[48] * 168;
                v11 = (uint64_t)local_3c88 + v7;
                v12 = *(uint32_u *)(v11 + 824);
                if (v12 < 2) {
                    v13 = (uint64_t)local_3c88 + v6 * 168 + 824;
                    v14 = *(uint32_u *)v13;
                    goto continue_b20;
                }
                v15 = *(ptr_u *)(v11 + 672 + ((uint64_t)(uint32_t)(v12 - 2) << 3));
                if ((v_fcmp_ole32x4(*(uint128_t *)v15, *(uint128_u *)(local_3c88 + (int64_t)*(int32_u *)&local_3c58[20] * 608 + 3872 + ((int64_t)(int32_t)v15->f0x10_32 << 5))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    v13 = (uint64_t)local_3c88 + v6 * 168 + 824;
                    v14 = *(uint32_u *)v13;
                    goto continue_b20;
                }
                v14 = v12;
            } else {
                v14 = v9;
            }
            v13 = (uint64_t)local_3c88 + v7 + 824;
        } else {
            v16 = *(uint32_u *)&local_3c58[48];
            v13 = (uint64_t)local_3c88 + v16 * 168 + 824;
            v14 = *(uint32_u *)v13;
        }
    continue_b20:
        *(uint32_u *)v13 = v14 - 1;
    }
    v17 = *(uint32_u *)&local_3948[3032];
    if (v17 < 1) {
        return;
    }
    v18 = (uint64_t)local_3948;
    v19 = v17;
    do {
        v20 = a4 + ((int64_t)*(int32_u *)v18 << 2);
        if (*(int32_u *)v20 > -1) goto continue_140e74e35;
        v21 = *(uint32_u *)(v18 - 8);
        if (v21 != 0) {
            *(uint32_u *)v20 = *(uint32_u *)(*(uint64_u *)(v18 + ((int64_t)v21 << 3) - 168) + 16);
        }
    continue_140e74e35:
        v18 = v18 + 168;
        v19 = v19 - 1;
    } while (v19 != 0);
    return;
}

int8_t sub_140e74f70(struct s_140e6ee90_0 *a1, int32_t a2)
{
    bool v1;

    v1 = (uint32_t)sub_140e6ee90(a1, (uint32_t)a2) == 1;
    return v1;
}

void sub_140e74f90(uint64_t a1, struct s_140e74f90_1 *a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1, *v9, *v11, *v21, *v23, *v25, *v27, *v29, *v31, *v33, *v35, *v37, *v39, *v41, *v43, *v45,
        *v47, *v49, *v51, *v53, *v55, *v57, *v60;
    struct s_1406104c0_0 *v2;
    uint8_t v3, v4;
    uint64_t v5, v6, v8, v10, v19, v20, v22;
    uint128_t v7, v14, v15, v16, v17, v18;
    int32_t v12, v59, v61;
    uint32_t v13, v24, v26, v28, v30, v32, v34, v36, v38, v40, v42, v44, v46, v48, v50, v52, v54, v56;
    struct s_140e74f90_32 *v58;
    uint8_t local_1c8[40];
    uint8_t local_1a0[200];
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[19];

    v1 = (void *)a5;
    *(uint64_u *)&local_1a0[168] = a1;
    *(ptr_u *)&local_1a0[176] = a2;
    *(uint64_u *)&local_1a0[184] = a4;
    *(uint128_t *)local_b8 = 0;
    *(uint32_u *)&local_b8[15] = 0;
    v2 = (struct s_1406104c0_0 *)a2->f0x8_64;
    v3 = a2->f0x24_8;
    sub_140e756b0(v2, v3, local_b8);
    v4 = (v3 & 8) >> 3;
    v5 = 0;
    do {
        v6 = sub_1406104c0(v2, (uint32_t)v5, v4);
        if (v6 == 0) goto continue_b2;
        if ((uint8_t)sub_140e74f70(v2, (uint32_t)v5) != 0) goto continue_b2;
        if ((uint8_t)sub_14571cd10((uint32_t)v5, *(uint64_u *)&local_1a0[176], *(uint64_u *)&local_1a0[168]) == 0) goto continue_b2;
        local_d8 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_d8, &local_c8);
        v7 = local_c8;
        v8 = v5 * 608;
        v9 = v1 + v8;
        *(uint64_u *)&local_1a0[192] = v8;
        v10 = 0;
        do {
            if (sub_1406104c0(v2, (uint32_t)v10, v4) != 0 && *(uint8_t *)(local_1c8 + v10 + 272) == 0) {
                v11 = a3 + v10 * 48;
                if ((*(uint8_t *)(v11 + 44) & 8) == 0) {
                    v12 = (uint32_t)sub_140e6ee90(v2, (uint32_t)v5);
                    if (v12 > 0) {
                        *(uint32_u *)&local_1c8[36] = 0;
                        for (;;) {
                            if (v10 == (uint32_t)sub_1441453b0(v2, (uint32_t)v5, *(uint32_u *)&local_1c8[36])) break;
                            v13 = *(uint32_u *)&local_1c8[36] + 1;
                            *(uint32_u *)&local_1c8[36] = v13;
                            if ((uint32_t)v12 == v13) goto L_140e750eb;
                        }
                    }
                    v14 = v_fsub32x4(v7, *(uint128_u *)v11);
                    v15 = v_fmul32x4(v14, v14);
                    v16 = (uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    v18 = rsqrtps(v17);
                    v19 = (v10 << 5) + (uint64_t)v9;
                    *(uint128_t *)v19 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v17) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v17);
                    *(uint32_u *)(v19 + 16) = v10;
                    goto continue_140e750f4;
                }
            }
        L_140e750eb:
            *(uint64_u *)(v9 + (v10 << 5)) = 0xbf800000bf800000;
            *(uint64_u *)(v9 + (v10 << 5) + 8) = 0xbf800000bf800000;
        continue_140e750f4:
            v10 = v10 + 1;
        } while (v10 != 19);
        v1 = (void *)a5;
        v20 = *(uint64_u *)&local_1a0[192];
        *(uint32_u *)&local_1a0[152] = 0;
        v21 = v1 + v20;
        if ((v_fcmp_olt32x4(*(uint128_t *)v21, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)&local_1a0[152] = 1;
            *(ptr_u *)local_1a0 = v9;
            v22 = 1;
        } else {
            v22 = 0;
        }
        v23 = v21 + 32;
        if ((v_fcmp_olt32x4(*(uint128_t *)v23, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v24 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v24;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v23;
            v22 = v24;
        }
        v25 = v21 + 64;
        if ((v_fcmp_olt32x4(*(uint128_t *)v25, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v26 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v26;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v25;
            v22 = v26;
        }
        v27 = v21 + 96;
        if ((v_fcmp_olt32x4(*(uint128_t *)v27, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v28 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v28;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v27;
            v22 = v28;
        }
        v29 = v21 + 128;
        if ((v_fcmp_olt32x4(*(uint128_t *)v29, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v30 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v30;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v29;
            v22 = v30;
        }
        v31 = v21 + 160;
        if ((v_fcmp_olt32x4(*(uint128_t *)v31, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v32 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v32;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v31;
            v22 = v32;
        }
        v33 = v21 + 192;
        if ((v_fcmp_olt32x4(*(uint128_t *)v33, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v34 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v34;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v33;
            v22 = v34;
        }
        v35 = v21 + 224;
        if ((v_fcmp_olt32x4(*(uint128_t *)v35, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v36 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v36;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v35;
            v22 = v36;
        }
        v37 = v21 + 256;
        if ((v_fcmp_olt32x4(*(uint128_t *)v37, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v38 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v38;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v37;
            v22 = v38;
        }
        v39 = v21 + 288;
        if ((v_fcmp_olt32x4(*(uint128_t *)v39, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v40 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v40;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v39;
            v22 = v40;
        }
        v41 = v21 + 320;
        if ((v_fcmp_olt32x4(*(uint128_t *)v41, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v42 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v42;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v41;
            v22 = v42;
        }
        v43 = v21 + 352;
        if ((v_fcmp_olt32x4(*(uint128_t *)v43, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v44 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v44;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v43;
            v22 = v44;
        }
        v45 = v21 + 384;
        if ((v_fcmp_olt32x4(*(uint128_t *)v45, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v46 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v46;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v45;
            v22 = v46;
        }
        v47 = v21 + 416;
        if ((v_fcmp_olt32x4(*(uint128_t *)v47, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v48 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v48;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v47;
            v22 = v48;
        }
        v49 = v21 + 448;
        if ((v_fcmp_olt32x4(*(uint128_t *)v49, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v50 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v50;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v49;
            v22 = v50;
        }
        v51 = v21 + 480;
        if ((v_fcmp_olt32x4(*(uint128_t *)v51, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v52 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v52;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v51;
            v22 = v52;
        }
        v53 = v21 + 512;
        if ((v_fcmp_olt32x4(*(uint128_t *)v53, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v54 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v54;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v53;
            v22 = v54;
        }
        v55 = v21 + 544;
        if ((v_fcmp_olt32x4(*(uint128_t *)v55, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v56 = (uint32_t)v22 + 1;
            *(uint32_u *)&local_1a0[152] = v56;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v55;
            v22 = v56;
        }
        v57 = v21 + 576;
        if ((v_fcmp_olt32x4(*(uint128_t *)v57, 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            *(uint32_u *)&local_1a0[152] = v22 + 1;
            *(ptr_u *)(local_1c8 + ((uint64_t)(uint32_t)v22 << 3) + 40) = v57;
        }
        *(uint32_u *)&local_1a0[160] = v5;
        qsort(local_1a0, (int64_t)*(int32_u *)&local_1a0[152], 8, sub_145f03e00);
        v58 = *(ptr_u *)&local_1a0[184];
        v59 = v58->f0xc78_32;
        v58->f0xc78_32 = v59 + 1;
        v60 = (void *)v58 + (int64_t)v59 * 168;
        if ((void *)v60 != local_1a0) {
            v61 = *(uint32_u *)&local_1a0[152];
            *(uint32_u *)(v60 + 152) = v61;
            if (v61 != 0) {
                memcpy(v60, local_1a0, (int64_t)v61 << 3);
            }
        }
        *(uint32_u *)(v60 + 160) = *(uint32_u *)&local_1a0[160];
    continue_b2:
        v5 = v5 + 1;
    } while (v5 != 19);
    return;
}

void sub_140e756b0(struct class_1465ad8e0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    int32_t v3;

    v1 = (a2 & 8) >> 3;
    v2 = 0;
    do {
        if (sub_1406104c0(a1, v2, v1) == 0) goto continue_b2;
        if ((uint8_t)sub_140e74f70(a1, v2) == 0) goto continue_b2;
        v3 = (uint32_t)sub_1441453b0(a1, v2, 0);
        if (v3 != -1) {
            *(uint8_t *)(a3 + v3) = 1;
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 19);
    return;
}
