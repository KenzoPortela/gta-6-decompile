#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446a6520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_140876f40.h"
#include "americas/src/sub_story/game/scene/scene_140955bc0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/task/ai_140e4f3f0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14109b1c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14109b1e0.h"
#include "americas/src/sub_story/game/network/network_141de4d80.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_142e8ffa0.h"
#include "americas/src/sub_story/game/network/network_14469e450.h"
#include "americas/src/sub_story/game/task/ai_1446a7820.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/physics/physics_145451d40.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

int32_t class_146660fc0::vf7(struct class_14638e010 *a2, uint128_t a3)
{
    struct class_146660fc0 *self = this;
    int32_t v1, v20, v68, v72;
    uint64_t v2, v4, v7, v8, v14, v22, v23, v33, v35, v41, v42, v44, v45, v48, v49, v52, v53, v58, v69,
        v79;
    void *v3, *v12, *v57, *v70, *v77, *v78;
    struct s_1446a6520_33 *v5;
    struct s_1446a6520_32 *v6;
    uint32_t v9, v10, v11, v24, v25, v26, v34, v37, v38, v39, v40, v46, v47, v50, v55, v56, v73, v75,
        v76, v96, v99;
    uint8_t v13, v16, v17, v18, v30, v51, v54, v97;
    float v15, v19, v62, v63, v90;
    struct s_1446a6520_35 *v21;
    struct s_1446a6520_34 *v27, *v89;
    struct s_1446a6520_36 *v28;
    struct s_1446a6520_37 *v29;
    uint128_t v31, v59, v60, v61, v64, v65, v66, v67, v81, v82, v83, v84, v85, v86, v87, v88, v91, v92,
        v93, v98;
    struct s_1446a6520_38 *v32;
    struct s_1446a6520_42 *v36;
    struct s_144efaf60_0 *v43;
    int64_t v71;
    struct s_1446a6520_39 *v74;
    struct s_14109b1e0_0 *v80;
    bool v94;
    struct s_1446a6520_41 *v95;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    ((struct class_146660ef0 *)((struct class_146660ef0 *)self))->vf7(a2, a3);
    v1 = a2->f0x1c98_32;
    if (v1 < 1) {
        v2 = sub_141023310(a2);
        v3 = ((char *)((void *)a2)) + 0x2b70;
        v4 = 0;
        v5 = NULL;
    } else {
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = ((int64_t)v1 << 3) + ((int64_t)v1 << 5);
        v8 = 0;
        do {
            v9 = *(uint32_u *)(((char *)((void *)a2)) + v8 + 5336);
            if (v9 == 0x1ffff) goto continue_b8;
            v10 = v9 & 0x1ffff;
            v11 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v10 << 2));
            if ((~v11 & v6->f0x30_32) != 0) goto continue_b8;
            if ((v11 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b8;
            v12 = (void *)v6->f0x0_64;
            if (v12 == NULL) goto continue_b8;
            v5 = (struct s_1446a6520_33 *)sub_140955bc0(((struct s_1400016d0_33 *)(((char *)(v12)) + v10 * v6->f0x8_32)));
            if (v5 == NULL || v5->f0x2b58_32 != 1) goto continue_b8;
            v13 = (v5->f0xb273_8 >> 3) & 1;
            v14 = ((uint64_t)v5 & 0xffffffffffffff00) | v13;
            self->f0x20_8 = v13;
            if (v13 != 0) {
                if (v5->f0xacc0_f32 > 5.0f || (v5->f0xb273_8 & 8) != 0) {
                    return v14;
                }
            }
            v2 = sub_141023310(a2);
            v3 = ((char *)((void *)v5)) + 0xb268;
            v4 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
            goto L_b10;
        continue_b8:
            v8 = v8 + 40;
        } while (v7 != v8);
        v2 = sub_141023310(a2);
        v3 = ((char *)((void *)a2)) + 0x2b70;
        v4 = 0;
        v5 = NULL;
    }
L_b10:
    if ((uint8_t)v2 != 0 || *(int32_u *)v3 > 2) {
        if ((uint8_t)v2 != 0 && a2->f0x2bac_8 == 0 && self->f0x58_8 == 0) {
            sub_1446a7080(a2);
        }
        v15 = self->f0x8_f32;
        v16 = self->f0x58_8;
        self->f0x58_8 = 1;
        v17 = 1;
        v18 = (v15 > as_f32((uint32_t)a3)) & (v16 ^ 1);
    } else {
        if (a2->f0x2ba4_32 != 0) {
            if (a2->f0x2ba0_32 == 0) {
                a2->f0x2ba0_32 = *(uint32_u *)&g_14abbef40;
            }
        }
        self->f0x58_8 = 0;
        if ((uint8_t)sub_1446a6f90(a2) == 0) {
            v18 = 0;
            goto L_b26;
        }
        sub_1446a6ff0(a2);
        v17 = self->f0x58_8;
        v18 = 0;
    }
    if ((v17 & (uint8_t)v4) == 1 && (int32_t)v5->f0xb268_32 <= 2) {
        sub_140e4f3f0(v5, 3);
    }
L_b26:
    sub_1446a7090(self, a2, v5, v18);
    v14 = sub_14101e8a0(((struct class_146660ef0 *)(self)));
    if ((uint8_t)v14 == 0) {
        return v14;
    }
    v19 = self->f0x8_f32;
    v20 = a2->f0x1c98_32;
    *(uint64_u *)local_c8 = v4;
    if (((v20 > 0) & (v19 * 1000.0f > 120000.0f)) == 1) {
        v21 = ((struct s_1446a6520_35 *)(*(ptr_u *)&g_14abb6918));
        v22 = ((uint64_t)(uint32_t)v20 << 3) + ((uint64_t)(uint32_t)v20 << 5);
        v23 = 0;
        do {
            v24 = *(uint32_u *)(((char *)((void *)a2)) + v23 + 5336);
            if (v24 == 0x1ffff) goto continue_b36;
            v25 = v24 & 0x1ffff;
            v26 = *(uint32_u *)(v21->f0x28_64 + ((uint64_t)v25 << 2));
            if ((~v26 & v21->f0x30_32) != 0) goto continue_b36;
            if ((v26 & 0x7fe0000) != (v24 & 0xfffe0000)) goto continue_b36;
            v27 = (struct s_1446a6520_34 *)v21->f0x0_64;
            if (v27 == NULL) goto continue_b36;
            v28 = (struct s_1446a6520_36 *)sub_14526f770(*(uint32_u *)(((char *)((void *)v27)) + v25 * v21->f0x8_32 + 156));
            if (v28 == NULL) goto continue_b36;
            v29 = (struct s_1446a6520_37 *)v28->f0x1880_64;
            if (v29 != NULL) {
                v29->f0x2a096_8 = v29->f0x2a096_8 & 0xfb;
            }
        continue_b36:
            v23 = v23 + 40;
        } while (v22 != v23);
    }
    v30 = *(uint8_t *)local_c8;
    local_e8 = (uint64_t)self;
    if (v30 == 0) {
        *(uint64_u *)local_e0 = 0;
        v31 = 0;
        v32 = NULL;
        v33 = 0;
        *(uint64_u *)local_d8 = 0;
    } else {
        v34 = v5->f0x2a78_32;
        v35 = (uint64_t)v34 & 0x1ffff;
        if (v35 != 0x1ffff) {
            v36 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
            if (v36 != NULL) {
                v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
                v38 = (v37 >> 17) & 0x3ff;
                if (v38 == v34 >> 22) {
                    v39 = v36->f0x30_32;
                    v40 = v37 & v39;
                    if (v40 == v39) {
                        v41 = v36->f0x0_64;
                        if (v41 != 0) {
                            v42 = (uint32_t)v35 * v36->f0x8_32;
                            v43 = (struct s_144efaf60_0 *)VCALL(v5, 48)(v5, v40, v38);
                            if (v43 != NULL) {
                                v44 = v41 + v42;
                                v32 = (struct s_1446a6520_38 *)sub_144efaf60(v43, ((void *)(v44)));
                                if (v32 != NULL) {
                                    v45 = sub_144fd53c0();
                                    v46 = (uint32_t)sub_144dc06d0(v32->f0x50_32, (uint32_t)v45);
                                    v33 = (v44 & 0xffffffffffffff00) | (uint8_t)(v46 > 5000);
                                    if (v46 < 5001) {
                                        *(uint64_u *)local_e0 = 0;
                                    } else {
                                        v47 = v5->f0xb174_32;
                                        local_d0 = (uint64_t)v32;
                                        v48 = sub_144fd53c0();
                                        *(uint32_u *)local_d8 = v47;
                                        v49 = sub_144dc06d0(v47, (uint32_t)v48);
                                        v50 = v5->f0xb178_32;
                                        v51 = (uint32_t)v49 > 0x240c83ff;
                                        v52 = sub_144fd53c0();
                                        v53 = sub_144dc06d0(v50, (uint32_t)v52);
                                        v54 = (uint32_t)v53 > 0x240c83ff;
                                        if ((v51 & v54) != 0) {
                                            *(uint64_u *)local_e0 = 0;
                                        } else {
                                            if ((v51 | v54) == 0) {
                                                v55 = *(uint32_u *)local_d8;
                                                v56 = (uint8_t)sub_144e3f230(v55, v50) != 0 ? v55 : v50;
                                                v53 = sub_144dc06d0(v56, (uint32_t)v52);
                                            }
                                            *(uint64_u *)local_e0 = (v53 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v53 < v46);
                                        }
                                        self = (struct class_146660fc0 *)local_e8;
                                        v32 = (struct s_1446a6520_38 *)local_d0;
                                    }
                                    v31 = *(uint128_t *)(((char *)((void *)v5)) + 0x2ad0);
                                    v57 = ((char *)((void *)self)) + 48;
                                    *(uint128_t *)v57 = 0;
                                    v58 = sub_1405bb340(v5, &local_b8);
                                    *(uint64_u *)local_d8 = v58;
                                    if ((uint8_t)v58 != 0) {
                                        *(uint128_t *)v57 = local_b8;
                                    }
                                    sub_140422040(v32, &local_b8);
                                    self = (struct class_146660fc0 *)local_e8;
                                    *(uint128_t *)(((char *)((void *)self)) + 64) = local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)self)) + 48))) & 7) == 0) goto L_b42;
                                    sub_140422040(v32, &local_98);
                                    v59 = v_fsub32x4(*(uint128_t *)(local_e8 + 48), local_98);
                                    self = (struct class_146660fc0 *)local_e8;
                                    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                                    v62 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7)));
                                    v63 = as_f32(rsqrtss(as_u32(v62)));
                                    self->f0x50_f32 = f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v62) & as_u32(f32_fma(f32_fma(v63 * v63 * v62, -0.5f, 0.5f), v63, v63) * v62)) + 5.0f, 10.0f);
                                    goto L_b42;
                                }
                            }
                        }
                    }
                }
            }
        }
        v31 = *(uint128_t *)(((char *)((void *)v5)) + 0x2ad0);
        *(uint64_u *)local_e0 = 0;
        v32 = NULL;
        v33 = 0;
        *(uint64_u *)local_d8 = 0;
    }
L_b42:
    local_d0 = (uint64_t)v32;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) == 0) {
        v64 = 0;
    } else {
        v65 = v_fsub32x4(v31, *(uint128_u *)(((char *)((void *)self)) + 48));
        v66 = v_shuffle32x4(v_fmul32x4(v65, v65), 0, 0, 1, 2, 7);
        v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    }
    v68 = a2->f0x1c98_32;
    *(uint64_u *)local_c0 = v33;
    if (((v68 > 0) & (uint8_t)v33) != 1) {
        *(uint32_u *)(local_e8 + 84) = 0;
    } else {
        v69 = *(uint64_u *)local_e0;
        v70 = ((char *)((void *)a2)) + 5320;
        *(uint64_u *)local_e0 = (v69 & 0xffffffffffffff00) | (uint8_t)~(uint8_t)v69;
        v71 = 0;
        v72 = 0;
        for (;;) {
            v73 = *(uint32_u *)(((char *)(v70)) + v71 * 40 + 16);
            if (v73 != 0x1ffff) {
                v74 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v75 = v73 & 0x1ffff;
                v76 = *(uint32_u *)(v74->f0x28_64 + ((uint64_t)v75 << 2));
                if ((~v76 & v74->f0x30_32) == 0) {
                    if ((v76 & 0x7fe0000) == (v73 & 0xfffe0000)) {
                        v77 = (void *)v74->f0x0_64;
                        if (v77 != NULL) {
                            v78 = ((char *)(v77)) + v75 * v74->f0x8_32;
                            v79 = sub_14526f780(*(uint32_u *)(((char *)(v78)) + 156));
                            if (v79 != 0) {
                                v80 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v79)));
                                sub_14109b1c0(v80, 111, 0, 3000, 5);
                                v81 = *(uint128_t *)(((char *)(v78)) + 112);
                                v82 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v81, v81, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v83 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v82, v82, 1, 3)), 0x4200000042000000, v_fneg32x4(v81)), *(uint128_u *)(local_e8 + 48));
                                v84 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                                v85 = v_fadd32x4(v_shuffle32x4(v84, v84, 0, 2, 4, 6), v_shuffle32x4(v84, v84, 1, 3, 5, 7));
                                if ((*(uint8_t *)local_e0 & ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7)), v64) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) == 0) {
                                    sub_141023060(v80, 0xf5fb7c83, 0, 3000, 5);
                                }
                            }
                            if (((v72 < 1) & *(uint8_t *)local_d8) == 1) {
                                v86 = *(uint128_t *)(((char *)(v78)) + 112);
                                v87 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v86, v86, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                sub_140422040(((void *)(local_d0)), &local_a8);
                                v88 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v87, v87, 1, 3)), 0x4200000042000000, v_fneg32x4(v86)), local_a8);
                                v89 = (struct s_1446a6520_34 *)local_e8;
                                v90 = v89->f0x50_f32;
                                v91 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
                                v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
                                v93 = (uint128_t)as_u32(v90 * v90);
                                if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)), v_shuffle32x4(v93, v93, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    v71 = v71 + 1;
                                    if (v71 < (int32_t)a2->f0x1c98_32) {
                                        v72 = 0;
                                        continue;
                                    }
                                    *(uint32_u *)(local_e8 + 84) = 0;
                                    goto L_b62;
                                }
                                if (v89->f0x54_32 != 0) {
                                    v72 = 1;
                                } else {
                                    v89->f0x54_32 = *(uint32_u *)&g_14abbef40;
                                    v72 = 1;
                                }
                            }
                        }
                    }
                }
            }
            v71 = v71 + 1;
            if (v71 >= (int32_t)a2->f0x1c98_32) break;
        }
        if (v72 <= 0) {
            *(uint32_u *)(local_e8 + 84) = 0;
        }
    }
L_b62:
    v94 = (uint8_t)*(uint64_u *)local_c8 == 0;
    if (!v94) {
        v5->f0xb254_32 = (v5->f0xb254_32 & 0xfffffffd) + ((uint64_t)*(uint8_t *)local_c0 << 1);
    }
    v95 = (struct s_1446a6520_41 *)local_e8;
    v95->f0x20_8 = 0;
    v96 = v95->f0x54_32;
    if (v96 == 0) {
        v97 = 0;
    } else {
        v98 = sub_1452da5b0(*(uint32_u *)&g_14abbef40, v96);
        if (as_f32((uint32_t)v98) >= 0.1f) {
            v95->f0x20_8 = 1;
            v97 = 8;
        } else {
            v97 = 0;
        }
    }
    if (!v94) {
        if (v5->f0xacc0_f32 > 60.0f) {
            v95->f0x20_8 = 1;
            v97 = 8;
        }
        v5->f0xb273_8 = (v5->f0xb273_8 & 0xf7) | v97;
    }
    v99 = (uint32_t)sub_144fd53c0() + 1000;
    *(v256_u *)(((char *)((void *)a2)) + 0x29e8) = *(v256_t *)&g_14617fe00;
    a2->f0x2a08_32 = 0x40800000;
    *(uint64_u *)(((char *)((void *)a2)) + 0x2a0c) = 0xbb8000003e8;
    *(uint64_u *)(((char *)((void *)a2)) + 0x2a14) = 0xbb8000000fa;
    a2->f0x2a1c_32 = v99;
    return (uint64_t)v99;
}

void class_146660fc0::vf9(uint64_t a2, void *a3)
{
    void *v1;
    uint8_t local_58[32];

    sub_14101ec80(a3, 0x72c90b9c, 1.0f, 2000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0x17a29b58, 15.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xcb9b46ed, 10.0f, 5000, 0, 1, 0, 0);
    sub_14101ec80(a3, 0xfa835e0b, 10.0f, 5000, 1, 0, 0, 0);
    v1 = ((char *)((void *)this)) + 48;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v1)) & 7) != 0) {
        *(uint32_u *)&local_58[16] = 0x1ffff;
        *(uint32_u *)&local_58[28] = 0;
        *(uint128_t *)local_58 = *(uint128_t *)v1;
        *(uint64_u *)&local_58[20] = 0xa40c00000;
        sub_14101ec80(a3, 0xc7f2706f, 25.0f, 5000, 0, 1, ((uint64_t)(local_58)), 1);
    }
    return;
}

void *class_146660fc0__vf13(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x9b2d56e4;
    return a2;
}

uint64_t class_146660fc0__vf16(uint64_t a1, struct s_1446a6f20_1 *a2, uint64_t a3)
{
    uint64_t v1;

    sub_14469ea40(a2->f0x9c_32, (uint8_t)a3);
    v1 = sub_14526f780(a2->f0x9c_32);
    if (((uint8_t)(((uint32_t)a3 & 8) >> 3) & (v1 != 0)) == 1) {
        v1 = sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), 53, 0, 3000, 21);
    }
    return v1;
}

int8_t sub_1446a6f90(struct s_1446a6f90_0 *a1)
{
    struct s_1446a6f90_32 *v1;
    struct s_1446a6f90_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = (struct s_1446a6f90_32 *)sub_141023780(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1446a6f90_33 *)sub_144f68b80(v1->f0x9c_32);
    if (v2 != NULL && v2->f0x5de1_8 == 0) {
        v3 = a1->f0x2ba0_32;
        if (v3 != 0) {
            v4 = sub_144dc06d0(v3, *(uint32_u *)&g_14abbef40);
            return (uint32_t)v4 > 999;
        }
    }
    return 0;
}

uint64_t sub_1446a6ff0(struct s_141023780_0 *a1)
{
    struct s_142d4b010_1 *v1;
    struct s_142d4b010_0 *v2;
    uint64_t v3;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = (struct s_142d4b010_1 *)sub_141023780(a1);
    if (v1 != NULL) {
        v2 = (struct s_142d4b010_0 *)sub_142e8ffa0(((struct s_140014c20_0 *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 24))), v1, 65, 3.4028235e38f);
        if (v2 == NULL) {
            v1 = (struct s_142d4b010_1 *)v2;
        } else {
            v3 = sub_142d4b010(v2, v1);
            if ((uint8_t)v3 == 0) {
                v1 = (struct s_142d4b010_1 *)v3;
            } else {
                *(ptr_u *)local_28 = &local_30;
                *(ptr_u *)&local_28[8] = (void *)sub_1446a7820;
                *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
                local_30 = (uint64_t)v1;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                v1 = (struct s_142d4b010_1 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
            }
        }
    }
    return (uint64_t)v1;
}

void sub_1446a7080(struct s_1446a7080_0 *a1)
{
    a1->f0x2bac_8 = 1;
    return;
}

void sub_1446a7090(struct class_146660fc0 *a1, struct s_1446a7090_1 *a2, struct s_1446a7090_2 *a3, uint8_t a4)
{
    uint64_t v1, v17, v18, v20, v22, v23, v24, v25, v26, v35, v36, v37, v39, v40, v47, v49, v51, v52,
        v58, v60, v61, v63, v64, v71, v73, v75, v76, v81;
    uint128_t v2, v12, v13, v14;
    void *v3, *v9, *v10;
    int64_t v4, v42, v43, v44, v45, v46, v48, v50, v66, v67, v68, v69, v70, v72, v74;
    uint32_t v5, v7, v8, v11, v16, v21, v27, v29, v32, v41, v54, v55, v56, v65, v78, v79, v80, v82;
    struct s_1446a7090_32 *v6;
    int32_t v15, v28, v30;
    float v19, v38, v62;
    struct s_1446a7090_33 *v31;
    struct s_1446a7090_34 *v33;
    struct s_1446a7090_35 *v34;
    struct s_1446a7090_37 *v53;
    struct s_1446a7090_38 *v57;
    struct s_14109b1e0_0 *v59;
    struct s_1446a7090_36 *v77;
    uint8_t local_418[48];
    uint128_t local_3e8;
    uint128_t local_3d8;
    uint128_t local_3c8;
    uint8_t local_3b0[804];
    uint128_t local_88;

    *(uint8_t *)&local_418[47] = a4;
    if (a3 == NULL) {
        return;
    }
    v1 = ((uint64_t)(sub_1451ad2b0(a3->f0x2a78_32)));
    if (v1 == 0) {
        return;
    }
    local_88 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_88, &local_3c8);
    *(uint32_u *)&local_3b0[800] = 0;
    if ((int32_t)a2->f0x1c98_32 < 1) {
        return;
    }
    v2 = local_3c8;
    v3 = ((char *)((void *)a2)) + 5320;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(((char *)(v3)) + v4 * 40 + 16);
        if (v5 == 0x1ffff) goto continue_b22;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b22;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b22;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b22;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        local_3e8 = *(uint128_t *)(((char *)(v10)) + 112);
        sub_144dc3790(&local_3e8, &local_3d8);
        v11 = *(uint32_u *)(((char *)(v10)) + 156);
        v12 = v_fsub32x4(local_3d8, v2);
        v13 = v_fmul32x4(v12, v12);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if ((uint8_t)sub_145451d40(v11, 33) != 0) {
            v14 = insert128(v14, as_u32(as_f32((uint32_t)v14) + as_f32((uint32_t)v14)), 0, 32);
        }
        if (sub_144dd7510(v11) != 0) {
            v14 = 0x4cbebc20;
        }
        if ((uint8_t)sub_145451d40(v11, 34) == 0) {
            if ((uint8_t)sub_14534c8f0(((struct s_1400016d0_33 *)(v10))) != 0) {
                v14 = 0x4cbebc20;
            }
        }
        v15 = *(uint32_u *)&local_3b0[800];
        v16 = v15 + 1;
        *(uint32_u *)&local_3b0[800] = v16;
        v17 = (uint64_t)local_418 + ((int64_t)v15 << 4);
        *(ptr_u *)(v17 + 104) = v10;
        *(uint32_u *)(v17 + 112) = v14;
        if (v15 < 1) goto continue_b22;
        v18 = (uint64_t)local_418 + ((uint64_t)v16 << 4);
        v19 = *(float_u *)(v18 + 96);
        v20 = *(uint64_u *)(v18 + 88);
        v21 = *(uint32_u *)(v18 + 100);
        v22 = (uint64_t)v16 - 2;
        v23 = (uint64_t)v16 - 1;
        for (;;) {
            v24 = v22 >> 1;
            v25 = (uint64_t)local_418 + (v24 << 4);
            if (!(*(float_u *)(v25 + 112) > v19)) break;
            *(uint128_u *)(local_418 + (v23 << 4) + 104) = *(uint128_u *)(v25 + 104);
            if (v22 <= 1) {
                v23 = 0;
                break;
            }
            v22 = v24 - 1;
            v23 = v24;
        }
        v26 = (uint64_t)local_418 + (v23 << 4);
        *(uint64_u *)(v26 + 104) = v20;
        *(float_u *)(v26 + 112) = v19;
        *(uint32_u *)(v26 + 116) = v21;
    continue_b22:
        v4 = v4 + 1;
    } while (v4 < (int32_t)a2->f0x1c98_32);
    v27 = *(uint32_u *)&local_3b0[800];
    if (v27 == 0) {
        return;
    }
    v28 = 2;
    v29 = v27;
    v30 = 3;
    do {
        if (v28 < 1) {
            if (v30 < 1) {
                v31 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3b0 + ((int64_t)(int32_t)v29 << 4) - 16)));
                *(uint32_u *)&local_3b0[800] = v29 - 1;
                v32 = v31->f0x9c_32;
                v33 = (struct s_1446a7090_34 *)sub_1409ebe80(v32);
                if (v33 != NULL) {
                    if (v33->f0xfa_8 == 0) {
                        if ((uint8_t)sub_1410211a0(v32, 48) != 0) goto L_b85;
                        sub_140d00480(v31, 48);
                        goto L_b85;
                    }
                }
                if ((uint8_t)sub_1410211a0(v32, 98) == 0) {
                    if (sub_144e58980(v32) == 0) {
                        sub_140d00480(v31, 98);
                        v34 = (struct s_1446a7090_35 *)sub_144edb7b0(v31->f0x9c_32);
                        if (v34 != NULL) {
                            sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v34)) + 5408)));
                            v34->f0x15a0_32 = 2000;
                            v34->f0x1520_8 = v34->f0x1520_8 | 0x10;
                        }
                    }
                }
            L_b85:
                v35 = ((uint64_t)(sub_144edb7b0(v31->f0x9c_32)));
                if (v35 == 0 || a1->f0x58_8 != 0) {
                    v28 = 0;
                    goto continue_b81;
                }
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v35))))), 35, 0, 1000, 21);
                v28 = 0;
                goto continue_b81;
            }
            if ((int32_t)v29 >= 2) {
                v36 = (uint64_t)v29 << 4;
                v37 = (uint64_t)local_418 + v36;
                v38 = *(float_u *)(v37 + 96);
                v39 = v37 + 88;
                v40 = *(uint64_u *)v39;
                v41 = *(uint32_u *)(v37 + 100);
                *(uint128_u *)v39 = *(uint128_u *)local_3b0;
                v42 = v36 - 16;
                v43 = (v42 >> 4) - 1;
                v44 = v43 >> 1;
                if (v44 < 1) {
                    v45 = 0;
                } else {
                    v46 = 0;
                    do {
                        v47 = v46 << 1;
                        v48 = v47 + 2;
                        v45 = v47 + 1;
                        if (!(*(float_u *)(local_418 + (v48 << 4) + 112) > *(float_u *)(local_418 + (v45 << 4) + 112))) {
                            v45 = v48;
                        }
                        *(uint128_u *)(local_418 + (v46 << 4) + 104) = *(uint128_u *)(local_418 + (v45 << 4) + 104);
                        v46 = v45;
                    } while (v46 < v44);
                }
                if (((uint8_t)v42 & 0x10) == 0 && v45 == v44) {
                    *(uint128_u *)(local_418 + (v44 << 4) + 104) = *(uint128_u *)(local_418 + (v43 << 4) + 104);
                    v45 = v43;
                }
                if (v45 >= 1) {
                    for (;;) {
                        v49 = v45 - 1;
                        v50 = v49 >> 1;
                        v51 = (uint64_t)local_418 + (v50 << 4);
                        if (!(*(float_u *)(v51 + 112) > v38)) break;
                        *(uint128_u *)(local_418 + (v45 << 4) + 104) = *(uint128_u *)(v51 + 104);
                        if (v49 <= 1) {
                            v45 = 0;
                            break;
                        }
                        v45 = v50;
                    }
                }
                v52 = (uint64_t)local_418 + (v45 << 4);
                *(uint64_u *)(v52 + 104) = v40;
                *(float_u *)(v52 + 112) = v38;
                *(uint32_u *)(v52 + 116) = v41;
                v29 = *(uint32_u *)&local_3b0[800];
            }
            v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3b0 + ((int64_t)(int32_t)v29 << 4) - 16)));
            *(uint32_u *)&local_3b0[800] = v29 - 1;
            v54 = v53->f0x9c_32;
            if ((uint8_t)sub_1410211a0(v54, 98) != 0) {
                v55 = v54;
            } else {
                sub_140d00480(v53, 98);
                v56 = v53->f0x9c_32;
                v57 = (struct s_1446a7090_38 *)sub_144edb7b0(v56);
                if (v57 == NULL) {
                    v55 = v56;
                } else {
                    sub_140d005a0(((struct s_140d005a0_0 *)(((char *)((void *)v57)) + 5408)));
                    v57->f0x15a0_32 = 2000;
                    v57->f0x1520_8 = v57->f0x1520_8 | 0x10;
                    v55 = v53->f0x9c_32;
                }
            }
            v30 = v30 - 1;
            v58 = ((uint64_t)(sub_144edb7b0(v55)));
            if (v58 == 0) {
                v28 = 0;
                goto continue_b81;
            }
            if (a1->f0x58_8 == 0) {
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v58))))), 35, 0, 1000, 21);
            }
            if (*(uint8_t *)&local_418[47] == 0) {
                v28 = 0;
                goto continue_b81;
            }
            v59 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v58)));
            *(uint32_u *)&local_418[32] = 21;
            v28 = 0;
        } else {
            if ((int32_t)v29 >= 2) {
                v60 = (uint64_t)v29 << 4;
                v61 = (uint64_t)local_418 + v60;
                v62 = *(float_u *)(v61 + 96);
                v63 = v61 + 88;
                v64 = *(uint64_u *)v63;
                v65 = *(uint32_u *)(v61 + 100);
                *(uint128_u *)v63 = *(uint128_u *)local_3b0;
                v66 = v60 - 16;
                v67 = (v66 >> 4) - 1;
                v68 = v67 >> 1;
                if (v68 < 1) {
                    v69 = 0;
                } else {
                    v70 = 0;
                    do {
                        v71 = v70 << 1;
                        v72 = v71 + 2;
                        v69 = v71 + 1;
                        if (!(*(float_u *)(local_418 + (v72 << 4) + 112) > *(float_u *)(local_418 + (v69 << 4) + 112))) {
                            v69 = v72;
                        }
                        *(uint128_u *)(local_418 + (v70 << 4) + 104) = *(uint128_u *)(local_418 + (v69 << 4) + 104);
                        v70 = v69;
                    } while (v70 < v68);
                }
                if (((uint8_t)v66 & 0x10) == 0 && v69 == v68) {
                    *(uint128_u *)(local_418 + (v68 << 4) + 104) = *(uint128_u *)(local_418 + (v67 << 4) + 104);
                    v69 = v67;
                }
                if (v69 >= 1) {
                    for (;;) {
                        v73 = v69 - 1;
                        v74 = v73 >> 1;
                        v75 = (uint64_t)local_418 + (v74 << 4);
                        if (!(*(float_u *)(v75 + 112) > v62)) break;
                        *(uint128_u *)(local_418 + (v69 << 4) + 104) = *(uint128_u *)(v75 + 104);
                        if (v73 <= 1) {
                            v69 = 0;
                            break;
                        }
                        v69 = v74;
                    }
                }
                v76 = (uint64_t)local_418 + (v69 << 4);
                *(uint64_u *)(v76 + 104) = v64;
                *(float_u *)(v76 + 112) = v62;
                *(uint32_u *)(v76 + 116) = v65;
                v29 = *(uint32_u *)&local_3b0[800];
            }
            v77 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_3b0 + ((int64_t)(int32_t)v29 << 4) - 16)));
            *(uint32_u *)&local_3b0[800] = v29 - 1;
            v78 = v77->f0x9c_32;
            v79 = a1->f0x58_8 != 0 ? (uint32_t)43 : 97;
            if ((uint8_t)sub_1410211a0(v78, v79) != 0) {
                v80 = v78;
            } else {
                sub_140d00480(v77, v79);
                v80 = v77->f0x9c_32;
            }
            v28 = v28 - 1;
            v81 = ((uint64_t)(sub_144edb7b0(v80)));
            if (v81 == 0) goto continue_b81;
            if (a1->f0x58_8 == 0) {
                sub_14109b1c0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v81))))), 35, 0, 1000, 21);
            }
            if (*(uint8_t *)&local_418[47] == 0) goto continue_b81;
            v59 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v81)));
            *(uint32_u *)&local_418[32] = 21;
        }
        sub_141023060(v59, 0x8cbc2fdb, 0, 3000, *(uint32_u *)&local_418[32]);
    continue_b81:
        v82 = *(uint32_u *)&local_3b0[800];
        v29 = v82;
    } while (v29 != 0);
    return;
}
