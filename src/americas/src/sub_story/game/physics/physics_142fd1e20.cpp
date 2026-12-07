#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142fd1e20.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/audio/audio_141347af0.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/physics/physics_142fd19f0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"

struct s_140005a50_0 *class_1463b0b40::vf5(struct s_140005a50_0 *a2, struct s_142fd1e20_2 *a3, uint8_t a4)
{
    struct class_1463b0b40 *self = this;
    uint64_t r13;
    struct class_1463b09b0 *v1;
    uint32_t v2, v16, v20, v21, v39, v40, v41, v42, v43, v45;
    uint128_t v3, v8, v9, v10, v11, v12, v17, v18, v19, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v94, v95, v96, v97, v98, v99,
        v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136;
    uint8_t v4, v5, v14, v22;
    void *v6, *v81;
    v256_t v7;
    uint64_t v13, v15, v100;
    int32_t v44, v46;
    float v93, v113, v114, v137, v138, v139, v140;
    uint8_t local_1c8[64];
    uint8_t local_188[64];
    uint8_t local_148[80];
    uint128_t local_f8;

    v1 = (struct class_1463b09b0 *)self->f0x20_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 48);
        *(v256_u *)local_1c8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_1c8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_1c8 = 0x3f800000;
        *(uint32_u *)&local_1c8[20] = 0x3f800000;
        *(uint32_u *)&local_1c8[40] = 0x3f800000;
        if (a3 == NULL) {
            v2 = 0;
            v3 = 0;
        } else {
            v4 = a3->f0x2880_8;
            v2 = (r13 & 0xffffffffffffff00) | v4;
            if ((v4 & 1) == 0) {
                if ((v4 & 2) != 0) {
                    if (!(1.0f > a3->f0x2870_f32)) {
                        v3 = 0;
                        v5 = v2;
                        goto L_b56;
                    }
                }
                if ((a3->f0x10_8 & 1) != 0) {
                    v6 = (void *)a3->f0x28_64;
                } else {
                    v6 = (void *)sub_14134d000(a3);
                }
                if (v6 == NULL) {
                    v3 = 0;
                    v5 = v2;
                } else {
                    v7 = *(v256_u *)(((char *)(v6)) + 64);
                    *(v256_u *)&local_188[16] = *(v256_u *)(((char *)(v6)) + 80);
                    *(v256_u *)local_188 = v7;
                    v8 = *(uint128_t *)(((char *)(v6)) + 112);
                    v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
                    *(uint128_t *)&local_188[48] = v10;
                    v11 = *(uint128_u *)&local_188[32];
                    v12 = *(uint128_u *)&local_188[48];
                    *(v256_u *)local_1c8 = *(v256_u *)local_188;
                    *(uint128_u *)&local_1c8[32] = v11;
                    *(uint128_u *)&local_1c8[48] = v12;
                    if (v1->f0x18_32 != 0 || v1->f0x1c_32 != 0) {
                        v13 = VCALL(v6, 81)(v6, v12, v11);
                        if ((uint8_t)v13 == 0) {
                            v1 = (struct class_1463b09b0 *)self->f0x20_64;
                        } else {
                            if (a4 == 0) {
                                v14 = self->f0x40_8;
                                v15 = (v13 & 0xffffffffffffff00) | v14;
                                v1 = (struct class_1463b09b0 *)self->f0x20_64;
                                if (v14 != 1) {
                                    v16 = v1->f0x18_32;
                                    if (v16 == 0) {
                                        v17 = 0x3f800000;
                                        v18 = 0x3f80000000000000;
                                        v19 = u128(0x3f800000, 0x0);
                                        v20 = 0;
                                        goto L_b36;
                                    }
                                    v21 = v16;
                                    v17 = 0x3f800000;
                                    v18 = 0x3f80000000000000;
                                    v19 = u128(0x3f800000, 0x0);
                                } else {
                                    v22 = v1->f0x54_32;
                                    if ((v22 & 6) == 0) {
                                        v23 = 0;
                                        v17 = 0x3f800000;
                                        v18 = 0x3f80000000000000;
                                        v19 = u128(0x3f800000, 0x0);
                                    } else {
                                        v24 = *(uint128_t *)local_1c8;
                                        v25 = self->f0x50_32;
                                        v26 = *(uint128_t *)&local_1c8[16];
                                        v27 = self->f0x54_32;
                                        v28 = *(uint128_t *)&local_1c8[32];
                                        v29 = self->f0x58_32;
                                        v30 = self->f0x60_32;
                                        v31 = self->f0x64_32;
                                        v32 = self->f0x70_32;
                                        v33 = self->f0x68_32;
                                        v34 = self->f0x74_32;
                                        v35 = self->f0x80_32;
                                        v36 = self->f0x78_32;
                                        v37 = self->f0x84_32;
                                        v38 = self->f0x88_32;
                                        v23 = v_fmuladd32x4(v28, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_u *)&local_1c8[48])));
                                        v17 = v_fmuladd32x4(v28, v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v25, v25, 0, 0, 0, 0))));
                                        v18 = v_fmuladd32x4(v28, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v30, v30, 0, 0, 0, 0))));
                                        v19 = v_fmuladd32x4(v28, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v26, v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmul32x4(v24, v_shuffle32x4(v32, v32, 0, 0, 0, 0))));
                                    }
                                    v39 = v1->f0x18_32;
                                    if (v39 == 0) {
                                        v20 = 0;
                                        goto L_b36;
                                    }
                                    if ((v22 & 2) != 0) {
                                        *(uint128_t *)&local_1c8[48] = v23;
                                        v40 = v1->f0x1c_32;
                                        if (v40 == 0) goto L_b53;
                                        v20 = 0;
                                        v41 = v40;
                                        goto L_b39;
                                    }
                                    v21 = v39;
                                }
                            } else {
                                v1 = (struct class_1463b09b0 *)self->f0x20_64;
                                v42 = v1->f0x18_32;
                                if (v42 == 0) {
                                    v43 = v1->f0x1c_32;
                                    if (v43 == 0) goto L_b53;
                                    v20 = 0;
                                    v41 = v43;
                                    goto L_b41;
                                }
                                v21 = v42;
                                v17 = 0x3f800000;
                                v18 = 0x3f80000000000000;
                                v19 = u128(0x3f800000, 0x0);
                            }
                            v15 = VCALL(v6, 81)(v6);
                            if ((uint8_t)v15 == 0) {
                                v20 = 0;
                            } else {
                                ((int8_t (*)(FD_ANYARGS))sub_14006e840)(VCALL(v6, 21)(v6), local_148, v21,   &v15);
                                if (*(uint8_t *)local_148 == 0) {
                                    v20 = 0;
                                } else {
                                    v44 = *(uint32_u *)&local_148[4];
                                    if (v44 < 0) {
                                        v20 = 0;
                                    } else {
                                        v15 = VCALL(v6, 21)(v6);
                                        if (v15 == 0) {
                                            v20 = 0;
                                        } else {
                                            ((void * (*)(FD_ANYARGS))sub_145026220)(VCALL(v6, 21)(v6), (uint32_t)v44, local_148,   &v15);
                                            *(uint128_t *)&local_1c8[48] = *(uint128_t *)&local_148[48];
                                            v20 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            }
                        L_b36:
                            v1 = (struct class_1463b09b0 *)self->f0x20_64;
                            v45 = v1->f0x1c_32;
                            if (v45 != 0) {
                                if (a4 != 0) {
                                    v41 = v45;
                                } else {
                                    v15 = (v15 & 0xffffffffffffff00) | self->f0x40_8;
                                    v41 = v45;
                                L_b39:
                                    if (((uint8_t)v15 & 1) != 0 && (v1->f0x54_8 & 4) != 0) {
                                        *(uint128_t *)local_1c8 = v17;
                                        *(uint128_t *)&local_1c8[16] = v18;
                                        *(uint128_t *)&local_1c8[32] = v19;
                                        goto L_b53;
                                    }
                                }
                            L_b41:
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 81))(v6)   == 0) {
                                    v20 = v20;
                                } else {
                                    sub_14006e840(((struct class_146699e40 *)(VCALL(v6, 21)(v6))), ((struct s_14002cac0_1 *)(local_148)), v41);
                                    if (*(uint8_t *)local_148 == 0) {
                                        v20 = v20;
                                    } else {
                                        v46 = *(uint32_u *)&local_148[4];
                                        if (v46 < 0) {
                                            v20 = v20;
                                        } else if (VCALL(v6, 21)(v6)   == 0) {
                                            v20 = v20;
                                        } else {
                                            v47 = *(uint128_t *)&local_1c8[48];
                                            sub_145026220(((struct class_146699e40 *)(VCALL(v6, 21)(v6))), (uint32_t)v46, local_1c8);
                                            *(uint128_t *)&local_1c8[48] = v47;
                                            v20 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                                        }
                                    }
                                }
                            }
                            v1 = (struct class_1463b09b0 *)self->f0x20_64;
                            if (((uint8_t)v20 & a4) == 1 && (v1->f0x54_8 & 6) != 0) {
                                v48 = *(uint128_t *)local_188;
                                v49 = *(uint128_t *)&local_188[16];
                                v50 = *(uint128_t *)&local_188[32];
                                v51 = v_shuffle32x4(v48, v48, 1, 2, 4, 7);
                                v52 = v_shuffle32x4(v49, v49, 2, 0, 5, 7);
                                v53 = v_fsub32x4(*(uint128_t *)&local_1c8[48], v10);
                                v54 = v_shuffle32x4(v48, v48, 2, 0, 5, 7);
                                v55 = v_shuffle32x4(v49, v49, 1, 2, 4, 7);
                                v56 = v_shuffle32x4(v50, v50, 1, 2, 4, 7);
                                v57 = v_shuffle32x4(v50, v50, 2, 0, 5, 7);
                                v58 = v_fmuladd32x4(v_fneg32x4(v55), v54, v_fmul32x4(v51, v52));
                                v59 = v_fmuladd32x4(v_fneg32x4(v51), v57, v_fmul32x4(v56, v54));
                                v60 = v_fmuladd32x4(v_fneg32x4(v56), v52, v_fmul32x4(v55, v57));
                                v61 = v_shuffle32x4(v_fmul32x4(v58, v50), 0, 0, 1, 2, 7);
                                v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = rcpps(v63);
                                v65 = v_shuffle32x4(v59, 0, 0, 4, 1, 5);
                                v66 = v_shuffle32x4(v60, v58, 0, 4, 1, 5);
                                v67 = *(uint32_u *)&local_1c8[8];
                                v68 = *(uint32_u *)&local_1c8[4];
                                v69 = *(uint32_u *)&local_1c8[24];
                                v70 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v64, u128(0xbf800000bf800000, 0xbf800000bf800000))), v64, v64) & v_fcmp_une32x4(v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000));
                                v71 = *(uint32_u *)&local_1c8[40];
                                v72 = v_fmul32x4(v70, v_shuffle32x4(v66, v65, 0, 4, 1, 5));
                                v73 = v_fmul32x4(v70, v_shuffle32x4(v66, v65, 2, 6, 3, 7));
                                v74 = v_fmul32x4(v70, v_shuffle32x4(v_shuffle32x4(v60, v58, 2, 6, 3, 7), v_shuffle32x4(v59, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                                v75 = *(uint32_u *)local_1c8;
                                v76 = *(uint32_u *)&local_1c8[16];
                                v77 = *(uint32_u *)&local_1c8[20];
                                v78 = *(uint32_u *)&local_1c8[32];
                                v79 = *(uint32_u *)&local_1c8[36];
                                *(uint128_t *)&self->f0x50_32 = v_fmuladd32x4(v74, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v68, v68, 0, 0, 0, 0), v_fmul32x4(v72, v_shuffle32x4(v75, v75, 0, 0, 0, 0))));
                                *(uint128_t *)&self->f0x60_32 = v_fmuladd32x4(v74, v_shuffle32x4(v69, v69, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_fmul32x4(v72, v_shuffle32x4(v76, v76, 0, 0, 0, 0))));
                                v80 = (uint32_t)v53;
                                *(uint128_t *)&self->f0x70_32 = v_fmuladd32x4(v74, v_shuffle32x4(v71, v71, 0, 0, 0, 0), v_fmuladd32x4(v73, v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v72, v_shuffle32x4(v78, v78, 0, 0, 0, 0))));
                                *(uint128_t *)&self->f0x80_32 = v_fmuladd32x4(v74, v_shuffle32x4(v53, v53, 2, 2, 6, 6), v_fmuladd32x4(v73, v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fmul32x4(v72, v_shuffle32x4(v80, v80, 0, 0, 0, 0))));
                                self->f0x40_8 = 1;
                            }
                        }
                    }
                L_b53:
                    v81 = ((char *)((void *)self)) + 48;
                    local_f8 = *(uint128_t *)v81;
                    v1->vt->vf6(v1, local_148, local_188, a3, v1->f0x20_32, a4, &local_f8);
                    v1 = (struct class_1463b09b0 *)self->f0x20_64;
                    v82 = *(uint128_t *)local_148;
                    v83 = *(uint128_t *)local_1c8;
                    v84 = *(uint128_t *)&local_1c8[16];
                    v85 = *(uint128_t *)&local_1c8[32];
                    v3 = *(uint128_t *)&local_1c8[48];
                    if ((v1->f0x54_8 & 8) != 0) {
                        v82 = v_fmul32x4(v_fadd32x4(v82, v3), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    }
                    v86 = v_fadd32x4(v82, *(uint128_u *)(((char *)((void *)v1)) + 64));
                    v87 = v_shuffle32x4(v83, v85, 0, 4, 1, 5);
                    v88 = v_shuffle32x4(v84, 0, 0, 4, 1, 5);
                    *(uint128_t *)local_148 = v86;
                    v89 = v_fsub32x4(v86, v3);
                    v90 = (uint32_t)v89;
                    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v83, v85, 2, 6, 3, 7), v_shuffle32x4(v84, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v87, v88, 2, 6, 3, 7), v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v87, v88, 0, 4, 1, 5), v_shuffle32x4(v90, v90, 0, 0, 0, 0))));
                    *(uint128_t *)v81 = *(uint128_t *)local_148;
                    v5 = a3->f0x2880_8;
                }
            } else {
                *(uint128_t *)a2 = *(uint128_t *)&self->f0x10_32;
                v3 = 0;
                v5 = v2;
            }
        L_b56:
            if (((((v5 & 2) == 0) | v5) & 1) == 0) {
                v91 = *(uint128_t *)&a3->f0x2870_32;
                if (1.0f > as_f32((uint32_t)v91)) {
                    v92 = *(uint128_t *)a2;
                    *(uint128_t *)a2 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)v1)) + 48), v92), v91, v92);
                }
            }
        }
        if ((((uint8_t)v2 | a4) & 1) != 0) {
            *(uint128_t *)&self->f0x10_32 = *(uint128_t *)a2;
            return a2;
        }
        v93 = v1->f0x10_f32;
        if (!(v93 > 0.0f)) {
            *(uint128_t *)&self->f0x10_32 = *(uint128_t *)a2;
            return a2;
        }
        v94 = *(uint128_t *)local_1c8;
        v95 = self->f0x10_32;
        v96 = *(uint128_t *)&local_1c8[16];
        v97 = *(uint128_t *)&local_1c8[32];
        v98 = self->f0x18_32;
        v99 = v_shuffle32x4(v98, v98, 0, 0, 0, 0);
        v100 = *(uint64_u *)atan2f;
        *(uint128_t *)&local_148[64] = *(uint128_t *)&self->f0x10_32;
        v101 = self->f0x14_32;
        v102 = v_fmuladd32x4(v99, v97, v_fmuladd32x4(v96, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v95, v95, 0, 0, 0, 0), v3)));
        v103 = v_fsub32x4(v102, v3);
        v104 = ((fn_t)v100)(insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v102)), 0, 32), v_shuffle32x4(v103, v103, 1, 1, 3, 3));
        v105 = a2->f0x0_32;
        v106 = a2->f0x4_32;
        v107 = a2->f0x8_32;
        v108 = v_shuffle32x4(v107, v107, 0, 0, 0, 0);
        v109 = *(uint128_t *)a2;
        v110 = v_fmuladd32x4(v108, v97, v_fmuladd32x4(v96, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmuladd32x4(v94, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v3)));
        v111 = v_fsub32x4(v110, v3);
        v112 = ((fn_t)v100)(insert128(v3, as_u32(as_f32((uint32_t)v3) - as_f32((uint32_t)v110)), 0, 32), v_shuffle32x4(v111, v111, 1, 1, 3, 3));
        v113 = v1->f0x50_f32;
        v114 = *(float_u *)&g_14abbef4c;
        v115 = sub_145454e50(v104, v112, v114 * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v113), (uint128_t)as_u32(v93), (uint128_t)as_u32(v113))));
        v116 = cosf(v115);
        v117 = sinf(v115);
        v118 = v_shuffle32x4(v94, v97, 0, 4, 1, 5);
        v119 = (uint32_t)v117;
        v120 = v_shuffle32x4(v96, 0, 0, 4, 1, 5);
        v121 = (uint32_t)v116;
        v122 = v_fmuladd32x4(0, v_shuffle32x4(v_shuffle32x4(v94, v97, 2, 6, 3, 7), v_shuffle32x4(v96, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v118, v120, 2, 6, 3, 7)), v_shuffle32x4(v121, v121, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v118, v120, 0, 4, 1, 5), v_shuffle32x4(v119, v119, 0, 0, 0, 0)))));
        v123 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
        v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
        v125 = v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7));
        v126 = rsqrtps(v125);
        v127 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v125) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v125), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v122);
        v128 = *(uint128_t *)&local_148[64];
        v129 = v_fmul32x4(v128, v128);
        v130 = (uint32_t)v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = v_shuffle32x4(v130, v130, 0, 0, 0, 0);
        v132 = rsqrtps(v131);
        v133 = v_fmul32x4(v109, v109);
        v134 = (uint32_t)v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
        v135 = v_shuffle32x4(v134, v134, 0, 0, 0, 0);
        v136 = rsqrtps(v135);
        v137 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v135) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v136, v136), v135), u128(0x3f0000003f000000, 0x3f0000003f000000)), v136, v136), v135));
        v138 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v131) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v132, v132), v131), u128(0x3f0000003f000000, 0x3f0000003f000000)), v132, v132), v131));
        if (!(v137 > v138)) {
            if (v138 > v137) {
                v138 = f32_fma(-v93, v114, v138);
                if (v137 > v138) {
                    v138 = v137;
                }
            }
        } else {
            v138 = f32_fma(v93, v114, v138);
            if (v138 > v137) {
                v138 = v137;
            }
        }
        if (!(as_f32((uint32_t)v108) > as_f32((uint32_t)v99))) {
            if (as_f32((uint32_t)v99) > as_f32((uint32_t)v108)) {
                v139 = f32_fma(-v93, v114, as_f32((uint32_t)v99));
                if (!(as_f32((uint32_t)v108) > v139)) {
                    v99 = insert128(v99, as_u32(v139), 0, 32);
                } else {
                    v99 = v108;
                }
            }
        } else {
            v140 = f32_fma(v93, v114, as_f32((uint32_t)v99));
            v99 = insert128(v99, as_u32(v140), 0, 32);
            if (v140 > as_f32((uint32_t)v108)) {
                v99 = v108;
            }
        }
        *(uint128_t *)a2 = v_shuffle32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v138), (uint128_t)as_u32(v138), 0, 0, 0, 0), v127), v99, 0, 1, 4, 3);
        *(uint128_t *)&self->f0x10_32 = *(uint128_t *)a2;
    }
    return a2;
}
