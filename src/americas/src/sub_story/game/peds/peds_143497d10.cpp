#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143497d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff310.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/peds/peds_1409622f0.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a00.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/text/text_1430c5910.h"
#include "americas/src/sub_story/game/peds/peds_143498c70.h"
#include "americas/src/sub_story/game/peds/peds_1434a7c30.h"
#include "americas/src/sub_story/game/peds/peds_1434a7d10.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_143aa56c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb8210.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/task/ai_145244870.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"

int32_t class_146412310::vf29()
{
    struct s_143497d10_32 *v1;
    struct s_143497d10_33 *v2;
    uint64_t v3, v8, v9, v25, v47, v68, v69;
    struct s_143497d10_34 *v4;
    uint32_t v5, v7, v10, v13, v16, v28, v39, v49, v70;
    struct s_140066b50_0 *v6;
    float v11, v18, v19, v29, v51, v53, v58, v62, v63, v65, v66, v67, v71, v79;
    void *v12, *v30, *v48, *v59;
    uint8_t v14, v17, v20, v22, v26, v27, v32, v33, v37, v40, v42, v44, v52, v54, v57;
    struct s_143497d10_35 *v15;
    bool v21, v50;
    uint128_t v23, v24, v34, v35, v36, v38, v45, v46, v55, v56, v60, v61, v64, v72, v73, v74, v75, v76,
        v77, v78, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96,
        v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109;
    struct s_143497d10_36 *v31;
    int8_t v41;
    struct s_140066dc0_0 *v43;
    uint8_t local_182;
    uint8_t local_181[9];
    uint8_t local_178[40];
    uint32_t local_14c;
    uint8_t local_148[25];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_143497d10_32 *)this->f0x10_64;
    if (v1 == NULL) {
        v2 = NULL;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = v1->f0x9c_32;
        v2 = (struct s_143497d10_33 *)sub_144d9f7c0(v5);
        v4 = (struct s_143497d10_34 *)sub_1450bd950(v5);
        if (v4 == NULL) {
            v3 = 0;
            v4 = NULL;
        } else {
            v3 = v4->f0x2148_64;
        }
    }
    v6 = (struct s_140066b50_0 *)sub_1434a03a0(v1);
    if (v3 == 0 || v2 == NULL || v6 == NULL) {
        v7 = 1;
        sub_144ecf9b0();
        return v7;
    }
    if ((uint8_t)sub_1405f4e50(v1) != 1) {
        v8 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v9 = sub_140066b50(v6, 0x50a7be76);
        v8 = ((uint64_t)(uint32_t)v9 & 0xffffffffffffff00) | ((uint8_t)v9 ^ 1);
    }
    sub_1450a1490(v2, v8);
    if ((uint8_t)sub_1434a7d10(this) == 0) {
        sub_1434a7d70(this);
        sub_1434a7e30(this);
        *(ptr_u *)&local_181[1] = ((char *)((void *)this)) + 264;
        v10 = this->f0x114_32;
        if (v10 != 0) {
            if (v10 == 5) {
                v11 = *(float_u *)*(uint64_u *)&local_181[1];
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v11) ^ u128(0x8000000080000000, 0x8000000080000000))), v11)) goto L_b18;
            }
            if (this->f0x4f4_32 != -1) {
                this->f0x4f4_32 = 0xffffffff;
            }
        }
    L_b18:
        v12 = ((char *)((void *)this)) + 912;
        v13 = this->f0xd0_32;
        *(ptr_u *)&local_178[32] = v12;
        v14 = this->f0x1f6_8 & 0x40;
        v15 = (struct s_143497d10_35 *)(((uint64_t)v12 & 0xffffffffffffff00) | v14);
        v16 = (int32_t)(v13 << 7) >> 25;
        v17 = v14 >> 6;
        if (v16 == 7) {
            v18 = this->f0x108_f32;
            if (v14 != 0) {
                v19 = v2->f0x1490_f32;
                v20 = this->f0x441_8;
                if (this->f0x1ec_32 != -1) {
                    v15 = (struct s_143497d10_35 *)sub_1452503a0(v1->f0x9c_32);
                    if (v15 == NULL || (v15->f0xd0_32 & 0x7ff) != 274) {
                        this->f0x1ec_32 = 0xffffffff;
                        v17 = 0;
                    }
                }
                v21 = !(1.1920929e-7f >= v18);
                if (!v21 && 1.1920929e-7f >= v19) {
                    v22 = this->f0x1f7_8 & 4;
                    v15 = (struct s_143497d10_35 *)(((uint64_t)v15 & 0xffffffffffffff00) | v22);
                    if (v22 == 0 && ((uint32_t)v20 | 4) != 5) goto L_b36;
                }
                if (v17 == 0 || this->f0x508_32 != 2 || (this->f0x1f7_8 & 4) == 0) {
                    sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), local_148, 1);
                    v23 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)*(uint64_u *)&local_178[32] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_148), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v15 = NULL;
                    v17 = v21 ? 0 : (0.1f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) ? 0 : (uint32_t)v17);
                } else {
                    v17 = 0;
                }
            } else {
                v17 = 0;
            }
            if (!(1.1920929e-7f >= v18)) {
                this->f0x5bc_32 = 0;
            } else if ((this->f0x1f7_8 & 4) != 0) {
                this->f0x5bc_32 = 0;
            }
        }
    L_b36:
        if (this->f0x20a_8 != 2) {
            v25 = __clobbered_rdx;
        } else {
            v26 = v2->f0x1bc_32;
            v27 = this->f0x20c_8;
            v15 = (struct s_143497d10_35 *)(((uint64_t)v15 & 0xffffffffffffff00) | v27);
            v28 = this->f0x114_32;
            if (v28 == 0) {
                v25 = v28;
            } else {
                if (v28 != 5) {
                    v25 = v28;
                    goto L_b63;
                }
                v25 = *(uint64_u *)&local_181[1];
                v29 = *(float_u *)v25;
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v29) ^ u128(0x8000000080000000, 0x8000000080000000))), v29))) goto L_b63;
            }
            if ((this->f0x1f7_8 & 4) == 0 && (v26 & 0xf0) == 0 && (this->f0x1f5_8 & 0x20) == 0 && v27 == 0) {
                *(uint64_u *)local_178 = 0x7f8000007f800000;
                *(uint64_u *)&local_178[8] = 0x7f8000007f800000;
                if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(this))) == 0) {
                    if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0xcedb379d36f2bbbc))) == 0) {
                        if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0x6d75c8f810082bf))) == 0) {
                            if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0x8a6c62cda2230d8e))) == 0) {
                                if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0x62f5c23c01c5e0c))) == 0) {
                                    if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0x7967242a68adbbe3))) == 0 || (this->f0x1f8_8 & 0x10) == 0) {
                                        if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0x312cc247c2187dcc))) == 0) {
                                            if ((uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0x2b3b76c78e3f3c3d))) == 0) {
                                                local_182 = (uint8_t)sub_143499e60(((struct s_1409622f0_0 *)(this)), 0, local_178, ((struct s_1409622f0_0 *)(0xb8a35c139f0a16dd)));
                                                goto L_b56;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                v30 = ((char *)((void *)this)) + 576;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v30 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    local_182 = 1;
                } else {
                    local_182 = 1;
                    *(uint128_t *)local_178 = *(uint128_t *)v30;
                }
            L_b56:
                v31 = (struct s_143497d10_36 *)sub_1452503a0(v1->f0x9c_32);
                if (v31 == NULL) {
                    v32 = 0;
                } else {
                    v33 = v31->f0x420_8;
                    v32 = ((v33 & 0x40) >> 6) | v33;
                }
                ((int8_t (*)(FD_ANYARGS))sub_144fb81a0)(sub_145033e90(v2), &local_128, 1,   &v15);
                if (local_182 == 0) {
                    v25 = __clobbered_rdx;
                } else {
                    v34 = *(uint128_t *)local_178;
                    v35 = v_shuffle32x4(v_fmul32x4(v34, local_128), 0, 0, 1, 2, 7);
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.5f);
                    v38 = v_fcmp_olt32x4(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                    if ((v37 & v32) != 0) {
                        v25 = __clobbered_rdx;
                        v15 = (struct s_143497d10_35 *)(((uint64_t)v15 & 0xffffffffffffff00) | v37);
                    } else {
                        v39 = movemask32x4(v38);
                        v40 = (uint8_t)v39 & 7;
                        if (v40 != 7) {
                            v25 = __clobbered_rdx;
                            v15 = (struct s_143497d10_35 *)(((uint64_t)v39 & 0xffffffffffffff00) | v40);
                        } else {
                            *(uint128_t *)local_148 = 0;
                            *(uint64_u *)&local_148[16] = 0x3f00000000000000;
                            *(uint8_t *)&local_148[24] = 2;
                            local_108 = v34;
                            sub_1452444e0(local_148, &local_108);
                            sub_143499d20(this, ((struct s_140030e40_0 *)(local_148)));
                            this->f0x200_32 = 0xffffffff;
                            ((void (*)(FD_ANYARGS))sub_1434a82f0)(this, 0, 0, 1, 1,   &v15);
                            v25 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    L_b63:
        if ((this->f0x1f4_8 & 0x20) != 0) {
            v41 = this->f0x4a0_8;
            v42 = v41;
            v43 = ((struct s_140066dc0_0 *)(*(ptr_u *)&local_178[32]));
            if (((v16 - 13 < 2) | (v41 > -1)) != 0) goto L_b69;
            v44 = this->f0x208_8 != 255;
        } else {
            v43 = ((struct s_140066dc0_0 *)(*(ptr_u *)&local_178[32]));
            if (v16 - 13 < 2) goto L_b69;
            v42 = this->f0x4a0_8;
            v44 = 1;
        }
        sub_1434a82f0(this, v42 >> 7, 0, 1, v44);
    L_b69:
        this->f0x4a0_8 = this->f0x4a0_8 & 0x7f;
        sub_1434a8e30(this);
        sub_144fb8210(((struct s_140030e40_0 *)(sub_145033e90(v2))), &local_128, 1);
        sub_1430c5a00(((struct s_140003340_34 *)(this->f0x268_64)), ((struct s_14004e970_0 *)(((char *)((void *)v2)) + 0x67b0)), ((uint64_t)(&local_128)));
        v45 = local_128;
        *(uint64_u *)&local_148[16] = 0x3f00000000000000;
        *(uint8_t *)&local_148[24] = 2;
        *(uint128_t *)local_178 = v45;
        sub_145244870(local_148, local_178);
        if (this->f0x209_8 == 0) {
            sub_143499d20(this, ((struct s_140030e40_0 *)(local_148)));
            v46 = *(uint128_t *)(((char *)((void *)this)) + 1120);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v46 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v47 = (uint64_t)local_148;
            } else {
                *(uint128_t *)local_178 = 0;
                *(uint64_u *)&local_178[16] = 0x3f00000000000000;
                *(uint8_t *)&local_178[24] = 2;
                local_118 = v46;
                sub_1452444e0(local_178, &local_118);
                v47 = (uint64_t)local_178;
            }
            sub_144e2dd40(v2, ((struct s_144e2c710_1 *)(v47)));
            sub_1434a8ef0(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0x5a2_8);
            sub_1434a8fc0(this);
            sub_1409c7a00(((struct s_140030d60_0 *)(((char *)((void *)v2)) + 5296)), sub_144e2d5a0(((struct s_140341340_1 *)(*(uint64_u *)&local_181[1])), v1, local_178, 0, 0));
        }
        v48 = ((char *)((void *)this)) + 816;
        sub_1434aa170(this, v2, v48, ((struct s_140030e40_0 *)(local_148)));
        this->f0x1f6_8 = (this->f0x1f6_8 & 0xbf) | (v17 << 6);
        v49 = this->f0x114_32;
        v50 = v49 == 0;
        if (!v50) {
            if (v49 != 5) goto L_b78;
            v51 = *(float_u *)*(uint64_u *)&local_181[1];
            if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v51) ^ u128(0x8000000080000000, 0x8000000080000000))), v51))) goto L_b78;
        }
        if ((this->f0x1f7_8 & 4) != 0) {
        L_b78:
            *(uint64_u *)(((char *)((void *)this)) + 1200) = 0x7f8000007f800000;
            *(uint64_u *)(((char *)((void *)this)) + 1208) = 0x7f8000007f800000;
            this->f0x1fa_8 = this->f0x1fa_8 | 8;
        }
        v52 = this->f0x4a0_8;
        if ((~v52 & 0x12) == 0) {
            this->f0x4a0_8 = v52 & 0xfd;
        }
        if (!v50) {
            if (v49 != 5) {
                this->f0x1fb_8 = this->f0x1fb_8 & 0xdf;
            } else {
                v53 = *(float_u *)*(uint64_u *)&local_181[1];
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v53) ^ u128(0x8000000080000000, 0x8000000080000000))), v53))) {
                    this->f0x1fb_8 = this->f0x1fb_8 & 0xdf;
                }
            }
        }
        v54 = this->f0x4a1_8;
        if ((v54 & 0x10) != 0) {
            if ((uint8_t)sub_140df4730(((struct s_1400016d0_33 *)(v4->f0x2148_64))) != 0) {
                this->f0x4a1_8 = v54 & 0xef;
                sub_1439aa780(((struct s_1400016d0_33 *)(v4->f0x2148_64)));
            }
        }
        sub_1434a7c30(this);
        if (this->f0x209_8 == 0) {
            sub_144fb81a0(((struct s_140030e40_0 *)(local_148)), local_178, 1);
            v55 = v_shuffle32x4(v_fmul32x4(*(uint128_u *)v12 ^ u128(0x8000000080000000, 0x8000000080000000), *(uint128_u *)local_178), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7))) >= 0.9396926f) || this->f0x20c_8 != 0) {
                *(uint8_t *)local_178 = 1;
                sub_140264ac0(v6, 0xfd5dd0aa, local_178, 0x8000);
            } else {
                sub_1402191e0(v6, 0xfd5dd0aa);
            }
        }
        v57 = (uint8_t)sub_1434aab30(((struct s_1400016d0_33 *)(this->f0x10_64)), this->f0xd0_32, 1);
        *(uint8_t *)local_181 = v57;
        sub_140264ac0(v6, 0x2b4b982a, local_181, 2);
        if (v57 != 0) {
            if ((uint8_t)sub_1401ff310(v6, 0x1f70fd75) == 0) {
                v58 = 11.7f;
            } else {
                v58 = as_f32((uint32_t)sub_1401ff510(v6, 0x1f70fd75)) + -0.3f;
            }
            v59 = ((char *)((void *)this)) + 2272;
            sub_140066dc0(((struct s_140066dc0_0 *)(v59)));
            v60 = v_fsub32x4(*(uint128_t *)v59, *(uint128_u *)v48);
            v61 = v_fmul32x4(v60, v60);
            v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
            v63 = as_f32(rsqrtss(as_u32(v62)));
            v64 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v62), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62), 0, 32);
            if (v58 != 0.0f) {
                v65 = as_f32((uint32_t)v64) + -0.3f;
                if (v65 != 0.0f) {
                    v66 = v65 / v58;
                    v67 = as_f32((uint32_t)(~insert128(v64, (uint32_t)-(int32_t)(v66 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v66)), 0, 32)));
                } else {
                    v67 = 0.0f;
                }
            } else {
                v67 = 0.0f;
            }
            *(float_u *)local_178 = v67 * as_f32((uint32_t)v64);
            sub_14017c310(v6, 0x5330fc5d, local_178, 2);
        }
        v68 = v2->f0x1610_64;
        if (v68 != (uint64_t)this) {
            if ((int64_t)v68 < 445676196749663756) {
                if ((int64_t)v68 > -3541175533625492549) {
                    if (v68 == 0xcedb379d36f2bbbc || v68 == 0) goto L_1434987e3;
                    goto L_b123;
                }
                if (v68 == 0x8a6c62cda2230d8e) goto L_1434987e3;
                v69 = 0xb8a35c139f0a16dd;
            } else if ((int64_t)v68 < 3115214166713908285) {
                if (v68 == 0x62f5c23c01c5e0c) goto L_1434987e3;
                v69 = 0x6d75c8f810082bf;
            } else {
                if (v68 == 0x2b3b76c78e3f3c3d || v68 == 0x7967242a68adbbe3) goto L_1434987e3;
                v69 = 0x312cc247c2187dcc;
            }
            if (v68 != v69) goto L_b123;
        }
    L_1434987e3:
        if (this->f0x20a_8 == 1) {
            v70 = this->f0x114_32;
            if (v70 != 0) {
                if (v70 != 5) goto L_b123;
                v71 = *(float_u *)*(uint64_u *)&local_181[1];
                if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v71) ^ u128(0x8000000080000000, 0x8000000080000000))), v71))) goto L_b123;
            }
            *(uint8_t *)local_178 = 1;
            sub_140264ac0(v6, 0x8ac8df38, local_178, 1);
        }
    L_b123:
        *(uint32_u *)local_178 = v2->f0x2bb8_32;
        sub_1404b8950(v6, 0xfc74de14, local_178, 1);
        sub_143aa56c0(((struct s_140014c20_0 *)(local_178)));
        if ((uint8_t)sub_140066b50(v6, 0x50a7be76) != 0) {
            v43 = ((struct s_140066dc0_0 *)(((char *)((void *)this)) + 2080));
            sub_140066dc0(v43);
        }
        v72 = *(uint128_t *)local_178;
        v73 = *(uint128_t *)v43;
        v74 = v_fmul32x4(v72, v72);
        v75 = v_fmul32x4(v72, v73 ^ u128(0x8000000080000000, 0x8000000080000000));
        v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v77 = v_fmul32x4(v73, v73);
        v78 = (uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v79 = as_f32((uint32_t)v_shuffle32x4(v76, v76, 0, 0, 0, 0));
        v80 = (uint128_t)as_u32(v79 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v77, v77, 0, 2, 4, 6), v_shuffle32x4(v77, v77, 1, 3, 5, 7))));
        v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
        v82 = rsqrtps(v81);
        v83 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v_shuffle32x4(v78, v78, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v84 = v83 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v85 = v_fmul32x4(v83, v83);
        v86 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v84);
        v87 = v_fmuladd32x4(v_fmul32x4(v85, v85), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v84, v_fmuladd32x4(v84, v_fmuladd32x4(v84, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v88 = rsqrtps(v86);
        v89 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        v90 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v86) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v86), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v86);
        v91 = v_shuffle32x4(v72, v72, 2, 0, 5, 7);
        v92 = v_select32x4(v83, v_fmuladd32x4(v_fneg32x4(v87), v90, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v87, v90));
        v93 = v_fcmp_ole32x4(0, v_fmuladd32x4(v89, v_shuffle32x4(v73, v73, 2, 0, 5, 7), v_fneg32x4(v_fmul32x4(v91, v_shuffle32x4(v73, v73, 1, 2, 4, 7)))));
        local_14c = v_select32x4(v_shuffle64x2(v93, v93, 1, 3), v92, v92 ^ u128(0x8000000080000000, 0x8000000080000000)) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14017c310(v6, 0xc52a8d45, &local_14c, 2);
        sub_144fb81a0(((struct s_140030e40_0 *)(sub_144ecfea0(v2))), &local_f8, 1);
        v94 = local_f8;
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmul32x4(v72, v94);
        v97 = (uint32_t)v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = (uint128_t)as_u32(v79 * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7))));
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = rsqrtps(v99);
        v101 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v_shuffle32x4(v97, v97, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v102 = v101 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v103 = v_fmul32x4(v101, v101);
        v104 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v102);
        v105 = v_fmuladd32x4(v_fmul32x4(v103, v103), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v102, v_fmuladd32x4(v102, v_fmuladd32x4(v102, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v106 = rsqrtps(v104);
        v107 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v104) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v106, v106), v104), u128(0x3f0000003f000000, 0x3f0000003f000000)), v106, v106), v104);
        v108 = v_select32x4(v101, v_fmuladd32x4(v_fneg32x4(v105), v107, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v105, v107));
        v109 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v89), v_shuffle32x4(v94, v94, 2, 0, 5, 7), v_fmul32x4(v91, v_shuffle32x4(v94, v94, 1, 2, 4, 7))));
        local_14c = v_select32x4(v_shuffle64x2(v109, v109, 1, 3), v108, v108 ^ u128(0x8000000080000000, 0x8000000080000000));
        sub_14017c310(v6, 0xf50d58a7, &local_14c, 2);
        sub_1434aab50(this);
        sub_1434aafc0(this);
        sub_1434ab1b0(this);
        sub_1400ee880(v4);
        sub_1434ab320(this);
        sub_1434ab490(this);
    } else {
        sub_1434a7d50(this, 4);
        sub_1434a7120(((struct class_1463ca1c0 *)(this)), 14);
    }
    v7 = 0;
    sub_144ecf9b0();
    return v7;
}
