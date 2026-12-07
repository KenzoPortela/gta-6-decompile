#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141364630.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/task/ai_14040ca90.h"
#include "americas/src/sub_story/game/system/system_140512e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/frontend/frontend_14078b8f0.h"
#include "americas/src/sub_story/game/audio/audio_140938190.h"
#include "americas/src/sub_story/game/task/ai_1409b2aa0.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/task/ai_140eda200.h"
#include "americas/src/sub_story/game/task/ai_1411dd820.h"
#include "americas/src/sub_story/game/task/ai_141faf020.h"
#include "americas/src/sub_story/game/peds/peds_1428412b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1452e7040.h"
#include "americas/src/sub_story/game/audio/audio_14537e370.h"
#include "americas/src/sub_story/game/scene/scene_14537e440.h"
#include "americas/src/sub_story/game/streaming/streaming_14544ed40.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c7e30.h"

void sub_141364630(struct s_141364630_0 *a1)
{
    uint64_t v1, v4, v7, v10, v11, v13, v14, v19, v24, v29, v32, v46, v57, v58, v63, v68, v69, v74, v79,
        v83, v84;
    void *v2, *v3, *v5, *v8, *v9, *v23, *v36;
    struct s_141364630_32 *v6;
    struct s_141364630_33 *v12;
    struct s_141364630_34 *v15, *v31;
    struct s_141364630_35 *v16;
    uint32_t v17, v18, v20, v21, v22, v28, v34, v35, v38, v45, v49, v50, v53, v55, v56, v60, v61, v64,
        v65, v71, v73, v76, v77, v80, v81, v82, v86, v87, v88, v89, v90, v91;
    uint128_t v25, v26, v42, v43, v44, v70;
    struct s_141364630_36 *v27;
    uint8_t v30, v66, v67;
    struct s_141364630_37 *v33;
    bool v37;
    struct s_1454c7e30_0 *v39;
    struct s_141364630_38 *v40;
    float v41;
    struct s_1454c7e30_1 *v47;
    struct s_141364630_41 *v48;
    v256_t v51, v52;
    struct s_141364630_42 *v54;
    struct s_141364630_39 *v59;
    struct s_141364630_40 *v62;
    struct s_141364630_44 *v72;
    struct s_141364630_45 *v75;
    struct s_141364630_46 *v78;
    struct s_141364630_47 *v85;
    uint8_t local_1018[96];
    uint128_t local_fb8;
    uint8_t local_fa8[24];
    uint8_t local_f90[40];
    uint8_t local_f68[3828];

    v1 = a1->f0x8_64;
    v2 = (void *)a1 + (int64_t)(int32_t)a1->f0xf860_32 * 29536;
    v3 = v2 + 4512;
    if ((uint32_t)sub_14537e440(v3) != 1) {
        if (*(uint8_t *)(v2 + 4566) != 1) {
            return;
        }
        if (*(uint8_t *)(v2 + 4567) != 1) {
            return;
        }
    }
    v4 = v1 & 0xfffffffffffffff0;
    v5 = (void *)(v4 + 156);
    v6 = (struct s_141364630_32 *)sub_144dd7540(*(uint32_u *)v5);
    if (v6 == NULL || (v6->f0x4b1_8 & 1) == 0) {
        *(uint8_t *)&local_1018[63] = (uint8_t)sub_141faf020();
        *(uint64_u *)&local_fa8[16] = 10;
        v7 = 0;
        for (;;) {
            v8 = v2 + 4536;
            v9 = v2 + 4566;
            if ((uint32_t)sub_14537e370(*(uint64_u *)v8, *(uint8_t *)v9) <= (uint32_t)v7) break;
            v10 = v7 + 1;
            *(uint32_u *)&local_fa8[20] = v10;
            *(uint32_u *)(local_1018 + (v7 << 2) + 136) = v7;
            v7 = v10;
        }
        v11 = (uint32_t)v7;
        sub_140512e70(local_f90, local_f90 + (v11 << 2), v11, v3);
        v12 = (struct s_141364630_33 *)sub_144fa1860(*(uint32_u *)v5);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = ((uint64_t)v12 & 0xffffffffffffff00) | ((v12->f0xe6b_8 & 0x20) >> 5);
        }
        if (*(uint32_u *)&local_fa8[20] != 0) {
            *(uint32_u *)&local_1018[72] = v13;
            *(uint64_u *)&local_1018[88] = v4;
            *(uint64_u *)&local_1018[80] = 0;
            *(uint32_u *)&local_1018[76] = (v13 & 0xffffffffffffff00) | 1;
            v14 = 0;
            v15 = NULL;
            do {
                v16 = (struct s_141364630_35 *)sub_1452e7040(*(uint64_u *)v8, *(uint8_t *)v9, *(uint32_u *)(local_1018 + (v14 << 2) + 136));
                if (v16 != NULL) {
                    v17 = v16->f0xe8_32;
                    if (v17 != 0x1ffff) {
                        v18 = v17 & 0x1ffff;
                        if (v18 != 0x1ffff) {
                            v19 = *(uint64_u *)(g_14abbe7c0 + ((uint64_t)((v17 >> 17) & 0x1f) << 3));
                            if (v19 != 0) {
                                v20 = *(uint32_u *)(*(uint64_u *)(v19 + 40) + ((uint64_t)v18 << 2));
                                v21 = (v20 >> 17) & 0x3ff;
                                if (v21 == v17 >> 22) {
                                    v22 = *(uint32_u *)(v19 + 48);
                                    if ((v20 & v22) == v22 && *(uint64_u *)v19 != 0) {
                                        v23 = (void *)v16->f0x0_64;
                                        *(ptr_u *)&local_1018[64] = v16;
                                        v24 = VTCALL(v23, 0)(v16, 0xbb25f739, v23, v21,   &v25,   &v26);
                                        if ((uint8_t)v24 != 0) {
                                            v27 = *(ptr_u *)&local_1018[64];
                                            v28 = v27->f0xe8_32;
                                            v29 = (uint64_t)v28 & 0x1ffff;
                                            if (v29 == 0x1ffff) {
                                                v30 = 0;
                                                v31 = NULL;
                                                v32 = 0;
                                            } else {
                                                v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v28 >> 17) & 0x1f) << 3));
                                                if (v33 == NULL) {
                                                    v30 = 0;
                                                    v31 = NULL;
                                                    v32 = 0;
                                                } else {
                                                    v34 = *(uint32_u *)(v33->f0x28_64 + (v29 << 2));
                                                    if (((v34 >> 17) & 0x3ff) != v28 >> 22) {
                                                        v30 = 0;
                                                        v31 = NULL;
                                                        v32 = 0;
                                                    } else {
                                                        v35 = v33->f0x30_32;
                                                        if ((v34 & v35) != v35) {
                                                            v30 = 0;
                                                            v31 = NULL;
                                                            v32 = 0;
                                                        } else {
                                                            v36 = (void *)v33->f0x0_64;
                                                            if (v36 == NULL) {
                                                                v30 = 0;
                                                                v31 = NULL;
                                                                v32 = 0;
                                                            } else {
                                                                v31 = v36 + (uint32_t)v29 * v33->f0x8_32;
                                                                v37 = *(uint8_t *)((void *)v31 + 48) == 3;
                                                                if ((v37 & *(uint8_t *)&local_1018[63]) != 1) {
                                                                    v30 = v37;
                                                                    v31 = v37 ? v31 : NULL;
                                                                    v32 = 0;
                                                                } else {
                                                                    v32 = ((int8_t (*)(FD_ANYARGS))sub_142841580)(v31,   &v25,   &v26);
                                                                    v27 = *(ptr_u *)&local_1018[64];
                                                                    v30 = 1;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                            v38 = v27->f0x1d0_32;
                                            v15 = (struct s_141364630_34 *)(v15 != NULL ? (uint64_t)v15 : (v30 != 0 ? (uint64_t)v31 : (uint64_t)v15));
                                            if (v38 - 3 > 1) {
                                                v39 = *(ptr_u *)&local_1018[88];
                                                local_fb8 = *(uint128_t *)((void *)v39 + 112);
                                                sub_144dc3790(&local_fb8, local_fa8);
                                                v40 = *(ptr_u *)&local_1018[64];
                                                v41 = v40->f0xf0_f32;
                                                v42 = v_fsub32x4(*(uint128_t *)((void *)v40 + 208), *(uint128_u *)local_fa8);
                                                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7))) > v41 * v41)) {
                                                    v45 = v40->f0xe8_32;
                                                    v46 = (uint64_t)v45 & 0x1ffff;
                                                    if (v46 == 0x1ffff) {
                                                        v47 = NULL;
                                                    } else {
                                                        v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v45 >> 17) & 0x1f) << 3));
                                                        if (v48 == NULL) {
                                                            v47 = NULL;
                                                        } else {
                                                            v49 = *(uint32_u *)(v48->f0x28_64 + (v46 << 2));
                                                            v50 = v48->f0x30_32;
                                                            v47 = (struct s_1454c7e30_1 *)((((v45 >> 22) ^ ((v49 >> 17) & 0x3ff)) | ((v49 & v50) ^ v50)) != 0 ? 0 : v48->f0x8_32 * (uint32_t)v46 + v48->f0x0_64);
                                                        }
                                                    }
                                                    sub_1454c7e30(v39, v47, (void *)v40 + 320, (void *)v40 + 432, (void *)v40 + 312, 0);
                                                    *(uint32_u *)&local_1018[76] = 0;
                                                    goto continue_b17;
                                                }
                                                v40->f0x130_32 = 2;
                                            } else {
                                                if (v38 != 3) {
                                                    if ((uint8_t)v32 != 0 || v27->f0x1ce_16 != 0) {
                                                        if ((v27->f0x12c_8 & 4) != 0) {
                                                            v51 = concat256_128(v25, v26);
                                                            v52 = v_eq32x8(v51, v51);
                                                            *(uint64_u *)local_f68 = 0xffffffff;
                                                            *(uint32_u *)&local_f68[8] = 0;
                                                            *(uint128_t *)&local_f68[16] = 0;
                                                            *(uint32_u *)&local_f68[1568] = 64;
                                                            *(v256_u *)&local_f68[1684] = v52;
                                                            *(v256_u *)&local_f68[1652] = v52;
                                                            *(v256_u *)&local_f68[1620] = v52;
                                                            *(v256_u *)&local_f68[1588] = v52;
                                                            *(uint32_u *)&local_f68[1584] = (*(uint32_u *)&local_f68[1584] & 0xfffffc00) + 1;
                                                            *(uint32_u *)&local_f68[1716] = 0;
                                                            *(uint32_u *)&local_f68[3824] = 0;
                                                            if ((uint8_t)sub_1411dd820((void *)v27 + 272, local_f68) == 0) {
                                                                v53 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                            } else {
                                                                v54 = *(ptr_u *)&local_1018[64];
                                                                v54->f0x130_32 = *(uint32_u *)&local_f68[4];
                                                                v55 = *(uint64_u *)&local_1018[80];
                                                                v54->f0x134_32 = *(uint32_u *)&local_f68[8];
                                                                v53 = v55;
                                                            }
                                                            *(uint64_u *)&local_1018[80] = v53;
                                                            goto continue_b17;
                                                        }
                                                        if (v27->f0x130_32 == 0 && (*(uint8_t *)&local_1018[80] & 1) == 0) {
                                                            v56 = v27->f0xe8_32;
                                                            v57 = (uint64_t)v56 & 0x1ffff;
                                                            if (v57 == 0x1ffff) {
                                                                v58 = 0;
                                                            } else {
                                                                v59 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v56 >> 17) & 0x1f) << 3));
                                                                if (v59 == NULL) {
                                                                    v58 = 0;
                                                                } else {
                                                                    v60 = *(uint32_u *)(v59->f0x28_64 + (v57 << 2));
                                                                    v61 = v59->f0x30_32;
                                                                    v58 = (((v56 >> 22) ^ ((v60 >> 17) & 0x3ff)) | ((v60 & v61) ^ v61)) != 0 ? 0 : v59->f0x8_32 * (uint32_t)v57 + v59->f0x0_64;
                                                                }
                                                            }
                                                            v62 = (struct s_141364630_40 *)sub_1406d37f0(a1, v58);
                                                            v63 = *(uint64_u *)&local_1018[64];
                                                            if (v62 != NULL) {
                                                                v64 = *(uint32_u *)&g_14abbef40;
                                                                v65 = v62->f0x108_32;
                                                                if (((v64 - v65 > 499) | (uint8_t)v32) == 1) {
                                                                    if (((v64 < v62->f0x10c_32) & (uint8_t)v32) != 1) goto L_b51;
                                                                }
                                                                *(uint32_u *)(v63 + 304) = v62->f0x130_32;
                                                                *(uint32_u *)(v63 + 308) = v62->f0x134_32;
                                                                *(uint32_u *)(v63 + 264) = v65;
                                                            }
                                                        L_b51:
                                                            if (*(uint32_u *)(v63 + 304) == 0) {
                                                                if (v30 == 0) {
                                                                    v66 = *(uint32_u *)&local_1018[72];
                                                                    v67 = 0;
                                                                } else {
                                                                    v68 = sub_144e72530(v31->f0x9c_32);
                                                                    v66 = *(uint32_u *)&local_1018[72];
                                                                    if ((uint8_t)v68 == 0) {
                                                                        v67 = 0;
                                                                        v63 = *(uint64_u *)&local_1018[64];
                                                                    } else if ((uint8_t)sub_1450a0e20(v31, 0) != 0) {
                                                                        v67 = 0;
                                                                        v63 = *(uint64_u *)&local_1018[64];
                                                                    } else {
                                                                        v67 = (uint8_t)sub_140686420(v31->f0x9c_32);
                                                                        v63 = *(uint64_u *)&local_1018[64];
                                                                    }
                                                                }
                                                                if (((v31 == NULL) & ((v15 != NULL) & v66)) != 0 || v67 != 0) {
                                                                    *(uint32_u *)(v63 + 304) = 2;
                                                                    v31 = v15;
                                                                } else if ((uint8_t)v32 == 0) {
                                                                    ((void (*)(FD_ANYARGS))sub_140eda200)(a1->f0x8_64, v63, -1.0f,   &v69);
                                                                    *(uint64_u *)&local_1018[80] = (v69 & 0xffffffffffffff00) | 1;
                                                                    v31 = v15;
                                                                } else {
                                                                    ((void (*)(FD_ANYARGS))sub_14544ed40)(*(uint32_u *)(*(uint64_u *)&local_1018[88] + 156),   &v70);
                                                                    sub_140eda200(a1->f0x8_64, *(uint64_u *)&local_1018[64], v70);
                                                                    v71 = *(uint32_u *)&g_14abbef40;
                                                                    v72 = *(ptr_u *)&local_1018[64];
                                                                    *(uint64_u *)&local_1018[80] = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                                                    v72->f0x10c_32 = v71;
                                                                    if ((*(uint8_t *)&local_1018[72] & (v31 == v15)) == 0) {
                                                                        v73 = a1->f0x10d0_32;
                                                                        v74 = sub_14501bbd0(v73, a1->f0x1120_8);
                                                                        v75 = *(ptr_u *)&local_1018[64];
                                                                        if ((uint8_t)v74 == 0) {
                                                                            v76 = v71 + 200;
                                                                            v75->f0x10c_32 = v76;
                                                                        } else {
                                                                            v77 = v73 & 0x1ffff;
                                                                            if (v77 != 0x1ffff) {
                                                                                v78 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v73 >> 17) & 0x1f) << 3));
                                                                                if (v78 == NULL) {
                                                                                    v79 = 0;
                                                                                } else {
                                                                                    v80 = v78->f0x30_32;
                                                                                    v81 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v77 << 2));
                                                                                    v79 = (((v73 >> 22) ^ ((v81 >> 17) & 0x3ff)) | ((v81 & v80) ^ v80)) != 0 ? 0 : v77 * v78->f0x8_32 + v78->f0x0_64;
                                                                                }
                                                                            } else {
                                                                                v79 = 0;
                                                                            }
                                                                            v82 = v75->f0xe8_32;
                                                                            v83 = (uint64_t)v82 & 0x1ffff;
                                                                            if (v83 == 0x1ffff) {
                                                                                v84 = 0;
                                                                            } else {
                                                                                v85 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v82 >> 17) & 0x1f) << 3));
                                                                                if (v85 == NULL) {
                                                                                    v84 = 0;
                                                                                } else {
                                                                                    v86 = *(uint32_u *)(v85->f0x28_64 + (v83 << 2));
                                                                                    v87 = v85->f0x30_32;
                                                                                    v84 = (((v82 >> 22) ^ ((v86 >> 17) & 0x3ff)) | ((v86 & v87) ^ v87)) != 0 ? 0 : v85->f0x8_32 * (uint32_t)v83 + v85->f0x0_64;
                                                                                }
                                                                            }
                                                                            if (v79 == v84) {
                                                                                v88 = v71 + 50;
                                                                                v75->f0x10c_32 = v88;
                                                                                goto continue_b17;
                                                                            }
                                                                            v89 = v71 + 200;
                                                                            v75->f0x10c_32 = v89;
                                                                        }
                                                                        goto continue_b17;
                                                                    }
                                                                }
                                                                v15 = v31;
                                                                goto continue_b17;
                                                            }
                                                        }
                                                    }
                                                    goto continue_b17;
                                                }
                                                *(uint32_u *)&local_1018[76] = 0;
                                            }
                                            goto continue_b17;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            continue_b17:
                v14 = v14 + 1;
            } while (v14 < *(uint32_u *)&local_fa8[20]);
            if (((~(uint8_t)*(uint32_u *)&local_1018[76] | *(uint8_t *)&local_1018[80]) & 1) != 0) {
                return;
            }
        }
    }
    v90 = *(uint32_u *)&g_14a943768;
    a1->f0xf868_32 = v90 + (v90 == 0);
    v91 = ~a1->f0xf860_32 & 1;
    a1->f0xf860_32 = v91;
    sub_1409b2aa0((void *)a1 + 4512 + (uint64_t)v91 * 0x7360);
    a1->f0xf864_8 = 0;
    return;
}
