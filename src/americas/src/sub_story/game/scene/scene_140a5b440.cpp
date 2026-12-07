#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a5b440.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/audio/audio_1454530e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_14651c380::vf116(uint32_t a2, uint64_t a3, struct class_14651ccc0 *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    struct s_140a5b440_33 *v1;
    struct s_140a5b440_34 *v2;
    void *v3, *v8, *v13, *v25, *v45, *v52, *v59, *v70, *v77;
    uint8_t v4, v5, v17, v43, v48, v62, v80;
    uint64_t v6, v9, v10, v12, v14, v26, v29, v30, v31, v33, v37, v39, v42, v51, v55, v57, v58, v60, v64,
        v66, v68, v69, v73, v75, v76, v78, v82, v84, v86;
    struct s_140a5b440_35 *v7;
    struct s_140a5b440_38 *v11, *v27;
    struct s_140a5b440_36 *v15, *v56, *v67, *v74, *v85;
    struct s_140a5b440_47 *v16;
    struct s_140a5b440_48 *v18;
    struct s_140a5b440_49 *v19;
    uint16_t v20, v22, v24, v53, v63, v71, v81;
    struct s_140a5b440_50 *v21;
    struct s_140a5b440_53 *v23;
    struct class_1466228f0 *v28;
    struct s_140a5b440_39 *v32;
    uint32_t v34, v61, v65, v79, v83;
    struct s_140a5b440_54 *v35;
    struct s_140a5b440_52 *v36;
    struct s_140a5b440_56 *v38;
    uint128_t v40, v44, v46, v47;
    struct s_140a5b440_55 *v41;
    float v49, v50;
    struct s_140a5b440_59 *v54;
    struct s_140a5b440_42 *v72;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0;
    uint8_t local_c8;
    uint8_t local_bd;
    uint16_t local_bc;
    uint8_t local_b9;
    uint64_t local_b8;
    uint32_t local_ac;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140a5b440_33 *)this->f0x48_64;
    if (((v1 == NULL) | ((this->f0x154_8 & 1) == 0)) != 0) {
        return;
    }
    v2 = (struct s_140a5b440_34 *)v1->f0x20_64;
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x99_8 & 7) != 4 || (this->f0x1c_8 & 8) == 0) {
        return;
    }
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    local_b9 = a8;
    v4 = a7;
    v5 = v4;
    v6 = a5;
    v7 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    local_a0 = (uint64_t)a4;
    local_ac = a2;
    local_a8 = a3;
    if (v7->f0x8_8 == 0) {
        sub_1455db994();
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v8)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v9 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v10 == 0) {
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14a95deb8)));
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
        v11 = (struct s_140a5b440_38 *)this->f0x38_64;
        if (v11 == NULL) {
            v12 = 0xffffffff;
        } else {
            local_bd = v4;
            local_b8 = v6;
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = v11->f0xa8_64;
            v15 = ((struct s_140064630_40 *)(*(ptr_u *)v13));
            v16 = ((struct s_140003a10_33 *)(*(ptr_u *)(((char *)(v13)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v17 = v16->f0x8_8;
            v12 = 0;
            v18 = ((struct s_140a5b440_48 *)(((char *)((void *)v15)) + 4848));
            for (;;) {
                if (v17 == 0) {
                    sub_1455db994();
                    v19 = ((struct s_140a5b440_48 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v17 = v19->f0x8_8;
                }
                v20 = v15->f0x12ea_16;
                if (v12 >= v20) break;
                if (v17 == 0) {
                    sub_1455db994();
                    v21 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v17 = v21->f0x8_8;
                }
                if (v18->f0x0_64 == v14) {
                    v18->f0x8_16 = v18->f0x8_16 + 1;
                    v6 = local_b8;
                    v5 = local_bd;
                    goto L_b10;
                }
                v12 = v12 + 1;
                v18 = ((struct s_140a5b440_48 *)(((char *)((void *)v18)) + 16));
            }
            if (v17 == 0) {
                sub_1455db994();
                v22 = v15->f0x12ea_16;
                v6 = local_b8;
                v5 = local_bd;
                v23 = ((struct s_140a5b440_53 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v15->f0x12ea_16 = (uint32_t)v22 + 1;
                if (v23->f0x8_8 != 0) {
                    v24 = v22;
                } else {
                    sub_1455db994();
                    v24 = v22;
                }
            } else {
                v6 = local_b8;
                v5 = local_bd;
                v15->f0x12ea_16 = v20 + 1;
                v24 = v20;
            }
            v25 = (void *)v11->f0xa8_64;
            v26 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v24 << 4);
            *(ptr_u *)(v26 + 4848) = v25;
            *(uint16_u *)(v26 + 4856) = 1;
            sub_1400716e0(((struct s_1400716e0_0 *)(((char *)(v25)) + 8)));
            v12 = v24;
        }
    } else {
        v12 = 0xffffffff;
    }
L_b10:
    v27 = (struct s_140a5b440_38 *)this->f0x38_64;
    if (v27 != NULL) {
        v28 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v29 = v27->f0xb0_64;
        v30 = (uint32_t)v29 >> 16;
        v31 = v28->f0x28_64 + ((uint32_t)(uint16_t)v29 << 4);
        if (*(uint16_u *)(v31 + 8) == (uint16_t)(v29 >> 16)) {
            v32 = ((struct class_146208640 *)(*(ptr_u *)v31));
            if (v32 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 22))(v32, v30, v28)   != 0 && v32->f0x155_8 != 13) {
                    v33 = sub_140193d70(v32, v29, 1);
                    local_b8 = v6;
                    local_bd = v5;
                    if ((uint16_t)v33 == 0xffff) {
                        local_bc = 0xffff;
                    } else {
                        local_bc = *(uint16_u *)(*(uint64_u *)(v32->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v33 * 5) << 4) + 72);
                    }
                    v34 = local_ac;
                    v35 = ((struct s_140a5b440_54 *)(*(ptr_u *)local_a8));
                    if (v35 != NULL) {
                        v36 = (struct s_140a5b440_52 *)v32->f0x1a8_64;
                        v37 = (int64_t)(int16_t)local_bc * 112;
                        if (v34 == 0) {
                            for (;;) {
                                if ((*(uint8_t *)(v36->f0x20_64 + v37) & 2) == 0) {
                                    v38 = (struct s_140a5b440_56 *)sub_145165400();
                                    v39 = local_a0;
                                    local_98 = *(uint128_t *)(v38->f0x8_64 + v35->f0x70_16 * v38->f0x14_32 + 64);
                                    sub_1454530e0(v32, &local_88, local_bc, &local_98, v39);
                                    v40 = local_88;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) != 0) break;
                                }
                                v35 = (struct s_140a5b440_54 *)v35->f0x20_64;
                                if (v35 == NULL) goto L_b76;
                            }
                        } else {
                            for (;;) {
                                if ((*(uint8_t *)(v36->f0x20_64 + v37) & 2) == 0) {
                                    v41 = (struct s_140a5b440_55 *)sub_145165400();
                                    v42 = local_a0;
                                    local_98 = *(uint128_u *)(v41->f0x8_64 + v35->f0x70_16 * v41->f0x14_32 + 64) ^ u128(0x8000000080000000, 0x8000000080000000);
                                    sub_1454530e0(v32, &local_88, local_bc, &local_98, v42);
                                    v40 = local_88;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v40, 0)) & 7) != 0) break;
                                }
                                v35 = (struct s_140a5b440_54 *)v35->f0x20_64;
                                if (v35 == NULL) goto L_b76;
                            }
                        }
                        v43 = local_b9;
                        local_78 = 0;
                        v44 = v35->f0x64_32;
                        v45 = (void *)(uint64_t)this->vt;
                        v46 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
                        local_c8 = v43;
                        v48 = local_bd;
                        local_d8 = (uint64_t)&local_78;
                        local_e8 = v29;
                        local_e0 = 0xffffffff00000000;
                        local_d0 = v48;
                        v49 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)));
                        v50 = as_f32(rsqrtss(as_u32(v49)));
                        ((struct class_14651c380_vtbl *)v45)->vf42(this, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v49), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v50 * v50 * v49, -0.5f, 0.5f), v50, v50) * v49), 0, 32), v44, local_b8);
                    }
                L_b76:
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    if (*(uint16_u *)v9 != 0) {
                        return;
                    }
                    if ((int32_t)v12 >= 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v51 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
                        v52 = (void *)(v51 + 4856);
                        v53 = *(uint16_u *)v52;
                        *(uint16_u *)v52 = v53 - 1;
                        if (v53 == 1) {
                            v54 = ((struct s_1402e2860_41 *)(*(ptr_u *)(v51 + 4848)));
                            v55 = v54->f0x20_64;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v56 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v56->f0x1440_8 = 1;
                                v57 = sub_1400063f0();
                                v56->f0x1438_64 = v57;
                            } else {
                                v57 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v57 != v55) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v54)) + 8)));
                            }
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                            *(uint16_u *)v58 = *(uint16_u *)v58 - 1;
                        }
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v59 = (void *)*(uint64_t __seg_gs *)0x58;
                        v60 = *(uint64_u *)v59 + 4976;
                        v61 = (uint32_t)*(uint16_u *)v60 - 1;
                        v62 = *(uint8_t *)(*(uint64_u *)(((char *)(v59)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                        *(uint16_u *)v60 = v61;
                        if (v62 != 0) {
                            v63 = v61;
                        } else {
                            sub_1455db994();
                            v63 = *(uint16_u *)v60;
                        }
                    } else {
                        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                        v65 = (uint32_t)*(uint16_u *)v64 - 1;
                        *(uint16_u *)v64 = v65;
                        v63 = v65;
                    }
                    if (v63 != 0) {
                        return;
                    }
                    v66 = *(uint64_u *)&g_14a95ded0;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v67 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                        v67->f0x1440_8 = 1;
                        v68 = sub_1400063f0();
                        v67->f0x1438_64 = v68;
                    } else {
                        v68 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v68 == v66) {
                        return;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8)));
                    return;
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v9 != 0) {
        return;
    }
    if ((int32_t)v12 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
        v70 = (void *)(v69 + 4856);
        v71 = *(uint16_u *)v70;
        *(uint16_u *)v70 = v71 - 1;
        if (v71 == 1) {
            v72 = ((struct s_1402e2860_41 *)(*(ptr_u *)(v69 + 4848)));
            v73 = v72->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v74 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v74->f0x1440_8 = 1;
                v75 = sub_1400063f0();
                v74->f0x1438_64 = v75;
            } else {
                v75 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v75 != v73) {
                sub_1402c59f0(((struct s_140007c20_0 *)(((char *)((void *)v72)) + 8)));
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v76 = *(uint16_u *)v76 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v77 = (void *)*(uint64_t __seg_gs *)0x58;
        v78 = *(uint64_u *)v77 + 4976;
        v79 = (uint32_t)*(uint16_u *)v78 - 1;
        v80 = *(uint8_t *)(*(uint64_u *)(((char *)(v77)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v78 = v79;
        if (v80 != 0) {
            v81 = v79;
        } else {
            sub_1455db994();
            v81 = *(uint16_u *)v78;
        }
    } else {
        v82 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v83 = (uint32_t)*(uint16_u *)v82 - 1;
        *(uint16_u *)v82 = v83;
        v81 = v83;
    }
    if (v81 != 0) {
        return;
    }
    v84 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v85 = ((struct s_140064630_40 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        v85->f0x1440_8 = 1;
        v86 = sub_1400063f0();
        v85->f0x1438_64 = v86;
    } else {
        v86 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v86 != v84) {
        sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95deb8))); return;
    }
    return;
}
