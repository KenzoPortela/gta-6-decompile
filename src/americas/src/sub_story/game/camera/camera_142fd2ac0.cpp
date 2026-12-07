#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd2ac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/network/network_141b2a710.h"
#include "americas/src/sub_story/game/peds/peds_142fd29a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

uint64_t class_1463b0ae0::vf5(struct s_142fd2ac0_1 *a2, uint32_t a3)
{
    struct class_1463b0ae0 *self = this;
    uint64_t rax;
    struct s_142fd2ac0_32 *v1, *v13, *v54;
    uint8_t v2, v56;
    uint64_t v3;
    struct s_142fd2ac0_33 *v4, *v49;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v14, v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v50, v53, v55, v57, v59, v60;
    bool v12;
    uint32_t v17, v51;
    int32_t v18, v52;
    float v58, v61;
    uint8_t local_d8[64];
    uint128_t local_98;

    v1 = (struct s_142fd2ac0_32 *)self->f0x18_64;
    v2 = v1 == NULL;
    v3 = (rax & 0xffffffffffffff00) | v2;
    if (((a2 == NULL) | v2) != 0) {
        return v3;
    }
    if ((a2->f0x2880_8 & 1) == 0) {
        if ((a2->f0x10_8 & 1) != 0) {
            v4 = (struct s_142fd2ac0_33 *)a2->f0x28_64;
        } else {
            v4 = (struct s_142fd2ac0_33 *)sub_14134d000(a2);
            v3 = (uint64_t)v4;
        }
        if (v4 == NULL) {
            return v3;
        }
        v5 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v5);
        if (v1->f0x18_32 == 0) {
            v8 = v7;
        } else {
            v9 = *(uint128_t *)(((char *)((void *)v4)) + 64);
            v10 = *(uint128_t *)(((char *)((void *)v4)) + 80);
            v11 = *(uint128_t *)(((char *)((void *)v4)) + 96);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 81))(v4, v6)   == 0) {
                v8 = v7;
            } else {
                v12 = (uint8_t)a3 == 0;
                if (v12) {
                    v13 = (struct s_142fd2ac0_32 *)self->f0x18_64;
                    if (self->f0x30_8 == 1 && (v13->f0x20_8 & 8) != 0) {
                        v14 = self->f0x70_32;
                        v15 = self->f0x74_32;
                        v16 = self->f0x78_32;
                        v8 = v_fmuladd32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v11, v_fmuladd32x4(v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10, v_fmuladd32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), v9, v7)));
                        goto L_b21;
                    }
                } else {
                    v13 = (struct s_142fd2ac0_32 *)self->f0x18_64;
                }
                v17 = v13->f0x18_32;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 81))(v4)   == 0) {
                    v8 = v7;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), ((struct s_14002cac0_1 *)(local_d8)), v17);
                    if (*(uint8_t *)local_d8 == 0) {
                        v8 = v7;
                    } else {
                        v18 = *(uint32_u *)&local_d8[4];
                        if (v18 < 0) {
                            v8 = v7;
                        } else if (VCALL(v4, 21)(v4)   == 0) {
                            v8 = v7;
                        } else {
                            sub_145026220(((struct class_146699e40 *)(VCALL(v4, 21)(v4))), (uint32_t)v18, local_d8);
                            v8 = *(uint128_t *)&local_d8[48];
                            if (!v12) {
                                if ((*(uint8_t *)(self->f0x18_64 + 32) & 8) != 0) {
                                    v19 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                                    v20 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                                    v21 = v_fsub32x4(v8, v7);
                                    v22 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                                    v23 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                                    v24 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
                                    v25 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
                                    v26 = v_fmuladd32x4(v_fneg32x4(v23), v22, v_fmul32x4(v20, v19));
                                    v27 = v_fmuladd32x4(v_fneg32x4(v25), v20, v_fmul32x4(v24, v23));
                                    v28 = v_fmuladd32x4(v_fneg32x4(v19), v24, v_fmul32x4(v25, v22));
                                    v29 = v_shuffle32x4(v_fmul32x4(v26, v11), 0, 0, 1, 2, 7);
                                    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                                    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                                    v32 = rcpps(v31);
                                    v33 = v_shuffle32x4(v28, 0, 0, 4, 1, 5);
                                    v34 = v_shuffle32x4(v27, v26, 0, 4, 1, 5);
                                    v35 = *(uint32_u *)&local_d8[4];
                                    v36 = *(uint32_u *)&local_d8[8];
                                    v37 = *(uint32_u *)&local_d8[24];
                                    v38 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v31, v32, u128(0xbf800000bf800000, 0xbf800000bf800000))), v32, v32) & v_fcmp_une32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31);
                                    v39 = *(uint32_u *)&local_d8[40];
                                    v40 = v_fmul32x4(v38, v_shuffle32x4(v34, v33, 0, 4, 1, 5));
                                    v41 = v_fmul32x4(v38, v_shuffle32x4(v34, v33, 2, 6, 3, 7));
                                    v42 = v_fmul32x4(v38, v_shuffle32x4(v_shuffle32x4(v27, v26, 2, 6, 3, 7), v_shuffle32x4(v28, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                                    v43 = *(uint32_u *)local_d8;
                                    v44 = *(uint32_u *)&local_d8[16];
                                    v45 = *(uint32_u *)&local_d8[20];
                                    v46 = *(uint32_u *)&local_d8[32];
                                    v47 = *(uint32_u *)&local_d8[36];
                                    *(uint128_t *)(((char *)((void *)self)) + 64) = v_fmuladd32x4(v42, v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v35, v35, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
                                    *(uint128_t *)(((char *)((void *)self)) + 80) = v_fmuladd32x4(v42, v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v45, v45, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v44, v44, 0, 0, 0, 0))));
                                    v48 = (uint32_t)v21;
                                    *(uint128_t *)(((char *)((void *)self)) + 96) = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                                    *(uint128_t *)&self->f0x70_32 = v_fmuladd32x4(v42, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v40)));
                                    self->f0x30_8 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b21:
        if ((a2->f0x10_8 & 1) != 0) {
            v49 = (struct s_142fd2ac0_33 *)sub_14134d000(a2);
        } else {
            v49 = (struct s_142fd2ac0_33 *)a2->f0x28_64;
        }
        if ((uint8_t)sub_141b2a710(v49, v4) == 0) {
            v3 = a3;
            if ((uint8_t)a3 != 0) {
                v50 = v8;
            } else if ((*(uint8_t *)(self->f0x18_64 + 32) & 4) == 0) {
                v50 = v8;
            } else {
                v50 = *(uint128_t *)(((char *)((void *)self)) + 32);
            }
        } else {
            local_98 = *(uint128_t *)(((char *)((void *)v49)) + 112);
            sub_144dc3790(&local_98, local_d8);
            v50 = *(uint128_t *)local_d8;
            if (*(uint32_u *)(self->f0x18_64 + 28) == 0) {
                v3 = a3;
            } else if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 81))(v49, local_d8)   == 0) {
                v3 = a3;
            } else {
                v51 = *(uint32_u *)(self->f0x18_64 + 28);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v49, 81))(v49)   == 0) {
                    v3 = a3;
                } else {
                    sub_14006e840(((struct class_146699e40 *)(VCALL(v49, 21)(v49))), ((struct s_14002cac0_1 *)(local_d8)), v51);
                    if (*(uint8_t *)local_d8 == 0) {
                        v3 = a3;
                    } else {
                        v52 = *(uint32_u *)&local_d8[4];
                        if (v52 < 0) {
                            v3 = a3;
                        } else if (VCALL(v49, 21)(v49)   == 0) {
                            v3 = a3;
                        } else {
                            sub_145026220(((struct class_146699e40 *)(VCALL(v49, 21)(v49))), (uint32_t)v52, local_d8);
                            v50 = *(uint128_t *)&local_d8[48];
                            v3 = a3;
                        }
                    }
                }
            }
        }
        *(uint128_t *)(((char *)((void *)self)) + 32) = v50;
        v53 = v_fsub32x4(v50, v8);
        v54 = (struct s_142fd2ac0_32 *)self->f0x18_64;
        v55 = v_fmul32x4(v53, v53);
        v56 = v54->f0x20_32;
        if ((v56 & 1) != 0) {
            v57 = (uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v58 = as_f32((uint32_t)v_shuffle32x4(v57, v57, 0, 0, 0, 0));
        } else {
            v59 = v_shuffle32x4(v55, 0, 0, 1, 2, 7);
            v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v58 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7)));
        }
        if ((v56 & 2) == 0) {
            v58 = f32_sqrt(v58);
        }
        if ((uint8_t)v3 == 0) {
            v61 = v54->f0x10_f32;
            if (v61 > 0.0f) {
                v58 = f32_fma(-f32_fma(-v61, *(float_u *)&g_14abbef4c, v58), self->f0x10_f32, v58);
            }
        }
        self->f0x10_f32 = v58;
    }
    return v3;
}
