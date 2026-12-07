#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bacb0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400c6700.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/game/audio/audio_140454290.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a1f50.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/camera/camera_140b381e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141ffb570.h"
#include "americas/src/sub_story/game/animation/animation_143100960.h"
#include "americas/src/sub_story/game/audio/audio_143815580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

void sub_1412bacb0(struct s_1412bacb0_0 *a1)
{
    uint32_t v1, v2, v3, v6, v10, v12, v17, v24, v25, v26, v29, v33, v34, v39, v46, v47, v48, v51, v54,
        v55, v60, v67, v68, v69, v72, v75, v76, v81, v88, v89, v90, v93, v96, v97, v102, v109, v110, v111,
        v114;
    uint128_t v4;
    int32_t v5, v19, v41, v62, v83, v104, v118;
    uint64_t v7, v9, v15, v16, v22, v23, v31, v37, v38, v44, v45, v53, v58, v59, v65, v66, v74, v79, v80,
        v86, v87, v95, v100, v101, v107, v108, v116, v119, v120, v123, v128;
    struct s_1412bacb0_32 *v8;
    struct s_1412bacb0_33 *v11;
    void *v13, *v14, *v20, *v21, *v28, *v30, *v35, *v36, *v42, *v43, *v50, *v52, *v56, *v57, *v63, *v64,
        *v71, *v73, *v77, *v78, *v84, *v85, *v92, *v94, *v98, *v99, *v105, *v106, *v113, *v115;
    struct s_1412bacb0_34 *v18;
    struct s_1412bacb0_35 *v27;
    struct s_1412bacb0_36 *v32;
    struct s_1412bacb0_37 *v40;
    struct s_1412bacb0_38 *v49;
    struct s_1412bacb0_39 *v61;
    struct s_1412bacb0_40 *v70;
    struct s_1412bacb0_41 *v82;
    struct s_1412bacb0_42 *v91;
    struct s_1412bacb0_43 *v103;
    struct s_1412bacb0_44 *v112;
    struct s_1412bacb0_45 *v117, *v124, *v125, *v126, *v127;
    int64_t v121, v122;
    uint32_t local_144;
    uint8_t local_140[8];
    uint8_t local_138[112];

    v1 = a1->f0xd8_32;
    if ((a1->f0x120_32 | v1) != 0) {
        v2 = v1;
    } else {
        *(uint8_t *)local_138 = 0;
        *(v256_u *)&local_138[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[76] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[108] = 0x1010101;
        v3 = a1->f0x630_32;
        *(uint32_u *)&local_138[4] = v3;
        v4 = *(uint128_t *)((void *)a1 + 720);
        v5 = a1->f0x2d8_32;
        *(uint128_u *)&local_138[8] = v4;
        v6 = a1->f0x69c_32;
        *(uint32_u *)&local_138[24] = v6;
        *(ptr_u *)&local_138[64] = (void *)a1 + 736;
        *(uint8_t *)&local_138[50] = 0;
        *(uint16_u *)&local_138[48] = 0;
        *(uint128_t *)&local_138[32] = *(uint128_t *)((void *)a1 + 1664);
        *(uint8_t *)&local_138[48] = a1->f0x6fd_8;
        *(uint8_t *)&local_138[49] = 1;
        if (v5 >= 0) {
            if ((uint32_t)(v4 >> 96) == -1) {
                *(uint16_u *)local_140 = v6;
                a1->f0x2dc_32 = (uint32_t)sub_140950110((uint32_t)v5, v3, &local_138[72], local_140);
            } else {
                sub_141ffb570((uint32_t)v5, v3, (uint32_t)(v4 >> 96), &local_138[72]);
            }
        }
        sub_140b381e0(local_138, (void *)a1 + 216, 0, 0);
        v7 = *(uint64_u *)&local_138[88];
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v2 = a1->f0xd8_32;
    }
    if (v2 != 0) {
        v8 = (struct s_1412bacb0_32 *)sub_144e929d0(a1->f0x630_32);
        if (v8 == NULL) goto L_b15;
        v9 = v8->f0x60_64;
        if ((uint8_t)sub_1400c6700(v9) == 0) goto L_b15;
        if ((uint8_t)sub_143815820(0, v2, a1->f0x120_32, v9) != 0) goto L_b15;
        a1->f0x120_32 = 0;
        a1->f0xd8_64 = 0xffffffff00000000;
    }
    if (a1->f0x120_32 == 0) {
        sub_143100f20(a1->f0x630_32, a1->f0x69c_32, (void *)a1 + 216);
    }
L_b15:
    if (a1->f0xe0_32 == 0) {
        v10 = a1->f0xd8_32;
        if (v10 != 0) {
            v11 = *(ptr_u *)&g_14a922f28;
            if (v11 != NULL) {
                if (v11->f0x20_8 != 1 || v11->f0x21_8 == 1) {
                    v12 = v11->f0x14_32;
                    if (v12 == 0) goto L_b41;
                    v13 = (void *)v11->f0x18_64;
                    v14 = *(ptr_u *)&g_14ab83ec0;
                    v15 = (uint64_t)v12 << 2;
                    v16 = 0;
                    for (;;) {
                        v17 = *(uint32_u *)(v13 + v16);
                        v18 = v14 + v17;
                        if (*(uint32_u *)((v17 != 0 ? (uint64_t)v18 : (uint64_t)v17) + 32) == v10) break;
                        v16 = v16 + 4;
                        if (v15 == v16) goto L_b41;
                    }
                } else {
                    v19 = v11->f0x14_32 - 1;
                    if (v19 < 0) goto L_b41;
                    v20 = (void *)v11->f0x18_64;
                    v21 = *(ptr_u *)&g_14ab83ec0;
                    v22 = 0;
                    v23 = (uint32_t)v19;
                    for (;;) {
                        v24 = (uint32_t)(v22 + v23) >> 1;
                        v25 = *(uint32_u *)(v20 + ((uint64_t)v24 << 2));
                        v18 = v21 + v25;
                        v26 = *(uint32_u *)((v25 != 0 ? (uint64_t)v18 : (uint64_t)v25) + 32);
                        if (v26 == v10) break;
                        if (v26 > v10) {
                            v23 = v24 - 1;
                        } else {
                            v22 = v24 + 1;
                        }
                        if ((int32_t)v22 > (int32_t)v23) goto L_b41;
                    }
                }
                if (v18 != NULL && v18->f0x19_8 == 1) {
                    v27 = (struct s_1412bacb0_35 *)sub_14036b6c0(v18->f0x10_64);
                    v28 = (void *)v27->f0x8_64;
                    v29 = v27->f0x4_32;
                    if (v29 == 0) {
                        v30 = v28;
                    } else {
                        v30 = v28;
                        v31 = (uint64_t)v29 << 2;
                        while (*(uint32_u *)v30 != 0x7d52cb7a) {
                            if (v31 == 4) goto L_b41;
                            v30 = v30 + 4;
                            v31 = v31 - 4;
                        }
                    }
                    if ((uint64_t)v30 != (uint64_t)v28 + ((uint64_t)v29 << 2)) goto L_b42;
                }
            }
        }
    L_b41:
        *(uint8_t *)local_138 = 0;
        *(uint64_u *)&local_138[8] = 0x400000000000;
        *(uint64_u *)&local_138[16] = 0xffffffffffffffff;
        *(v256_u *)&local_138[56] = v256(0, 0, 0, 0);
        *(v256_u *)&local_138[76] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_138[108] = 0x1010101;
        *(uint32_u *)&local_138[4] = a1->f0x630_32;
        *(uint32_u *)&local_138[24] = a1->f0x69c_32;
        *(uint8_t *)&local_138[50] = 0;
        *(uint16_u *)&local_138[48] = 0;
        *(uint128_t *)&local_138[32] = *(uint128_t *)((void *)a1 + 1664);
        sub_143101090(local_140, local_138);
        a1->f0xe0_32 = *(uint32_u *)local_140;
    }
L_b42:
    if (a1->f0x108_32 == 0) {
        return;
    }
    v32 = *(ptr_u *)&g_14a922f28;
    if (v32 != NULL) {
        v33 = a1->f0xe8_32;
        if (v33 != 0) {
            if (v32->f0x20_8 != 1 || v32->f0x21_8 == 1) {
                v34 = v32->f0x14_32;
                if (v34 == 0) goto L_b68;
                v35 = (void *)v32->f0x18_64;
                v36 = *(ptr_u *)&g_14ab83ec0;
                v37 = (uint64_t)v34 << 2;
                v38 = 0;
                for (;;) {
                    v39 = *(uint32_u *)(v35 + v38);
                    v40 = v36 + v39;
                    if (*(uint32_u *)((v39 != 0 ? (uint64_t)v40 : (uint64_t)v39) + 32) == v33) break;
                    v38 = v38 + 4;
                    if (v37 == v38) goto L_b68;
                }
            } else {
                v41 = v32->f0x14_32 - 1;
                if (v41 < 0) goto L_b68;
                v42 = (void *)v32->f0x18_64;
                v43 = *(ptr_u *)&g_14ab83ec0;
                v44 = 0;
                v45 = (uint32_t)v41;
                for (;;) {
                    v46 = (uint32_t)(v44 + v45) >> 1;
                    v47 = *(uint32_u *)(v42 + ((uint64_t)v46 << 2));
                    v40 = v43 + v47;
                    v48 = *(uint32_u *)((v47 != 0 ? (uint64_t)v40 : (uint64_t)v47) + 32);
                    if (v48 == v33) break;
                    if (v48 > v33) {
                        v45 = v46 - 1;
                    } else {
                        v44 = v46 + 1;
                    }
                    if ((int32_t)v44 > (int32_t)v45) goto L_b68;
                }
            }
            if (v40 != NULL && v40->f0x19_8 == 1) {
                v49 = (struct s_1412bacb0_38 *)sub_14036b6c0(v40->f0x10_64);
                v50 = (void *)v49->f0x8_64;
                v51 = v49->f0x4_32;
                if (v51 == 0) {
                    v52 = v50;
                } else {
                    v52 = v50;
                    v53 = (uint64_t)v51 << 2;
                    while (*(uint32_u *)v52 != 0x358dd21f) {
                        if (v53 == 4) goto L_b68;
                        v52 = v52 + 4;
                        v53 = v53 - 4;
                    }
                }
                if ((uint64_t)v52 != (uint64_t)v50 + ((uint64_t)v51 << 2)) {
                    return;
                }
            }
        }
    L_b68:
        v54 = a1->f0xf0_32;
        if (v54 != 0) {
            if (v32->f0x20_8 != 1 || v32->f0x21_8 != 0) {
                v55 = v32->f0x14_32;
                if (v55 == 0) goto L_b92;
                v56 = (void *)v32->f0x18_64;
                v57 = *(ptr_u *)&g_14ab83ec0;
                v58 = (uint64_t)v55 << 2;
                v59 = 0;
                for (;;) {
                    v60 = *(uint32_u *)(v56 + v59);
                    v61 = v57 + v60;
                    if (*(uint32_u *)((v60 != 0 ? (uint64_t)v61 : (uint64_t)v60) + 32) == v54) break;
                    v59 = v59 + 4;
                    if (v58 == v59) goto L_b92;
                }
            } else {
                v62 = v32->f0x14_32 - 1;
                if (v62 < 0) goto L_b92;
                v63 = (void *)v32->f0x18_64;
                v64 = *(ptr_u *)&g_14ab83ec0;
                v65 = 0;
                v66 = (uint32_t)v62;
                for (;;) {
                    v67 = (uint32_t)(v65 + v66) >> 1;
                    v68 = *(uint32_u *)(v63 + ((uint64_t)v67 << 2));
                    v61 = v64 + v68;
                    v69 = *(uint32_u *)((v68 != 0 ? (uint64_t)v61 : (uint64_t)v68) + 32);
                    if (v69 == v54) break;
                    if (v69 > v54) {
                        v66 = v67 - 1;
                    } else {
                        v65 = v67 + 1;
                    }
                    if ((int32_t)v65 > (int32_t)v66) goto L_b92;
                }
            }
            if (v61 != NULL && v61->f0x19_8 == 1) {
                v70 = (struct s_1412bacb0_40 *)sub_14036b6c0(v61->f0x10_64);
                v71 = (void *)v70->f0x8_64;
                v72 = v70->f0x4_32;
                if (v72 == 0) {
                    v73 = v71;
                } else {
                    v73 = v71;
                    v74 = (uint64_t)v72 << 2;
                    while (*(uint32_u *)v73 != 0x358dd21f) {
                        if (v74 == 4) goto L_b92;
                        v73 = v73 + 4;
                        v74 = v74 - 4;
                    }
                }
                if ((uint64_t)v73 != (uint64_t)v71 + ((uint64_t)v72 << 2)) {
                    return;
                }
            }
        }
    L_b92:
        v75 = a1->f0xf8_32;
        if (v75 != 0) {
            if (v32->f0x20_8 != 1 || v32->f0x21_8 != 0) {
                v76 = v32->f0x14_32;
                if (v76 == 0) goto L_b116;
                v77 = (void *)v32->f0x18_64;
                v78 = *(ptr_u *)&g_14ab83ec0;
                v79 = (uint64_t)v76 << 2;
                v80 = 0;
                for (;;) {
                    v81 = *(uint32_u *)(v77 + v80);
                    v82 = v78 + v81;
                    if (*(uint32_u *)((v81 != 0 ? (uint64_t)v82 : (uint64_t)v81) + 32) == v75) break;
                    v80 = v80 + 4;
                    if (v79 == v80) goto L_b116;
                }
            } else {
                v83 = v32->f0x14_32 - 1;
                if (v83 < 0) goto L_b116;
                v84 = (void *)v32->f0x18_64;
                v85 = *(ptr_u *)&g_14ab83ec0;
                v86 = 0;
                v87 = (uint32_t)v83;
                for (;;) {
                    v88 = (uint32_t)(v86 + v87) >> 1;
                    v89 = *(uint32_u *)(v84 + ((uint64_t)v88 << 2));
                    v82 = v85 + v89;
                    v90 = *(uint32_u *)((v89 != 0 ? (uint64_t)v82 : (uint64_t)v89) + 32);
                    if (v90 == v75) break;
                    if (v90 > v75) {
                        v87 = v88 - 1;
                    } else {
                        v86 = v88 + 1;
                    }
                    if ((int32_t)v86 > (int32_t)v87) goto L_b116;
                }
            }
            if (v82 != NULL && v82->f0x19_8 == 1) {
                v91 = (struct s_1412bacb0_42 *)sub_14036b6c0(v82->f0x10_64);
                v92 = (void *)v91->f0x8_64;
                v93 = v91->f0x4_32;
                if (v93 == 0) {
                    v94 = v92;
                } else {
                    v94 = v92;
                    v95 = (uint64_t)v93 << 2;
                    while (*(uint32_u *)v94 != 0x358dd21f) {
                        if (v95 == 4) goto L_b116;
                        v94 = v94 + 4;
                        v95 = v95 - 4;
                    }
                }
                if ((uint64_t)v94 != (uint64_t)v92 + ((uint64_t)v93 << 2)) {
                    return;
                }
            }
        }
    L_b116:
        v96 = a1->f0x100_32;
        if (v96 != 0) {
            if (v32->f0x20_8 != 1 || v32->f0x21_8 != 0) {
                v97 = v32->f0x14_32;
                if (v97 == 0) goto L_b140;
                v98 = (void *)v32->f0x18_64;
                v99 = *(ptr_u *)&g_14ab83ec0;
                v100 = (uint64_t)v97 << 2;
                v101 = 0;
                for (;;) {
                    v102 = *(uint32_u *)(v98 + v101);
                    v103 = v99 + v102;
                    if (*(uint32_u *)((v102 != 0 ? (uint64_t)v103 : (uint64_t)v102) + 32) == v96) break;
                    v101 = v101 + 4;
                    if (v100 == v101) goto L_b140;
                }
            } else {
                v104 = v32->f0x14_32 - 1;
                if (v104 < 0) goto L_b140;
                v105 = (void *)v32->f0x18_64;
                v106 = *(ptr_u *)&g_14ab83ec0;
                v107 = 0;
                v108 = (uint32_t)v104;
                for (;;) {
                    v109 = (uint32_t)(v107 + v108) >> 1;
                    v110 = *(uint32_u *)(v105 + ((uint64_t)v109 << 2));
                    v103 = v106 + v110;
                    v111 = *(uint32_u *)((v110 != 0 ? (uint64_t)v103 : (uint64_t)v110) + 32);
                    if (v111 == v96) break;
                    if (v111 > v96) {
                        v108 = v109 - 1;
                    } else {
                        v107 = v109 + 1;
                    }
                    if ((int32_t)v107 > (int32_t)v108) goto L_b140;
                }
            }
            if (v103 != NULL && v103->f0x19_8 == 1) {
                v112 = (struct s_1412bacb0_44 *)sub_14036b6c0(v103->f0x10_64);
                v113 = (void *)v112->f0x8_64;
                v114 = v112->f0x4_32;
                if (v114 == 0) {
                    v115 = v113;
                } else {
                    v115 = v113;
                    v116 = (uint64_t)v114 << 2;
                    while (*(uint32_u *)v115 != 0x358dd21f) {
                        if (v116 == 4) goto L_b140;
                        v115 = v115 + 4;
                        v116 = v116 - 4;
                    }
                }
                if ((uint64_t)v115 != (uint64_t)v113 + ((uint64_t)v114 << 2)) {
                    return;
                }
            }
        }
    }
L_b140:
    local_144 = 0x3db23cb5;
    *(ptr_u *)&local_138[8] = &local_138[16];
    *(uint64_u *)local_138 = 64;
    v117 = (struct s_1412bacb0_45 *)sub_144e929d0(a1->f0x630_32);
    if (v117 != NULL) {
        sub_143816870(v117->f0x60_64, &local_144, 1, 0, 0, 0, 0, local_138, 0, 0, 0);
        v118 = *(uint32_u *)&local_138[4];
        if (v118 == 0) {
            a1->f0x108_64 = 0xffffffff00000000;
        } else {
            sub_144e523e0(local_140, a1->f0x69c_32);
            v119 = *(uint64_u *)local_140;
            v120 = (uint64_t)(uint32_t)v119 * 0x5cdcfaa7 + (v119 >> 32);
            *(uint64_u *)local_140 = v120;
            v121 = (uint32_t)v120 & 0x7fffffff;
            v122 = v121 / v118;
            if ((int32_t)v122 != v122) __trap("de");
            v123 = (uint32_t)(v121 % v118);
            if (a1->f0xe8_32 == 0) {
                v124 = (struct s_1412bacb0_45 *)2;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v124 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v123 << 2));
            } else if (a1->f0xf0_32 == 0) {
                v125 = (struct s_1412bacb0_45 *)3;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v125 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v123 << 2));
            } else if (a1->f0xf8_32 == 0) {
                v126 = (struct s_1412bacb0_45 *)4;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v126 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v123 << 2));
            } else if (a1->f0x100_32 == 0) {
                v127 = (struct s_1412bacb0_45 *)5;
                *(uint32_u *)((void *)a1 + 216 + ((uint64_t)v127 << 3)) = *(uint32_u *)(*(uint64_u *)&local_138[8] + (v123 << 2));
            }
        }
    }
    *(uint32_u *)&local_138[4] = 0;
    v128 = *(uint64_u *)&local_138[8];
    if (((v128 == 0) | ((uint64_t)&local_138[16] == v128)) == 0) {
        sub_144d9c130(v128);
    }
    return;
}
