#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14212c9d0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0010.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf2a00.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146698380::vf9(struct s_14212c9d0_1 *a2)
{
    uint64_t v1, v8, v9, v11, v14, v19, v49, v54, v55;
    struct s_144f62a80_2 *v2;
    void *v3, *v6, *v13, *v16, *v17, *v18, *v20, *v24, *v25, *v28, *v30;
    struct s_14212c9d0_35 *v4, *v22, *v52, *v56, *v58;
    struct s_14212c9d0_34 *v5;
    int32_t v7, v21, v27, v50;
    struct s_14212c9d0_37 *v10;
    uint32_t v12, v26, v29, v60, v61;
    uint8_t v15, v59;
    struct s_14212c9d0_40 *v23;
    struct s_14212c9d0_36 *v31;
    uint128_t v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48;
    bool v51;
    struct s_14212c9d0_43 *v53;
    struct s_14212c9d0_41 *v57;
    struct s_14212c9d0_44 *v62;
    struct s_14212c9d0_42 *v63;
    uint8_t local_3c28[32];
    uint64_t local_3c08;
    uint8_t local_3bf8[15168];

    __chkstk();
    v1 = VCALL(a2, 1)(a2);
    if ((uint32_t)v1 != 11) {
        return v1;
    }
    v2 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
    v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3c08))->ctor(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v3)) + ((uint64_t)*(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v2);
    sub_145464ab0(((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8)));
    v4 = (struct s_14212c9d0_35 *)a2->f0x38_64;
    if (v4 != NULL) {
        v5 = ((struct s_1401936f0_32 *)(((char *)((void *)a2)) + 8));
        v6 = ((char *)((void *)this)) + 672;
        for (;;) {
            v7 = v5->f0x0_32;
            if (lshr32(v4->f0x8c_32, (uint32_t)(v7 != 0)) & 1) {
                v8 = 0xffff000000000000;
            } else {
                v8 = (uint64_t)*(uint16_u *)(a2->f0x40_64 + ((int64_t)v7 << 1) + 240) << 48;
            }
            v9 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 3) + 40))), *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)(uint32_t)v7 << 1) + 40));
            v10 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x8_32 << 3) + 40)));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v12 = v10->f0x10_32;
                v11 = v12 + (v12 == 0);
            }
            sub_140cf2ee0(((uint64_t)(local_3c28)), ((struct s_140193c00_1 *)(&local_3c08)), ((uint64_t)(uint16_t)v9 << 32) | (v11 | v8));
            v13 = *(ptr_u *)local_3c28;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v13, 52))(v13, *(uint32_u *)&local_3c28[8])   == 3) {
                v14 = 2;
                v15 = 0;
            } else {
                v16 = *(ptr_u *)local_3c28;
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v16, 52))(v16, *(uint32_u *)&local_3c28[8])   == 6) {
                    v14 = 3;
                    v15 = 0;
                } else {
                    v17 = *(ptr_u *)local_3c28;
                    if (((uint32_t (*)(FD_ANYARGS))VCALL(v17, 52))(v17, *(uint32_u *)&local_3c28[8])   == 10) {
                        v15 = 0;
                        v14 = 0;
                    } else {
                        v18 = *(ptr_u *)local_3c28;
                        if (((uint32_t (*)(FD_ANYARGS))VCALL(v18, 52))(v18, *(uint32_u *)&local_3c28[8])   == 14) {
                            v14 = 1;
                            v15 = 0;
                        } else {
                            v15 = 1;
                            v19 = *(uint64_u *)(a2->f0x28_64 + 32);
                            if (v19 != 0) {
                                if (v19 == *(uint64_u *)(a2->f0x30_64 + 32)) {
                                    v14 = 0xffffffff;
                                    goto L_b16;
                                }
                            }
                            v20 = *(ptr_u *)local_3c28;
                            if (((uint64_t)0x7f8000 >> (VCALL(v20, 52)(v20, *(uint32_u *)&local_3c28[8])   & 0x3f)) & 1) {
                                this->f0x1e8_8 = this->f0x1e8_8 | 4;
                                v14 = 0xffffffff;
                            } else {
                                v14 = 0xffffffff;
                            }
                        }
                    }
                }
            }
        L_b16:
            a2->f0x10_32 = 0;
            v21 = a2->f0x14_32;
            if (v21 >= 1) {
                v22 = (struct s_14212c9d0_35 *)a2->f0x38_64;
                v23 = (struct s_14212c9d0_40 *)sub_145165400();
                a2->f0x40_64 = v22->f0x70_16 * v23->f0x14_32 + v23->f0x8_64;
                if (v15 == 0) {
                    v24 = ((char *)(v6)) + v14 * 1120;
                    v25 = ((char *)(v24)) + 256;
                    v26 = 0;
                    v27 = v21;
                    for (;;) {
                        v28 = ((char *)(v24)) + 1024;
                        v29 = *(uint32_u *)v28;
                        if (v29 <= 11) {
                            *(uint32_u *)v28 = v29 + 1;
                            v30 = ((char *)(v25)) + ((uint64_t)v29 << 6);
                            *(uint128_t *)v30 = *(uint128_t *)(a2->f0x40_64 + ((int64_t)(int32_t)a2->f0x8_32 << 4));
                            v31 = (struct s_14212c9d0_36 *)a2->f0x40_64;
                            v32 = *(uint128_t *)(((char *)((void *)v31)) + 64);
                            v33 = v31->f0x60_32;
                            v34 = v32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v35 = (uint32_t)v34;
                            v36 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_shuffle32x4(v34, v34, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v32, v32, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(u128(0x3f800000, 0xbf800000), v_shuffle32x4(v32, v32, 2, 1, 4, 5)));
                            v37 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = rsqrtps(v39);
                            v41 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v36);
                            v42 = v31->f0x64_32;
                            v43 = v31->f0x68_32;
                            v44 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7)), v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_shuffle32x4(v32, v32, 1, 2, 4, 7))), v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v32)));
                            if (a2->f0x8_32 != 0) {
                                v44 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            v45 = a2->f0x48_32;
                            v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
                            v47 = rcpps(v46);
                            *(uint128_t *)(((char *)(v30)) + 16) = v_fcmp_une32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v44, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
                            v48 = *(uint128_t *)(a2->f0x40_64 + 64);
                            if (a2->f0x8_32 != 0) {
                                v48 = v48 ^ u128(0x8000000080000000, 0x8000000080000000);
                            }
                            *(uint128_t *)(((char *)(v30)) + 32) = v48;
                            *(uint32_u *)(((char *)(v30)) + 48) = *(uint32_u *)(a2->f0x40_64 + 44);
                            v49 = *(uint64_u *)(a2->f0x28_64 + 32);
                            *(uint8_t *)(((char *)(v30)) + 52) = (v49 == *(uint64_u *)(a2->f0x30_64 + 32)) & (v49 != 0);
                            v26 = a2->f0x10_32;
                            v27 = a2->f0x14_32;
                        }
                        v50 = v26 + 1;
                        a2->f0x10_32 = v50;
                        v51 = v50 >= v27;
                        if (!v51) {
                            *(ptr_u *)&local_3c28[24] = v6;
                            v52 = (struct s_14212c9d0_35 *)a2->f0x38_64;
                            *(ptr_u *)&local_3c28[16] = v5;
                            v53 = (struct s_14212c9d0_43 *)sub_145165400();
                            v6 = *(ptr_u *)&local_3c28[24];
                            v5 = ((struct s_1401936f0_32 *)(*(ptr_u *)&local_3c28[16]));
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v52)) + ((int64_t)v50 << 1) + 112) * v53->f0x14_32 + v53->f0x8_64;
                        }
                        if (v51) break;
                        v26 = v50;
                    }
                } else {
                    v54 = 0;
                    do {
                        v55 = v54 + 1;
                        a2->f0x10_32 = v55;
                        if (v55 < (uint64_t)v21) {
                            v56 = (struct s_14212c9d0_35 *)a2->f0x38_64;
                            v57 = (struct s_14212c9d0_41 *)sub_145165400();
                            a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v56)) + (v54 << 1) + 114) * v57->f0x14_32 + v57->f0x8_64;
                        }
                        v54 = v55;
                    } while (v54 < (uint64_t)v21);
                }
            }
            v58 = (struct s_14212c9d0_35 *)a2->f0x38_64;
            if (v58 == NULL) break;
            v4 = (struct s_14212c9d0_35 *)v58->f0x20_64;
            a2->f0x38_64 = (uint64_t)v4;
            if (v4 == NULL) break;
            a2->f0x10_32 = 0;
            v59 = v4->f0x8b_8;
            a2->f0x14_32 = v59;
            if (v59 == 0) {
                v60 = 1;
                for (;;) {
                    v61 = v4->f0x8b_8;
                    if (v60 < v61) break;
                    v4 = (struct s_14212c9d0_35 *)v4->f0x20_64;
                    if (v4 == NULL || a2->f0x18_8 == 0) goto continue_b52;
                    do {
                        if (v4->f0x8b_8 != 0 && v4->f0x4c_8 != 1) goto continue_b52;
                        v4 = (struct s_14212c9d0_35 *)v4->f0x20_64;
                    } while (v4 != NULL);
                L_14212cf64:
                    a2->f0x10_32 = v59;
                    a2->f0x38_64 = 0;
                    goto break_b54;
                continue_b52:
                    if (v4 == NULL) goto L_14212cf64;
                    v60 = 0;
                }
                a2->f0x10_32 = v60;
                v62 = (struct s_14212c9d0_44 *)sub_145165400();
                a2->f0x40_64 = *(uint16_u *)(((char *)((void *)v4)) + ((uint64_t)v60 << 1) + 112) * v62->f0x14_32 + v62->f0x8_64;
                a2->f0x14_32 = v61;
                a2->f0x38_64 = (uint64_t)v4;
            } else {
                v63 = (struct s_14212c9d0_42 *)sub_145165400();
                a2->f0x40_64 = v4->f0x70_16 * v63->f0x14_32 + v63->f0x8_64;
            }
        }
    }
break_b54:
    local_3c08 = (uint64_t)&g_146696f80;
    v1 = sub_144e2aa90(local_3bf8);
    return v1;
}
