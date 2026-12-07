#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b29ee0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/control/control_14006e840.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/task/ai_140ed0440.h"
#include "americas/src/sub_story/game/camera/camera_14134ccb0.h"
#include "americas/src/sub_story/game/task/ai_143c7fc60.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/physics/physics_145454e50.h"

void class_1463b0a80::vf5(struct s_141b29ee0_1 *a2, uint8_t a3)
{
    struct class_1463b0a80 *self = this;
    struct class_1463b08d0 *v1, *v13, *v63;
    uint128_t v2, v8, v9, v10, v12, v15, v16, v17, v18, v19, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v54, v59;
    uint8_t v3, v4, v66;
    struct s_141b29ee0_32 *v5;
    void *v6, *v11;
    uint64_t v7, v50;
    uint32_t v14, v53, v55, v64;
    int32_t v20, v56;
    float v51, v57, v58, v60, v61, v62, v65;
    struct s_141b29ee0_33 *v52;
    uint8_t local_108[16];
    uint8_t local_f8[64];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct class_1463b08d0 *)self->f0x18_64;
    if (v1 != NULL) {
        v2 = v1->f0x28_32;
        if (a2 != NULL) {
            v3 = a2->f0x2880_8;
            v4 = v3;
            if ((v3 & 1) != 0) {
                return;
            }
            if ((v3 & 2) == 0 || 1.0f > a2->f0x2870_f32) {
                if ((a2->f0x10_8 & 1) == 0) {
                    v5 = (struct s_141b29ee0_32 *)sub_14134d000(a2);
                } else {
                    v5 = (struct s_141b29ee0_32 *)a2->f0x28_64;
                }
                if (v5 != NULL) {
                    v6 = ((char *)((void *)self)) + 32;
                    *(uint128_t *)local_b8 = *(uint128_t *)v6;
                    v7 = v1->vt->vf6(v1, a2, local_b8);
                    *(uint128_t *)v6 = *(uint128_t *)local_b8;
                    if ((uint8_t)v7 != 0) {
                        v8 = *(uint128_t *)(((char *)((void *)v5)) + 64);
                        v9 = *(uint128_t *)(((char *)((void *)v5)) + 80);
                        v10 = *(uint128_t *)(((char *)((void *)v5)) + 96);
                        v11 = ((char *)((void *)v5)) + 112;
                        v12 = *(uint128_t *)v11;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 81))(v5)   != 0) {
                            v13 = (struct class_1463b08d0 *)self->f0x18_64;
                            v14 = v13->f0x1c_32;
                            if (v14 != 0) {
                                *(uint128_t *)local_f8 = v8;
                                *(uint128_t *)&local_f8[16] = v9;
                                *(uint128_t *)&local_f8[32] = v10;
                                v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v16 = v_fmuladd32x4(v_shuffle64x2(v15, v15, 1, 3), 0x4200000042000000, v12);
                                *(uint128_t *)&local_f8[48] = v16;
                                if (a3 == 0 && self->f0x30_8 == 1 && (v13->f0x2c_8 & 8) != 0) {
                                    v17 = self->f0x50_32;
                                    v18 = self->f0x54_32;
                                    v19 = self->f0x58_32;
                                    v9 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v10, v_fmuladd32x4(v_shuffle32x4(v18, v18, 0, 0, 0, 0), v9, v_fmul32x4(v8, v_shuffle32x4(v17, v17, 0, 0, 0, 0))));
                                    goto L_b56;
                                }
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 81))(v5)   == 0) goto L_b56;
                                sub_14006e840(((struct class_146699e40 *)(VCALL(v5, 21)(v5))), ((struct s_14002cac0_1 *)(local_108)), v14);
                                if (*(uint8_t *)local_108 == 0) goto L_b56;
                                v20 = *(uint32_u *)&local_108[4];
                                if (v20 < 0) goto L_b56;
                                if (VCALL(v5, 21)(v5)   == 0) goto L_b56;
                                sub_145026220(((struct class_146699e40 *)(VCALL(v5, 21)(v5))), (uint32_t)v20, local_f8);
                                if (a3 == 0) {
                                    v9 = *(uint128_t *)&local_f8[16];
                                    goto L_b56;
                                }
                                v21 = *(uint128_t *)&local_f8[16];
                                if ((*(uint8_t *)(self->f0x18_64 + 44) & 8) != 0) {
                                    v22 = v_shuffle32x4(v9, v9, 2, 0, 5, 7);
                                    v23 = v_shuffle32x4(v8, v8, 1, 2, 4, 7);
                                    v24 = v_shuffle32x4(v8, v8, 2, 0, 5, 7);
                                    v25 = v_shuffle32x4(v9, v9, 1, 2, 4, 7);
                                    v26 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
                                    v27 = v_fmuladd32x4(v_fneg32x4(v25), v24, v_fmul32x4(v22, v23));
                                    v28 = v_fsub32x4(*(uint128_t *)&local_f8[48], v16);
                                    v29 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
                                    v30 = v_fmuladd32x4(v_fneg32x4(v29), v22, v_fmul32x4(v26, v25));
                                    v31 = v_fmuladd32x4(v_fneg32x4(v23), v26, v_fmul32x4(v29, v24));
                                    v32 = v_shuffle32x4(v_fmul32x4(v27, v10), 0, 0, 1, 2, 7);
                                    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                                    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                    v35 = rcpps(v34);
                                    v36 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
                                    v37 = v_shuffle32x4(v30, v27, 0, 4, 1, 5);
                                    v38 = *(uint32_u *)&local_f8[4];
                                    v39 = *(uint32_u *)&local_f8[8];
                                    v40 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35) & v_fcmp_une32x4(v34 ^ u128(0x8000000080000000, 0x8000000080000000), v34);
                                    v41 = *(uint32_u *)&local_f8[40];
                                    v42 = v_fmul32x4(v40, v_shuffle32x4(v37, v36, 0, 4, 1, 5));
                                    v43 = v_fmul32x4(v40, v_shuffle32x4(v37, v36, 2, 6, 3, 7));
                                    v44 = v_fmul32x4(v40, v_shuffle32x4(v_shuffle32x4(v30, v27, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5));
                                    v45 = *(uint32_u *)local_f8;
                                    v46 = (uint32_t)v21;
                                    v47 = *(uint32_u *)&local_f8[32];
                                    v48 = *(uint32_u *)&local_f8[36];
                                    *(uint128_t *)(((char *)((void *)self)) + 64) = v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v38, v38, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v45, v45, 0, 0, 0, 0))));
                                    *(uint128_t *)&self->f0x50_32 = v_fmuladd32x4(v44, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v42, v_shuffle32x4(v46, v46, 0, 0, 0, 0))));
                                    v49 = (uint32_t)v28;
                                    *(uint128_t *)(((char *)((void *)self)) + 96) = v_fmuladd32x4(v44, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v43, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v42, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
                                    *(uint128_t *)(((char *)((void *)self)) + 112) = v_fmuladd32x4(v44, v_shuffle32x4(v28, v28, 2, 2, 6, 6), v_fmuladd32x4(v43, v_shuffle32x4(v28, v28, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v42)));
                                    self->f0x30_8 = 1;
                                }
                                v9 = v21;
                                goto L_b56;
                            }
                        }
                        if (v5->f0x30_8 == 3) {
                            v50 = ((uint64_t)(sub_144d9f7c0(v5->f0x9c_32)));
                            if (v50 == 0) {
                                v51 = 0.0f;
                                goto L_b14;
                            }
                            v52 = (struct s_141b29ee0_33 *)sub_144ecfea0(((void *)(v50)));
                            v53 = v52->f0x10_32;
                            local_98 = *(uint128_t *)v52;
                            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_98, v53, 1,   &v54);
                            v51 = as_f32((uint32_t)v54);
                            goto L_b14;
                        }
                    L_b56:
                        v51 = as_f32((uint32_t)as_u128(atan2f(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v9, v9, 1, 1, 3, 3))));
                    L_b14:
                        local_a8 = *(uint128_t *)v11;
                        sub_144dc3790(&local_a8, local_108);
                        v55 = *(uint32_u *)(self->f0x18_64 + 36);
                        if (v55 != 0) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 81))(v5, local_108)   == 0) {
                                v4 = v55;
                            } else {
                                sub_14006e840(((struct class_146699e40 *)(VCALL(v5, 21)(v5))), ((struct s_14002cac0_1 *)(local_f8)), v55);
                                if (*(uint8_t *)local_f8 == 0) {
                                    v4 = v55;
                                } else {
                                    v56 = *(uint32_u *)&local_f8[4];
                                    if (v56 < 0) {
                                        v4 = v56;
                                    } else if (VCALL(v5, 21)(v5)   == 0) {
                                        v4 = v56;
                                    } else {
                                        sub_145026220(((struct class_146699e40 *)(VCALL(v5, 21)(v5))), (uint32_t)v56, local_f8);
                                        *(uint128_t *)local_108 = *(uint128_t *)&local_f8[48];
                                        v4 = v56;
                                    }
                                }
                            }
                        } else {
                            v4 = v55;
                        }
                        v57 = v51 - as_f32((uint32_t)as_u128(atan2f(*(float_u *)local_108 - *(float_u *)local_b8, *(float_u *)&local_b8[4] - *(float_u *)&local_108[4])));
                        v58 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v57), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                        v59 = fmodf(v58 + v57, 6.2831855f);
                        v60 = as_f32((uint32_t)v59) - v58;
                        v2 = v_select32x4(insert128(v59, (uint32_t)-(int32_t)(v60 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v59, as_u32(v60), 0, 32));
                    }
                    v61 = *(float_u *)(self->f0x18_64 + 24);
                    if (v61 > 0.0f) {
                        if (self->f0x80_8 == 0) {
                            v62 = v61 * 0.008726646f;
                            sub_140dee500(((struct s_140deda10_0 *)(((char *)((void *)self)) + 128)), v2, v62, v62);
                            v63 = (struct class_1463b08d0 *)self->f0x18_64;
                            v64 = v63->f0x10_32;
                            self->f0x90_32 = v64;
                            if ((v63->f0x2c_8 & 0x10) != 0) {
                                sub_143c7fc60(((struct s_140deda10_0 *)(((char *)((void *)self)) + 128)), v64);
                            }
                            v2 = self->f0xac_32;
                        } else if (a3 == 0) {
                            ((void (*)(FD_ANYARGS))sub_140deda10)(((char *)((void *)self)) + 128, v2, *(uint32_u *)&g_14abbef4c, 0,   &v2);
                        }
                    }
                    v4 = a2->f0x2880_8;
                }
            }
            if ((v4 & 2) != 0) {
                v65 = a2->f0x2870_f32;
                v1 = (struct class_1463b08d0 *)self->f0x18_64;
                if (1.0f > v65) {
                    v2 = sub_145454e50(v65, v2, v1->f0x28_32);
                }
            } else {
                v1 = (struct class_1463b08d0 *)self->f0x18_64;
            }
        }
        v66 = v1->f0x2c_32;
        if ((v66 & 1) != 0) {
            v2 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if ((v66 & 2) != 0) {
            v2 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 57.295776f), 0, 32);
        }
        self->f0x10_32 = v2;
    }
    return;
}
