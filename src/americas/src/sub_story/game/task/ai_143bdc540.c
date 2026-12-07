#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bdc540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/frontend/frontend_140b8ce10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81020.h"
#include "americas/src/sub_story/game/frontend/frontend_1410660a0.h"
#include "americas/src/sub_story/game/network/network_141666420.h"
#include "americas/src/sub_story/game/peds/peds_1437f48c0.h"
#include "americas/src/sub_story/game/peds/peds_1437f4990.h"
#include "americas/src/sub_story/game/task/ai_143bb6d20.h"
#include "americas/src/sub_story/game/task/ai_143bb7140.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/animation/animation_14521d6f0.h"
#include "americas/src/sub_story/game/script/script_1454a93e0.h"
#include "americas/src/sub_story/3rdparty/zlib/zlib_145531600.h"
#include "americas/src/sub_story/game/audio/audio_145589030.h"

void sub_143bdc540(void)
{
    uint32_t v1, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15, v18, v19, v25, v27, v70, v71, v72, v75,
        v76, v80, v88, v95, v97, v98, v100, v101;
    bool v2, v5, v96, v99;
    uint64_t v8, v16, v29, v39, v40, v41, v43, v44, v45, v47, v48, v49, v51, v52, v53, v55, v56, v57,
        v59, v60, v61, v63, v64, v65, v67, v68, v69, v73, v87, v89, v92, v93, v94;
    struct s_143bdc540_32 *v9;
    struct s_143bdc540_33 *v17;
    void *v20, *v21, *v38, *v42, *v46, *v50, *v54, *v58, *v62, *v66, *v77, *v78, *v79, *v81, *v84;
    uint8_t v22, v24, v85, v86, v90;
    struct s_143bdc540_34 *v23;
    struct s_143bdc540_38 *v26;
    uint128_t v28, v30, v32, v33, v34, v35, v37;
    v256_t v31;
    float v36;
    struct s_143bdc540_35 *v74;
    struct s_143bdc540_36 *v82;
    struct s_143bdc540_37 *v83;
    struct s_143bdc540_39 *v91;
    uint8_t local_58[16];

    sub_145531600();
    v1 = atomic_cas32((uint64_t)&g_14929bd00, 0, 1);
    v2 = v1 == 0;
    if ((uint32_t)(v2 ? 0 : (uint64_t)v1) == 1) {
        v3 = 8;
        do {
            *(uint32_u *)local_58 = 0;
            for (;;) {
                if (*(uint32_u *)local_58 >= v3) break;
                *(uint32_u *)local_58 = *(uint32_u *)local_58 + 1;
            }
            v4 = atomic_cas32((uint64_t)&g_14929bd00, 0, 1);
            v5 = v4 == 0;
            v3 = shl32(v3, (uint8_t)(v3 < 1024));
        } while ((uint32_t)(v5 ? 0 : (uint64_t)v4) == 1);
    }
    v6 = *(uint32_u *)&g_14929bd08;
    if (v6 == 0) {
        *(uint32_u *)&g_14929bd00 = 0;
    } else {
        v7 = *(uint32_u *)&g_14929c120;
        v8 = (uint64_t)v7 & 0x1ffff;
        if (v8 != 0x1ffff) {
            v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v7 >> 17) & 0x1f) << 3));
            if (v9 != NULL) {
                v10 = *(uint32_u *)(v9->f0x28_64 + (v8 << 2));
                if (((v10 >> 17) & 0x3ff) == v7 >> 22) {
                    v11 = v9->f0x30_32;
                    if ((v10 & v11) == v11 && v9->f0x0_64 != 0) goto L_b24;
                }
            }
        }
        v12 = *(uint32_u *)&g_14929bd04;
        v13 = *(uint32_u *)&g_14929bd0c;
        v14 = v6 - 1;
        do {
            v15 = *(uint32_u *)(g_14929bd14 + ((uint64_t)v13 << 2));
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) goto continue_b23;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 == NULL) goto continue_b23;
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22) goto continue_b23;
            v19 = v17->f0x30_32;
            if ((v18 & v19) != v19) goto continue_b23;
            v20 = (void *)v17->f0x0_64;
            if (v20 == NULL) goto continue_b23;
            v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
            v22 = *(uint8_t *)(v21 + 48);
            v23 = (struct s_143bdc540_34 *)sub_1451041c0(v22, *(uint32_u *)(v21 + 156));
            if (v23 == NULL) goto continue_b23;
            v24 = v23->f0xec_8;
            if ((v24 & 0x10) != 0) {
                v25 = v23->f0xe4_32;
                if (v25 != 7 && v25 != 0) {
                    v26 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v22 << 3));
                    v27 = (uint32_t)(((uint64_t)v21 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&g_14929c120 = (((uint32_t)v22 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
                    *(uint64_u *)&g_14929c124 = 0;
                    *(uint8_t *)&g_14929c12c = (uint8_t)((int8_t (*)(FD_ANYARGS))sub_1437f48c0)(v23, 0, __noarg);
                    *(uint8_t *)&g_14929c12d = (v24 >> 5) & 1;
                    v28 = *(uint128_t *)(v21 + 112);
                    v29 = *(uint64_u *)(v21 + 104);
                    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v28, v28, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v31 = *(v256_u *)(v21 + 64);
                    *(uint64_u *)&g_14929c460 = *(uint64_u *)(v21 + 96);
                    *(uint64_u *)&g_14929c468 = v29;
                    *(v256_u *)&g_14929c440 = v31;
                    *(uint128_t *)&g_14929c470 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v28);
                    VCALL(v21, 65)(v21, local_58, __noarg, v26);
                    *(uint128_t *)&g_14929c480 = *(uint128_t *)local_58;
                    v32 = *(uint128_t *)&g_14929c480;
                    v33 = *(uint128_t *)&g_14929c460;
                    v34 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v32, *(uint128_u *)&g_14929c470), v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                    if (v36 > 2.0f) {
                        v37 = (uint128_t)as_u32(v36 + -2.0f);
                        *(uint128_t *)&g_14929c480 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0)), v33, v32);
                    }
                    *(uint32_u *)&g_14929c130 = v23->f0xe4_32;
                    *(uint32_u *)&g_14929c400 = 0xffffffff;
                    *(uint32_u *)&g_14929c420 = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c150);
                    *(uint16_u *)&g_14929c156 = 0;
                    *(uint32_u *)&g_14929c158 = 0;
                    v38 = *(ptr_u *)&g_14929c138;
                    if (v38 != NULL) {
                        memset(v38, 0, (uint32_t)*(uint16_u *)&g_14929c154 << 6);
                        if (*(uint16_u *)&g_14929c154 != 0) {
                            v39 = 0;
                            v40 = 42;
                            do {
                                v39 = v39 + 1;
                                v41 = *(uint64_u *)&g_14929c138 + v40;
                                *(uint64_u *)(v41 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v41 = 0;
                                *(uint16_u *)(v41 - 2) = 0xffff;
                                v40 = v40 + 64;
                            } while (v39 < *(uint16_u *)&g_14929c154);
                        }
                    }
                    *(uint32_u *)&g_14929c404 = 0xffffffff;
                    *(uint32_u *)&g_14929c424 = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c178);
                    *(uint16_u *)&g_14929c17e = 0;
                    *(uint32_u *)&g_14929c180 = 0;
                    v42 = *(ptr_u *)&g_14929c160;
                    if (v42 != NULL) {
                        memset(v42, 0, (uint32_t)*(uint16_u *)&g_14929c17c << 6);
                        if (*(uint16_u *)&g_14929c17c != 0) {
                            v43 = 0;
                            v44 = 42;
                            do {
                                v43 = v43 + 1;
                                v45 = *(uint64_u *)&g_14929c160 + v44;
                                *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v45 = 0;
                                *(uint16_u *)(v45 - 2) = 0xffff;
                                v44 = v44 + 64;
                            } while (v43 < *(uint16_u *)&g_14929c17c);
                        }
                    }
                    *(uint32_u *)&g_14929c408 = 0xffffffff;
                    *(uint32_u *)&g_14929c428 = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c1a0);
                    *(uint16_u *)&g_14929c1a6 = 0;
                    *(uint32_u *)&g_14929c1a8 = 0;
                    v46 = *(ptr_u *)&g_14929c188;
                    if (v46 != NULL) {
                        memset(v46, 0, (uint32_t)*(uint16_u *)&g_14929c1a4 << 6);
                        if (*(uint16_u *)&g_14929c1a4 != 0) {
                            v47 = 0;
                            v48 = 42;
                            do {
                                v47 = v47 + 1;
                                v49 = *(uint64_u *)&g_14929c188 + v48;
                                *(uint64_u *)(v49 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v49 = 0;
                                *(uint16_u *)(v49 - 2) = 0xffff;
                                v48 = v48 + 64;
                            } while (v47 < *(uint16_u *)&g_14929c1a4);
                        }
                    }
                    *(uint32_u *)&g_14929c40c = 0xffffffff;
                    *(uint32_u *)&g_14929c42c = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c1c8);
                    *(uint16_u *)&g_14929c1ce = 0;
                    *(uint32_u *)&g_14929c1d0 = 0;
                    v50 = *(ptr_u *)&g_14929c1b0;
                    if (v50 != NULL) {
                        memset(v50, 0, (uint32_t)*(uint16_u *)&g_14929c1cc << 6);
                        if (*(uint16_u *)&g_14929c1cc != 0) {
                            v51 = 0;
                            v52 = 42;
                            do {
                                v51 = v51 + 1;
                                v53 = *(uint64_u *)&g_14929c1b0 + v52;
                                *(uint64_u *)(v53 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v53 = 0;
                                *(uint16_u *)(v53 - 2) = 0xffff;
                                v52 = v52 + 64;
                            } while (v51 < *(uint16_u *)&g_14929c1cc);
                        }
                    }
                    *(uint32_u *)&g_14929c410 = 0xffffffff;
                    *(uint32_u *)&g_14929c430 = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c1f0);
                    *(uint16_u *)&g_14929c1f6 = 0;
                    *(uint32_u *)&g_14929c1f8 = 0;
                    v54 = *(ptr_u *)&g_14929c1d8;
                    if (v54 != NULL) {
                        memset(v54, 0, (uint32_t)*(uint16_u *)&g_14929c1f4 << 6);
                        if (*(uint16_u *)&g_14929c1f4 != 0) {
                            v55 = 0;
                            v56 = 42;
                            do {
                                v55 = v55 + 1;
                                v57 = *(uint64_u *)&g_14929c1d8 + v56;
                                *(uint64_u *)(v57 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v57 = 0;
                                *(uint16_u *)(v57 - 2) = 0xffff;
                                v56 = v56 + 64;
                            } while (v55 < *(uint16_u *)&g_14929c1f4);
                        }
                    }
                    *(uint32_u *)&g_14929c414 = 0xffffffff;
                    *(uint32_u *)&g_14929c434 = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c218);
                    *(uint16_u *)&g_14929c21e = 0;
                    *(uint32_u *)&g_14929c220 = 0;
                    v58 = *(ptr_u *)&g_14929c200;
                    if (v58 != NULL) {
                        memset(v58, 0, (uint32_t)*(uint16_u *)&g_14929c21c << 6);
                        if (*(uint16_u *)&g_14929c21c != 0) {
                            v59 = 0;
                            v60 = 42;
                            do {
                                v59 = v59 + 1;
                                v61 = *(uint64_u *)&g_14929c200 + v60;
                                *(uint64_u *)(v61 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v61 = 0;
                                *(uint16_u *)(v61 - 2) = 0xffff;
                                v60 = v60 + 64;
                            } while (v59 < *(uint16_u *)&g_14929c21c);
                        }
                    }
                    *(uint32_u *)&g_14929c418 = 0xffffffff;
                    *(uint32_u *)&g_14929c438 = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c240);
                    *(uint16_u *)&g_14929c246 = 0;
                    *(uint32_u *)&g_14929c248 = 0;
                    v62 = *(ptr_u *)&g_14929c228;
                    if (v62 != NULL) {
                        memset(v62, 0, (uint32_t)*(uint16_u *)&g_14929c244 << 6);
                        if (*(uint16_u *)&g_14929c244 != 0) {
                            v63 = 0;
                            v64 = 42;
                            do {
                                v63 = v63 + 1;
                                v65 = *(uint64_u *)&g_14929c228 + v64;
                                *(uint64_u *)(v65 - 10) = 0xffffffff00000000;
                                *(uint8_t *)v65 = 0;
                                *(uint16_u *)(v65 - 2) = 0xffff;
                                v64 = v64 + 64;
                            } while (v63 < *(uint16_u *)&g_14929c244);
                        }
                    }
                    *(uint32_u *)&g_14929c41c = 0xffffffff;
                    *(uint32_u *)&g_14929c43c = 0xffffffff;
                    sub_144e71130(*(uint32_u *)&g_14929c268);
                    *(uint16_u *)&g_14929c26e = 0;
                    *(uint32_u *)&g_14929c270 = 0;
                    v66 = *(ptr_u *)&g_14929c250;
                    if (v66 == NULL) break;
                    memset(v66, 0, (uint32_t)*(uint16_u *)&g_14929c26c << 6);
                    if (*(uint16_u *)&g_14929c26c == 0) break;
                    v67 = 0;
                    v68 = 42;
                    do {
                        v67 = v67 + 1;
                        v69 = *(uint64_u *)&g_14929c250 + v68;
                        *(uint64_u *)(v69 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v69 = 0;
                        *(uint16_u *)(v69 - 2) = 0xffff;
                        v68 = v68 + 64;
                    } while (v67 < *(uint16_u *)&g_14929c26c);
                    break;
                }
            }
            v23->f0xec_8 = v24 & 0xef;
        continue_b23:
            v70 = v13 + 1;
            v71 = v70 - (v70 < v12 ? 0 : v12);
            *(uint32_u *)&g_14929bd0c = v71;
            *(uint32_u *)&g_14929bd08 = v14;
            v13 = v71;
            v14 = v14 - 1;
        } while (v14 != -1);
    L_b24:
        *(uint32_u *)&g_14929bd00 = 0;
        v72 = *(uint32_u *)&g_14929c120;
        v73 = (uint64_t)v72 & 0x1ffff;
        if (v73 == 0x1ffff) {
            return;
        }
        v74 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v72 >> 17) & 0x1f) << 3));
        if (v74 == NULL) {
            return;
        }
        v75 = *(uint32_u *)(v74->f0x28_64 + (v73 << 2));
        if (((v75 >> 17) & 0x3ff) != v72 >> 22) {
            return;
        }
        v76 = v74->f0x30_32;
        if ((v75 & v76) != v76) {
            return;
        }
        v77 = (void *)v74->f0x0_64;
        if (v77 == NULL) {
            return;
        }
        v78 = v77 + (uint32_t)v73 * v74->f0x8_32;
        v79 = v78 + 156;
        v80 = *(uint32_u *)v79;
        v81 = v78 + 48;
        v82 = (struct s_143bdc540_36 *)sub_1451041c0(*(uint8_t *)v81, v80);
        if (v82 == NULL) {
            *(uint32_u *)&g_14929c120 = 0x1ffff;
            return;
        }
        if ((v82->f0xec_8 & 0x10) == 0) {
            *(uint32_u *)&g_14929c120 = 0x1ffff;
            return;
        }
        v83 = (struct s_143bdc540_37 *)sub_144de6230(v80);
        if (v83 != NULL && v83->f0x30_8 == 3) {
            v83 = (struct s_143bdc540_37 *)VCALL(v82, 6)(v82);
            if (v83 != NULL) {
                v83->f0x8_16 = 0;
            }
        }
        v84 = *(ptr_u *)(v78 + 32);
        if (v84 != NULL && (*(uint8_t *)(v78 + 176) & 2) != 0) {
            v83 = (struct s_143bdc540_37 *)VCALL(v84, 16)(v84, &g_14929c4b0);
            if ((uint8_t)(uint64_t)v83 != 0) {
                v83 = (struct s_143bdc540_37 *)VCALL(v82, 6)(v82);
                if (v83 != NULL) {
                    v83->f0x8_16 = 0;
                }
            }
        }
        v85 = *(uint8_t *)&g_14929c12c;
        v86 = v85;
        if (v85 != 0 || (*(uint8_t *)&g_14929c12d & 1) != 0) {
            v87 = sub_1454a93e0();
            if ((uint8_t)v87 == 0) {
                return;
            }
            v86 = *(uint8_t *)&g_14929c12c;
        }
        if ((v86 & 1) != 0) {
            if ((uint8_t)sub_145589030() == 0) {
                return;
            }
        }
        sub_14521d6f0(v78);
        if ((~*(uint32_u *)(v78 + 164) & 0x7ffe) != 0) {
            v88 = *(uint32_u *)(v78 + 160);
            v89 = sub_144d9d7a0((uint16_t)v88, v88 >> 16);
            v90 = (uint8_t)v89 << 3;
        } else {
            v90 = 0;
        }
        v91 = (struct s_143bdc540_39 *)VCALL(v82, 6)(v82);
        if (v91->f0x8_16 != 0) {
            v92 = 0;
            v93 = 130;
            do {
                v92 = v92 + 1;
                v94 = v91->f0x0_64 + v93;
                *(uint8_t *)v94 = (*(uint8_t *)v94 & 0xf7) | v90;
                v93 = v93 + 160;
            } while (v92 < v91->f0x8_16);
        }
        sub_14098bb00(*(uint8_t *)v81, *(uint32_u *)v79);
        sub_1437f4990(v82);
        v95 = atomic_cas32((uint64_t)&g_14929bd00, 0, 1);
        v96 = v95 == 0;
        if ((uint32_t)(v96 ? 0 : (uint64_t)v95) == 1) {
            v97 = 8;
            do {
                *(uint32_u *)local_58 = 0;
                for (;;) {
                    if (*(uint32_u *)local_58 >= v97) break;
                    *(uint32_u *)local_58 = *(uint32_u *)local_58 + 1;
                }
                v98 = atomic_cas32((uint64_t)&g_14929bd00, 0, 1);
                v99 = v98 == 0;
                v97 = shl32(v97, (uint8_t)(v97 < 1024));
            } while ((uint32_t)(v99 ? 0 : (uint64_t)v98) == 1);
        }
        v100 = *(uint32_u *)&g_14929bd0c;
        v101 = *(uint32_u *)&g_14929bd04;
        *(uint32_u *)&g_14929bd0c = v100 + (uint64_t)-(v100 + 1 >= v101 ? v101 : 0) + 1;
        *(uint32_u *)&g_14929bd08 = *(uint32_u *)&g_14929bd08 - 1;
        *(uint32_u *)&g_14929bd00 = 0;
        *(uint32_u *)&g_14929c120 = 0x1ffff;
    }
    return;
}
