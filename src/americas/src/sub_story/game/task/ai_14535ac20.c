#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14535ac20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_140575e70.h"
#include "americas/src/sub_story/game/audio/audio_14066d030.h"
#include "americas/src/sub_story/game/audio/audio_14066d650.h"
#include "americas/src/sub_story/game/audio/audio_14066d670.h"
#include "americas/src/sub_story/game/audio/audio_14066e450.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1410bf320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5850.h"
#include "americas/src/sub_story/game/renderer/renderer_1452707a0.h"
#include "americas/src/sub_story/game/audio/audio_145359e60.h"
#include "americas/src/sub_story/game/streaming/streaming_14535b600.h"

void sub_14535ac20(struct class_14633e640 *a1, uint64_t a2, uint64_t a3)
{
    struct s_144fc5850_0 *v1;
    uint32_t v2, v4, v7, v9, v10, v15, v18, v23, v28, v30, v33, v36, v37, v51, v53, v54, v55, v59, v67;
    uint64_t v3, v12, v14, v16, v17, v20, v21, v24, v26, v27, v31, v32, v35, v41, v42, v43, v45, v49,
        v57, v63, v64, v69, v99;
    struct s_14535ac20_33 *v5;
    struct s_14535ac20_34 *v6;
    struct s_14535ac20_32 *v8;
    void *v11, *v19, *v22, *v29, *v34, *v38, *v44, *v56, *v61;
    uint16_t v13, v62;
    struct s_14535ac20_36 *v25;
    struct s_14535ac20_37 *v39;
    uint128_t v40, v65, v66, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83,
        v84, v85, v86, v87, v88, v89, v90, v91, v92, v96, v97, v98, v100, v101, v102, v103, v104, v105,
        v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121;
    struct s_14535ac20_38 *v46;
    uint8_t v47;
    struct s_14535ac20_42 *v48;
    struct s_14066d670_0 *v50;
    struct s_14535ac20_39 *v52;
    struct s_14535ac20_43 *v58;
    int64_t v60;
    v256_t v93;
    struct s_14535ac20_40 *v94;
    struct s_14535ac20_41 *v95;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint64_t local_1b0;
    uint8_t local_1a4[12];
    uint8_t local_198[96];
    uint128_t local_138;
    uint8_t local_128[64];

    local_1c0 = a2;
    v1 = *(ptr_u *)&g_14ab7ee48;
    local_1b8 = a3;
    if ((uint8_t)sub_144fc5850(v1, a1->f0x58_32) == 0) {
        return;
    }
    v2 = a1->f0x94_32;
    v3 = sub_14066d700(v2);
    v4 = a1->f0x58_32;
    *(uint64_u *)&local_1a4[4] = v3;
    local_1b0 = sub_14535a650(v4);
    if ((int8_t)a1->f0x144_8 > -1) {
        local_1c4 = 0;
        v5 = (struct s_14535ac20_33 *)local_1c0;
        v6 = (struct s_14535ac20_34 *)local_1b8;
    } else {
        v7 = v2 & 0x1ffff;
        local_1c4 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        if (v7 == 0x1ffff) {
            v5 = (struct s_14535ac20_33 *)local_1c0;
            v6 = (struct s_14535ac20_34 *)local_1b8;
        } else {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v8 == NULL) {
                v5 = (struct s_14535ac20_33 *)local_1c0;
                v6 = (struct s_14535ac20_34 *)local_1b8;
            } else {
                v5 = (struct s_14535ac20_33 *)local_1c0;
                v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
                v6 = (struct s_14535ac20_34 *)local_1b8;
                if (((v9 >> 17) & 0x3ff) == v2 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v7 * v8->f0x8_32;
                            local_1c4 = (v12 & 0xffffffffffffff00) | (*(uint8_t *)(v11 + v12 + 52) & 1);
                        }
                    }
                }
            }
        }
    }
    v13 = *(uint16_u *)(local_1b0 + 24);
    v14 = v5->f0x8_64;
    v5->f0x4_32 = 0;
    if (v14 != 0) {
        sub_144d9c130(v14);
        v15 = v5->f0x4_32;
    } else {
        v15 = 0;
    }
    v5->f0x8_64 = 0;
    v5->f0x0_32 = 0;
    if (v15 < v13) {
        v16 = (uint32_t)v13 << 4;
        v17 = sub_144d9c140(8, v16);
        v18 = v5->f0x4_32;
        v19 = (void *)v5->f0x8_64;
        if (v18 != 0) {
            v20 = (uint64_t)v18 << 4;
            v21 = 0;
            do {
                v22 = (void *)(v17 + v21);
                if (v22 != NULL) {
                    *(uint128_u *)v22 = *(uint128_u *)(v19 + v21);
                }
                v21 = v21 + 16;
            } while (v20 != v21);
            v5 = (struct s_14535ac20_33 *)local_1c0;
            v19 = (void *)v5->f0x8_64;
            v6 = (struct s_14535ac20_34 *)local_1b8;
        }
        if (v19 != NULL) {
            sub_144d9c130(v19);
        }
        v5->f0x8_64 = v17;
        v5->f0x0_32 = v13;
        v23 = v5->f0x4_32;
        if (v23 != v13) {
            v24 = (uint64_t)v23 << 4;
            v25 = (struct s_14535ac20_36 *)(v17 + v24);
            v26 = v16 - v24;
            do {
                if (v25 != NULL) {
                    v25->f0x0_64 = 0;
                    v25->f0x8_32 = 0xffffffff;
                }
                v25 = (void *)v25 + 16;
                v26 = v26 - 16;
            } while (v26 != 0);
        }
    }
    v5->f0x4_32 = v13;
    v6->f0x4_32 = 0;
    v27 = v6->f0x8_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
        v28 = v6->f0x4_32;
    } else {
        v28 = 0;
    }
    v6->f0x8_64 = 0;
    v6->f0x0_32 = 0;
    if (v28 < v13) {
        v29 = (void *)sub_144d9c140(16, (uint32_t)v13 << 6);
        v30 = v6->f0x4_32;
        if (v30 != 0) {
            memcpy(v29, v6->f0x8_64, (uint64_t)v30 << 6);
        }
        v31 = v6->f0x8_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        v6->f0x8_64 = (uint64_t)v29;
        v6->f0x0_32 = v13;
    }
    v6->f0x4_32 = v13;
    v32 = a1->f0x48_64;
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    a1->f0x48_64 = 0;
    a1->f0x54_32 = v13;
    v33 = (uint32_t)((uint64_t)v13 + 31) >> 5;
    a1->f0x50_32 = v33;
    if (v13 == 0) {
        v34 = NULL;
    } else {
        v35 = v33 << 2;
        v34 = (void *)sub_144f97130(v35);
        a1->f0x48_64 = (uint64_t)v34;
        if (v33 != 1) {
            memset(v34, 0, v35);
        } else {
            *(uint32_u *)v34 = 0;
        }
    }
    v36 = f32_to_i64_trunc(f32_round_ceil((float)(int32_t)(uint32_t)v13 * a1->f0x140_f32));
    if (v36 < v13) {
        for (;;) {
            v37 = v36 + 1;
            v38 = v34 + ((uint64_t)(v36 >> 5) << 2);
            *(uint32_u *)v38 = *(uint32_u *)v38 | ((uint32_t)1 << ((uint8_t)v36 & 0x1f));
            if (v13 == v37) break;
            v36 = v37;
        }
    }
    v39 = (struct s_14535ac20_37 *)local_1b0;
    if (v39->f0x18_16 == 0) {
        return;
    }
    v40 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint64_u *)&local_198[80] = 0x8000000080000000;
    *(uint64_u *)&local_198[88] = 0x8000000080000000;
    *(uint128_t *)&local_198[64] = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v40, v40);
    v41 = 0;
    v42 = 0;
    v43 = 0;
    do {
        v44 = (void *)(v39->f0x10_64 + v41);
        v45 = *(uint64_u *)(v44 + 32);
        *(uint32_u *)local_1a4 = 0x3fffff;
        v46 = (struct s_14535ac20_38 *)sub_1400bf810(v45, local_1a4, 0);
        if (v46 == NULL || (v42 < a1->f0x54_32 && (*(uint32_u *)(a1->f0x48_64 + (v42 >> 5 << 2)) >> ((uint32_t)v42 & 0x1f)) & 1)) goto continue_b34;
        v47 = a1->f0x146_8;
        if ((v47 & 4) != 0) {
            v48 = *(ptr_u *)&g_14ab7f650;
            v49 = sub_1410bf490(v48->f0x370_64, v48->f0x378_16, v46, 0);
            v39 = (struct s_14535ac20_37 *)local_1b0;
            if (v49 != 0) goto continue_b34;
        }
        if ((v47 & 2) == 0 || (v46->f0x99_8 & 7) != 4) {
            v50 = (struct s_14066d670_0 *)sub_144e8f430((void *)v46 + 16, *(uint32_u *)&g_14999e6cc);
            if (v50 == NULL) goto continue_b34;
            v51 = a1->f0x118_32;
            if (v51 != 0x1ffff) {
                v52 = *(ptr_u *)&g_1498d79a8;
                v53 = v51 & 0x1ffff;
                v54 = *(uint32_u *)(v52->f0x28_64 + ((uint64_t)v53 << 2));
                if ((v51 ^ v54) <= 0x1ffff) {
                    v55 = v52->f0x30_32;
                    if ((v54 & v55) == v55) {
                        v56 = (void *)v52->f0x0_64;
                        if (v56 != NULL) {
                            v57 = v53 * v52->f0x8_32;
                            if ((a1->f0x145_8 & 4) != 0) {
                                v58 = *(ptr_u *)(v56 + v57 + 72);
                                if (v58 == NULL) {
                                    v59 = 0xffffffff;
                                    goto L_b45;
                                }
                                v60 = v58->f0x138_16;
                            } else {
                                v61 = v56 + v57;
                                v62 = *(uint16_u *)(v61 + 28);
                                if (v62 == 0xffff || *(uint16_u *)(v61 + 30) == 0xffff) {
                                    v59 = 0xffffffff;
                                    goto L_b45;
                                }
                                v60 = v62;
                            }
                            v63 = sub_14066d650(v60);
                            v59 = v63;
                            goto L_b45;
                        }
                    }
                }
            }
            if (*(uint64_u *)&local_1a4[4] == 0 || a1->f0x11c_32 == -1) {
                v59 = 0xffffffff;
            } else {
                v64 = sub_14066e450(*(uint64_u *)&local_1a4[4]);
                v59 = v64;
            }
        L_b45:
            sub_14535b600(a1, &local_138);
            v65 = local_138;
            v66 = *(uint128_t *)&local_198[64];
            v67 = a1->f0x130_32;
            v68 = v_fround_rtz32x4(v_fmul32x4(v66, v65));
            v69 = v_truncsats32to16x4(v_ftosi_rtz32x4(v68));
            v70 = ((uint128_t)v69 << 64) | v69;
            v71 = v_shuffle32x4(v_shuffle32x4(v65, v_fmuladd32x4(v_fneg32x4(v68), u128(0x4200000042000000, 0x4200000042000000), v65), 4, 5, 2, 3), v70, 0, 1, 2, 4);
            v72 = cosf(v67);
            v73 = sinf(v67);
            v74 = *(uint128_t *)&local_198[80];
            v75 = v74 ^ v73;
            v76 = v_shuffle32x4(v_shuffle32x4(v75, v72, 0, 4, -1, -1), v75, 0, 1, -1, 4);
            v77 = *(uint128_t *)((void *)a1 + 288);
            v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
            v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
            v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
            v81 = rsqrtps(v80);
            v82 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v81, v81), v80), u128(0x3f0000003f000000, 0x3f0000003f000000)), v81, v81), v77);
            v83 = v_shuffle32x4(v82, v82, 2, 0, 5, 7);
            v84 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
            v85 = v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v76, v76, 2, 0, 5, 7), v_fmul32x4(v83, v_shuffle32x4(v76, v76, 1, 2, 4, 7)));
            v86 = v_shuffle32x4(v_fmul32x4(v85, v85), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = rsqrtps(v88);
            v90 = v_shuffle32x4(v82, 0, 0, 1, 2, 7);
            v91 = v_fmul32x4(v85, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89));
            v92 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v83), v_shuffle32x4(v91, v91, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v91, v91, 2, 0, 5, 7), v84)), 0, 0, 1, 2, 7);
            sub_1452707a0(local_128, v44);
            v93 = *(v256_u *)local_128;
            v94 = (struct s_14535ac20_40 *)local_1b8;
            v95 = (struct s_14535ac20_41 *)local_1c0;
            *(v256_u *)&local_198[16] = *(v256_u *)&local_128[16];
            v96 = *(uint128_t *)&local_128[48];
            *(v256_u *)local_198 = v93;
            v97 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v96, v96, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v98 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v97, v97, 1, 3), v96);
            *(uint128_t *)&local_198[48] = v98;
            v99 = v94->f0x8_64 + (v43 << 2);
            *(v256_u *)(v99 + 32) = *(v256_u *)&local_198[32];
            *(v256_u *)v99 = *(v256_u *)local_198;
            v100 = *(uint128_t *)local_198;
            v101 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
            v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
            v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
            v104 = rsqrtps(v103);
            v105 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v103) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104), v103);
            v106 = rcpps(v105);
            v107 = v_select32x4(v_fcmp_oeq32x4(v105, v74 ^ v105), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v105, v106, u128(0xbf800000bf800000, 0xbf800000bf800000))), v106, v106));
            v108 = v_fmul32x4(v107, *(uint128_u *)&local_198[16]);
            v109 = v_fmul32x4(v107, v100);
            v110 = v_fmul32x4(v107, *(uint128_u *)&local_198[32]);
            v111 = (uint32_t)v109;
            v112 = (uint32_t)v108;
            v113 = (uint32_t)v110;
            v114 = (uint32_t)v98;
            *(uint128_t *)local_198 = v_fmuladd32x4(v90, v_shuffle32x4(v109, v109, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v109, v109, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v91)));
            v115 = v_fmuladd32x4(v90, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmuladd32x4(v91, v_shuffle32x4(v114, v114, 0, 0, 0, 0), v71)));
            v116 = v_shuffle32x4(v115, v70, 0, 1, 2, 4);
            v117 = v_fadd32x4(v105, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v118 = v_fround_rtz32x4(v_fmul32x4(v66, v116));
            *(uint128_t *)&local_198[16] = v_shuffle32x4(v_fmuladd32x4(v90, v_shuffle32x4(v108, v108, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v108, v108, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v91))), v117, 0, 1, 2, 4);
            *(uint128_t *)&local_198[32] = v_shuffle32x4(v_fmuladd32x4(v90, v_shuffle32x4(v110, v110, 2, 2, 6, 6), v_fmuladd32x4(v92, v_shuffle32x4(v110, v110, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v113, v113, 0, 0, 0, 0), v91))), v117, 0, 1, 2, 6);
            v119 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v118));
            v120 = v_shuffle32x4(v_shuffle32x4(v115, v_fmuladd32x4(v_fneg32x4(v118), u128(0x4200000042000000, 0x4200000042000000), v116), 4, 5, 2, 3), v_add16x8(v71, v_shuffle32x4(v119, v119, 0, 0, 0, 0)), 0, 1, 2, 7);
            v121 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v120, v120, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v121, v121, 1, 3), v120);
            sub_14066d670(v50, v95->f0x8_64 + v43, v59, local_198, *(uint32_u *)(v44 + 112), (uint8_t)local_1c4);
            v39 = (struct s_14535ac20_37 *)local_1b0;
        }
    continue_b34:
        v42 = v42 + 1;
        v41 = v41 + 144;
        v43 = v43 + 16;
    } while (v42 < v39->f0x18_16);
    return;
}
