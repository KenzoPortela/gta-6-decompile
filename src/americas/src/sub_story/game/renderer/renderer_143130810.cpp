#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143130810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea70.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf8980.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fec0.h"
#include "americas/src/sub_story/game/weapons/weapons_143d58430.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

uint64_t class_1463ce260::vf9()
{
    struct s_1402499a0_0 *v1;
    uint64_t v2, v3, v6, v18, v26, v30, v44, v45, v58, v68, v71, v90;
    uint32_t v4, v5, v8, v10, v11, v22, v27, v39, v43, v49, v54, v67, v70, v73, v75, v76, v82, v87, v99;
    void *v7, *v9, *v14, *v23, *v50, *v69, *v72, *v74, *v83;
    struct s_143130810_43 *v12;
    uint128_t v13, v20, v21, v25, v28, v31, v32, v33, v34, v35, v36, v42, v47, v48, v53, v55, v59, v60,
        v61, v62, v63, v64, v80, v81, v86, v88, v91, v92, v93, v94, v95, v96;
    uint16_t v15, v78;
    struct s_143130810_41 *v16;
    uint8_t v17, v37, v65, v97;
    struct s_143130810_40 *v19, *v79;
    struct s_143130810_33 *v24, *v41, *v51, *v84;
    struct s_143130810_45 *v29;
    bool v38, v66, v98;
    struct s_143130810_34 *v40;
    struct s_143130810_36 *v46;
    struct s_143130810_32 *v52, *v85;
    struct s_143130810_35 *v56;
    struct s_143130810_37 *v57;
    struct s_143130810_39 *v77;
    struct s_143130810_42 *v89;
    uint64_t local_e8;
    uint64_t local_e0;
    uint8_t local_d8[24];
    uint64_t local_c0;
    uint128_t local_b8;

    v1 = ((struct class_1463cd830 *)(*(ptr_u *)(this->f0x18_64 + 72)));
    if (v1 == NULL) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    sub_1402499a0(v1, &local_c0, *(uint32_u *)(this->f0x8_64 + 56), 1, 0);
    v2 = local_c0;
    if (v2 == 0) {
        this->f0x20_8 = this->f0x20_8 | 1;
        return 0;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 3) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 4) {
            this->f0x20_8 = this->f0x20_8 | 1;
            return 0;
        }
        v3 = ((uint64_t)(sub_1453d5d80(*(uint32_u *)(v2 + 272))));
        if (v3 == 0) {
            return 0;
        }
        v4 = *(uint32_u *)(this->f0x8_64 + 68);
        v5 = *(uint32_u *)(*(uint64_u *)&g_14abcc548 + ((uint64_t)(v4 % *(uint32_u *)&g_14abcc550) << 2));
        if (v5 == -1) {
            v6 = 0x3fffff;
        } else {
            v7 = *(ptr_u *)&g_14abcc538;
            v8 = v5;
            for (;;) {
                v9 = ((char *)(v7)) + (uint64_t)v8 * 12;
                if (*(uint32_u *)v9 == v4) break;
                v10 = *(uint32_u *)(((char *)(v9)) + 8);
                if (v10 == -1) {
                    v6 = 0x3fffff;
                    goto L_b65;
                }
                v8 = v10;
            }
            v11 = *(uint32_u *)(((char *)(v9)) + 4);
            if (v11 == -1) {
                v6 = 0x3fffff;
            } else {
                v6 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v11 & 0x3fffff);
            }
        }
    L_b65:
        v12 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        sub_142c06870(v12->f0x0_32, ((void *)(v12->f0x8_64)), v6, ((void *)(v3)), ((uint64_t)(local_d8)));
        if (*(uint32_u *)(this->f0x8_64 + 64) == 0) {
            v13 = 0;
        } else {
            this->vt->vf17(this, &local_b8);
            v2 = (uint64_t)&local_b8;
            v13 = local_b8;
        }
        v14 = *(ptr_u *)local_d8;
        v15 = *(uint16_u *)&local_d8[8];
        if (v15 == 0) {
            v16 = (struct s_143130810_41 *)(uint64_t)v15;
            v17 = 1;
            v18 = 0;
        } else {
            local_e8 = (uint64_t)v14;
            local_e0 = (uint64_t)v14 + ((uint64_t)v15 << 3);
            v18 = 0;
            do {
                v19 = ((struct s_1400856c0_33 *)(*(ptr_u *)v14));
                v20 = this->vt->vf16(this);
                v16 = (struct s_143130810_41 *)this->vt->vf16(this,   &v21);
                v22 = v19->f0x2c_32;
                if (v22 == 0) goto continue_b81;
                v23 = (void *)v19->f0x30_64;
                v24 = (struct s_143130810_33 *)this->f0x8_64;
                v25 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v20)), 0, 32);
                v26 = *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 8) + 56);
                v27 = 0;
                v28 = 0x7f7fffff;
                do {
                    v16 = (struct s_143130810_41 *)sub_1400aea10(v22, v23, v27);
                    v29 = (struct s_143130810_45 *)v16->f0x20_64;
                    if (v29 == NULL) {
                        v30 = 0;
                    } else {
                        v30 = v29->f0x60_64;
                    }
                    if (v30 != v26) goto continue_b80;
                    if (v24->f0x40_32 == 0) {
                        v17 = 0;
                        v14 = (void *)local_e8;
                        goto L_b86;
                    }
                    v31 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v33 = v_fadd32x4(v13, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v32, v32, 1, 3)), 0x4200000042000000, v_fneg32x4(v31)));
                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                    v37 = (uint8_t)(v_fcmp_uge32x4(v36, v28) | v_fcmp_ugt32x4(v36, v25)) & 1;
                    v38 = v37 == 0;
                    if (v37 == 0) {
                        v28 = v36;
                    }
                    v18 = v38 ? (uint64_t)v16 : v18;
                continue_b80:
                    v39 = v27 + 1;
                    v27 = v39;
                } while (v22 != v27);
            continue_b81:
                v14 = ((char *)(v14)) + 8;
            } while ((uint64_t)v14 != local_e0);
            v14 = (void *)local_e8;
            v17 = 1;
        }
    } else {
        v40 = (struct s_143130810_34 *)sub_140383930(*(uint32_u *)(v2 + 272));
        if (v40 == NULL) {
            return 0;
        }
        v41 = (struct s_143130810_33 *)this->f0x8_64;
        if (v41->f0x40_32 == 0) {
            v42 = 0;
        } else {
            this->vt->vf17(this, local_d8);
            v41 = (struct s_143130810_33 *)this->f0x8_64;
            v42 = *(uint128_t *)local_d8;
        }
        v43 = v41->f0x44_32;
        if (v43 == 0) {
            v44 = ((uint64_t)(sub_14034b9a0(v40->f0x9c_32)));
            if (v44 == 0) {
                return 0;
            }
            local_e8 = v44;
            *(ptr_u *)&local_d8[16] = v40;
            local_e0 = v44 + 96;
            v45 = 0;
            v16 = NULL;
            for (;;) {
                if (*(uint8_t *)(local_e0 + v45 * 112 + 51) != 1) goto continue_b42;
                v46 = (struct s_143130810_36 *)sub_143d58430(((void *)(local_e8)), (uint32_t)v45);
                if (v46 != NULL) {
                    v47 = this->vt->vf16(this);
                    v48 = this->vt->vf16(this);
                    v49 = v46->f0x2c_32;
                    if (v49 != 0) {
                        v50 = (void *)v46->f0x30_64;
                        v51 = (struct s_143130810_33 *)this->f0x8_64;
                        v52 = (struct s_143130810_32 *)this->f0x18_64;
                        v53 = insert128(v48, as_u32(as_f32((uint32_t)v48) * as_f32((uint32_t)v47)), 0, 32);
                        v54 = 0;
                        v55 = 0x7f7fffff;
                        do {
                            v56 = (struct s_143130810_35 *)sub_1400aea10(v49, v50, v54);
                            if (v56 != NULL) {
                                v57 = (struct s_143130810_37 *)v56->f0x20_64;
                                if (v57 == NULL) {
                                    v58 = 0;
                                } else {
                                    v58 = v57->f0x60_64;
                                }
                                if (v58 != *(uint64_u *)(v52->f0x8_64 + 56)) goto continue_b39;
                                if (v51->f0x40_32 == 0) {
                                    v16 = (struct s_143130810_41 *)v56;
                                    goto break_b91;
                                }
                                v59 = *(uint128_t *)(((char *)((void *)v56)) + 112);
                                v60 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v61 = v_fadd32x4(v42, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v60, v60, 1, 3)), 0x4200000042000000, v_fneg32x4(v59)));
                                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                                v65 = (uint8_t)(v_fcmp_uge32x4(v64, v55) | v_fcmp_ugt32x4(v64, v53)) & 1;
                                v66 = v65 == 0;
                                if (v65 == 0) {
                                    v55 = v64;
                                }
                                v16 = v66 ? (struct s_143130810_41 *)v56 : v16;
                            }
                        continue_b39:
                            v67 = v54 + 1;
                            v54 = v67;
                        } while (v49 != v54);
                        goto continue_b42;
                    }
                }
            continue_b42:
                if (v45 == 7) {
                    if (v16 != NULL) break;
                    return 0;
                }
                v45 = v45 + 1;
            }
        break_b91:
            if ((*(uint32_u *)(*(uint64_u *)&local_d8[16] + 180) & 0x3e) != 10) {
                return (uint64_t)v16;
            }
            v68 = local_e8 + 20;
            *(uint8_t *)v68 = *(uint8_t *)v68 | 1;
            return (uint64_t)v16;
        }
        v69 = *(ptr_u *)&g_14abcc548;
        *(uint64_u *)local_d8 = 0;
        *(uint32_u *)&local_d8[8] = 0;
        v70 = *(uint32_u *)(((char *)(v69)) + ((uint64_t)(v43 % *(uint32_u *)&g_14abcc550) << 2));
        if (v70 == -1) {
            v71 = 0x3fffff;
        } else {
            v72 = *(ptr_u *)&g_14abcc538;
            v73 = v70;
            for (;;) {
                v74 = ((char *)(v72)) + (uint64_t)v73 * 12;
                if (*(uint32_u *)v74 == v43) break;
                v75 = *(uint32_u *)(((char *)(v74)) + 8);
                if (v75 == -1) {
                    v71 = 0x3fffff;
                    goto L_b47;
                }
                v73 = v75;
            }
            v76 = *(uint32_u *)(((char *)(v74)) + 4);
            if (v76 == -1) {
                v71 = 0x3fffff;
            } else {
                v71 = ((*(uint32_u *)&g_14abcc4c4 & 0x3f) << 22) | (v76 & 0x3fffff);
            }
        }
    L_b47:
        v77 = ((struct s_1400262f0_0 *)(*(ptr_u *)&g_14ab7ee48));
        sub_142c06870(v77->f0x0_32, ((void *)(v77->f0x8_64)), v71, v40, ((uint64_t)(local_d8)));
        v14 = *(ptr_u *)local_d8;
        v78 = *(uint16_u *)&local_d8[8];
        if (v78 == 0) {
            v16 = (struct s_143130810_41 *)(uint64_t)v78;
            v17 = 1;
            v18 = 0;
        } else {
            local_e8 = (uint64_t)v14;
            local_e0 = (uint64_t)v14 + ((uint64_t)v78 << 3);
            v18 = 0;
            do {
                v79 = ((struct s_1400856c0_33 *)(*(ptr_u *)v14));
                v80 = this->vt->vf16(this);
                v16 = (struct s_143130810_41 *)this->vt->vf16(this,   &v81);
                v82 = v79->f0x2c_32;
                if (v82 == 0) goto continue_b61;
                v83 = (void *)v79->f0x30_64;
                v84 = (struct s_143130810_33 *)this->f0x8_64;
                v85 = (struct s_143130810_32 *)this->f0x18_64;
                v86 = insert128(v81, as_u32(as_f32((uint32_t)v81) * as_f32((uint32_t)v80)), 0, 32);
                v87 = 0;
                v88 = 0x7f7fffff;
                do {
                    v16 = (struct s_143130810_41 *)sub_1400aea10(v82, v83, v87);
                    if (v16 == NULL) goto continue_b60;
                    v89 = (struct s_143130810_42 *)v16->f0x20_64;
                    if (v89 == NULL) {
                        v90 = 0;
                    } else {
                        v90 = v89->f0x60_64;
                    }
                    if (v90 != *(uint64_u *)(v85->f0x8_64 + 56)) goto continue_b60;
                    if (v84->f0x40_32 == 0) {
                        v17 = 0;
                        v14 = (void *)local_e8;
                        goto L_b86;
                    }
                    v91 = *(uint128_t *)(((char *)((void *)v16)) + 112);
                    v92 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v91, v91, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v93 = v_fadd32x4(v42, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v92, v92, 1, 3)), 0x4200000042000000, v_fneg32x4(v91)));
                    v94 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                    v95 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
                    v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                    v97 = (uint8_t)(v_fcmp_uge32x4(v96, v88) | v_fcmp_ugt32x4(v96, v86)) & 1;
                    v98 = v97 == 0;
                    if (v97 == 0) {
                        v88 = v96;
                    }
                    v18 = v98 ? (uint64_t)v16 : v18;
                continue_b60:
                    v99 = v87 + 1;
                    v87 = v99;
                } while (v82 != v87);
            continue_b61:
                v14 = ((char *)(v14)) + 8;
            } while ((uint64_t)v14 != local_e0);
            v17 = 1;
            v14 = (void *)local_e8;
        }
    }
L_b86:
    if (((v14 == NULL) | (*(uint16_u *)&local_d8[10] == 0)) == 0) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    if (v17 == 0) {
        return (uint64_t)v16;
    }
    return v18;
}
