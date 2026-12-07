#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140695b10.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/system/system_144daa200.h"

int8_t sub_14013f690(struct s_14013f690_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v11, v41;
    struct s_14013f690_32 *v2, *v13, *v43;
    uint64_t v3, v5, v9, v14, v19, v44, v49;
    uint8_t v4, v6, v8, v10;
    bool v7;
    void *v12, *v18, *v28, *v40, *v42, *v48, *v50, *v64, *v65;
    struct s_14013f690_34 *v15;
    struct s_14013f690_36 *v16;
    int32_t v17, v47;
    uint128_t v20, v21, v22, v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63;
    struct s_14013f690_33 *v45;
    struct s_14013f690_35 *v46;
    float v66;
    uint8_t local_ec[4];
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;

    *(uint32_u *)a3 = 0x3f800000;
    v1 = a1->f0x64_32;
    if (v1 == 0) {
        local_e0 = 0;
    } else {
        v2 = (struct s_14013f690_32 *)a1->f0x68_64;
        local_e8 = a2;
        *(ptr_u *)&local_d8[24] = a3;
        local_e0 = 0;
        *(uint32_u *)local_ec = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v3 = (uint64_t)v1 * 56 + (uint64_t)v2;
        do {
            v4 = v2->f0x29_8;
            v5 = (a2 & 0xffffffffffffff00) | v4;
            v6 = v2->f0x30_64 != 0;
            v7 = (uint8_t)(v5 - 5) < 254;
            if (v4 == 5) {
                a2 = v5;
                goto continue_b42;
            }
            v8 = (v2->f0x28_8 >> 4) & v6;
            a2 = (a2 & 0xffffffffffffff00) | v8;
            if ((v7 | v8) == 0) goto continue_b42;
            v9 = v2->f0x0_64;
            if (v9 == 0) goto continue_b42;
            v10 = *(uint8_t *)(v9 + 26);
            if (v10 == 1) {
                if ((*(uint8_t *)(v9 + 36) & 0x20) == 0) goto continue_b42;
                v11 = a1->f0x64_32;
                if (v11 == 0) goto continue_b42;
                v12 = (void *)a1->f0x8_64;
                v13 = (struct s_14013f690_32 *)a1->f0x68_64;
                v14 = 0;
                do {
                    if (v13->f0x0_64 != v9) goto continue_b21;
                    v15 = (struct s_14013f690_34 *)sub_140695b10(v12, 255, v13->f0x14_32);
                    if (v15 == NULL) {
                        v15 = (struct s_14013f690_34 *)sub_140695b10(v12, 255, 0x7d8f3db3);
                        if (v15 == NULL) {
                            a2 = __clobbered_rdx;
                            goto continue_b21;
                        }
                    }
                    v16 = (struct s_14013f690_36 *)((struct class_14640b1a0 *)((struct class_14640b1a0 *)v15->f0x40_64))->vf0();
                    v17 = v16->f0x4_32;
                    if (v17 == 0) {
                        a2 = __clobbered_rdx;
                        goto continue_b42;
                    }
                    v18 = (void *)v16->f0x8_64;
                    v19 = ((int64_t)v17 << 6) + ((int64_t)v17 << 8);
                    while (*(uint64_u *)(((char *)(v18)) + 128) != v9) {
                        if (v19 == 320) {
                            a2 = __clobbered_rdx;
                            goto continue_b42;
                        }
                        v18 = ((char *)(v18)) + 320;
                        v19 = v19 - 320;
                    }
                    v20 = *(uint128_t *)v18;
                    v21 = *(uint128_t *)(((char *)(v18)) + 16);
                    v22 = v_fmul32x4(v_fsub32x4(v21, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    v26 = rsqrtps(v25);
                    v27 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v21, v20), u128(0x3f0000003f000000, 0x3f0000003f000000)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v25), 0, 1, 2, 7);
                    if ((*(uint8_t *)local_ec & 1) == 0) {
                        v28 = (void *)local_e8;
                        v29 = *(uint128_t *)v28;
                        v30 = v_fsub32x4(v29, v27);
                        v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                        v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                        v34 = rsqrtps(v33);
                        v35 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v34, v34), v33), u128(0x3f0000003f000000, 0x3f0000003f000000)), v34, v34);
                        v36 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v27, v29), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v33) & v_fmul32x4(v35, v30), v_shuffle32x4(v30, v30, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v33) & v_fmul32x4(v35, v33), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v37 = v_fcmp_olt32x4(v36, v29);
                        v38 = v_select32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v29, v36);
                        v39 = v_fcmp_olt32x4(v38, v27);
                        v27 = v_select32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v27, v38);
                    } else {
                        v28 = (void *)local_e8;
                        *(uint32_u *)local_ec = 0;
                    }
                    *(uint128_t *)v28 = v27;
                    v40 = (void *)&g_1465c2d9c;
                    a2 = __clobbered_rdx;
                    goto L_b41;
                continue_b21:
                    v14 = v14 + 1;
                    v13 = ((struct s_14013f690_32 *)(((char *)((void *)v13)) + 56));
                } while (v14 < v11);
                goto continue_b42;
            }
            if (v10 != 2 || (*(uint8_t *)(v9 + 36) & 8) == 0) goto continue_b42;
            v41 = a1->f0x64_32;
            if (v41 == 0) goto continue_b42;
            v42 = (void *)a1->f0x8_64;
            v43 = (struct s_14013f690_32 *)a1->f0x68_64;
            v44 = 0;
            do {
                if (v43->f0x0_64 != v9) goto continue_b13;
                v45 = (struct s_14013f690_33 *)sub_140695b10(v42, 255, v43->f0x14_32);
                if (v45 == NULL) {
                    v45 = (struct s_14013f690_33 *)sub_140695b10(v42, 255, 0x7d8f3db3);
                    if (v45 == NULL) {
                        a2 = __clobbered_rdx;
                        goto continue_b13;
                    }
                }
                v46 = (struct s_14013f690_35 *)((struct class_146636ac0 *)((struct class_146636ac0 *)v45->f0x40_64))->vf24();
                v47 = v46->f0x4_32;
                if (v47 == 0) {
                    a2 = __clobbered_rdx;
                    goto continue_b42;
                }
                v48 = (void *)v46->f0x8_64;
                v49 = (int64_t)v47 * 464;
                while (*(uint64_u *)v48 != v9) {
                    if (v49 == 464) {
                        a2 = __clobbered_rdx;
                        goto continue_b42;
                    }
                    v48 = ((char *)(v48)) + 464;
                    v49 = v49 - 464;
                }
                if ((*(uint8_t *)local_ec & 1) == 0) {
                    local_a8 = *(uint128_t *)(((char *)(v48)) + 96);
                    sub_14022bfc0(&local_a8, local_d8);
                    v50 = (void *)local_e8;
                    v51 = *(uint128_t *)local_d8;
                    v52 = *(uint128_t *)v50;
                    v53 = v_fsub32x4(v52, v51);
                    v54 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = rsqrtps(v56);
                    v58 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v57, v57), v56), u128(0x3f0000003f000000, 0x3f0000003f000000)), v57, v57);
                    v59 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v52, v51), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v56) & v_fmul32x4(v58, v53), v_shuffle32x4(v53, v53, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v56) & v_fmul32x4(v58, v56), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v60 = v_fcmp_olt32x4(v59, v52);
                    v61 = v_select32x4(v_shuffle32x4(v60, v60, 3, 3, 7, 7), v52, v59);
                    v62 = v_fcmp_olt32x4(v61, v51);
                    *(uint128_t *)v50 = v_select32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7), v51, v61);
                    a2 = (uint64_t)local_d8;
                } else {
                    local_b8 = *(uint128_t *)(((char *)(v48)) + 96);
                    sub_14022bfc0(&local_b8, local_d8);
                    v63 = *(uint128_t *)local_d8;
                    v64 = (void *)local_e8;
                    *(uint32_u *)local_ec = 0;
                    *(uint128_t *)v64 = v63;
                    a2 = (uint64_t)local_d8;
                }
                v40 = (void *)&g_1465c2d98;
                goto L_b41;
            continue_b13:
                v44 = v44 + 1;
                v43 = ((struct s_14013f690_32 *)(((char *)((void *)v43)) + 56));
            } while (v44 < v41);
            goto continue_b42;
        L_b41:
            v65 = *(ptr_u *)&local_d8[24];
            v66 = f32_min_x86(*(float_u *)v65, *(float_u *)v40);
            local_e0 = ((uint64_t)v40 & 0xffffffffffffff00) | 1;
            *(float_u *)v65 = v66;
        continue_b42:
            v2 = ((struct s_14013f690_32 *)(((char *)((void *)v2)) + 56));
        } while ((uint64_t)v2 != v3);
    }
    return (uint8_t)local_e0 & 1;
}
