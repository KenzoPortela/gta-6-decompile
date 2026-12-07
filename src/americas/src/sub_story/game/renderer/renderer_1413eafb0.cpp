#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eafb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_140956e70.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/control/control_1410365d0.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413eaf30.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd5f0.h"

int32_t class_146495c20::vf50(struct s_14014d5f0_0 *a2)
{
    uint64_t v1, v4, v6, v7, v12, v16, v17, v18, v19, v21, v27, v38, v47;
    struct s_1413eafb0_32 *v2;
    struct s_1413eafb0_33 *v3;
    void *v5;
    struct s_1413eafb0_35 *v8, *v33;
    struct s_1413eafb0_36 *v9;
    struct s_1413eafb0_34 *v10, *v31;
    uint32_t v11, v13, v20, v24, v26, v29, v30;
    struct s_1413eafb0_37 *v14;
    struct s_1413eafb0_38 *v15;
    struct s_1413eafb0_47 *v22;
    struct s_1413eafb0_48 *v23;
    struct s_1413eafb0_39 *v25;
    struct s_1413eafb0_46 *v28;
    struct s_1413eafb0_40 *v32;
    struct s_1413eafb0_41 *v34;
    struct s_1413eafb0_42 *v35;
    struct s_1413eafb0_43 *v36;
    uint8_t v37;
    bool v39;
    struct s_144e40a00_0 *v40;
    float v41, v45, v46, v49, v53, v54;
    uint128_t v42, v43, v44, v50, v51, v52;
    struct s_144e40a00_0 *v48;
    uint8_t local_58[16];

    if (this->f0xa51_8 != 0) {
        v1 = 22;
    } else {
        v2 = (struct s_1413eafb0_32 *)sub_144f200a0(this->f0x58_32);
        if (v2 == NULL) {
            v1 = 33;
        } else {
            if ((a2->f0x72_8 & 8) == 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf171)(this)   == 0) {
                    return 86;
                }
            }
            v3 = (struct s_1413eafb0_33 *)a2->f0x10_64;
            if (v3 == NULL) {
                v1 = 514;
            } else {
                if ((int8_t)a2->f0x70_8 < 0 && (a2->f0x71_8 & 0x20) == 0) {
                    v4 = sub_144de7c70(v3->f0x10_32);
                    if (((v4 != 0) & (v4 != (uint64_t)v2)) != 0) {
                        return 55;
                    }
                }
                v5 = ((char *)((void *)this)) + 48;
                v6 = this->vt->vf172(this);
                v7 = this->vt->vf169(this);
                v1 = sub_141036730(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400ca9a0_35 *)(v5)), (uint8_t)v7, (uint8_t)v6);
                if ((uint32_t)v1 != 1) {
                    return v1;
                }
                v8 = (struct s_1413eafb0_35 *)a2->f0x38_64;
                if (v8 != NULL) {
                    v9 = (struct s_1413eafb0_36 *)sub_144ef6280(v8->f0x9c_32);
                    if (v9 != NULL) {
                        if ((int32_t)v9->f0x2c_32 < 0 || (int32_t)v9->f0xb8_32 < 0) {
                            return 45;
                        }
                    }
                }
                v10 = (struct s_1413eafb0_34 *)a2->f0x0_64;
                v11 = v10->f0x9c_32;
                v12 = sub_144ef6280(v11);
                if (v12 != 0) {
                    if ((*(uint8_t *)(v12 + 89) & 2) != 0 || (*(uint8_t *)(v12 + 229) & 2) != 0) {
                        return 42;
                    }
                }
                v13 = v2->f0x9c_32;
                if ((uint8_t)sub_144ed25d0(v13) != 0) {
                    v1 = 87;
                } else {
                    v14 = (struct s_1413eafb0_37 *)sub_14504fd40(v10);
                    if (v14 != NULL) {
                        if ((uint8_t)sub_144e737c0(((struct s_14004a9e0_33 *)(v14->f0x70_64)), ((struct s_14004a9e0_33 *)(v14->f0x78_64)), 7) != 0) {
                            return 69;
                        }
                    }
                    if ((uint8_t)sub_1450e1ac0(v11) != 0) {
                        v1 = 90;
                    } else {
                        v15 = (struct s_1413eafb0_38 *)sub_144fab120(v13);
                        if (v15 != NULL) {
                            if (*(uint8_t *)(v15->f0x198_64 + 119) != 1) {
                                return 94;
                            }
                            if ((uint8_t)sub_1405e4870(v2) == 0) {
                                return 92;
                            }
                        }
                        if ((uint8_t)sub_1404f6530(v3, 0) != 0) {
                            if ((uint8_t)sub_1404f60e0(v3, 0) == 0) {
                                if ((uint8_t)sub_140956e70(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2) == 0) {
                                    *(uint8_t *)local_58 = 0;
                                    v16 = sub_140bc9470(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)), local_58);
                                    v17 = sub_1413eaf30(((struct s_1400016d0_33 *)(a2->f0x0_64)), ((struct s_1400016d0_33 *)(a2->f0x38_64)));
                                    v18 = sub_140bc9570(v2->f0x9c_32);
                                    v19 = sub_1404f6bd0(((struct s_1400016d0_33 *)(a2->f0x0_64)), v2);
                                    if ((uint8_t)v16 == 0 && (uint8_t)v17 == 0 && (uint8_t)v18 == 0 && (uint8_t)v19 == 0) {
                                        v20 = v2->f0x9c_32;
                                        v21 = ((uint64_t)(sub_144ef6110(v20)));
                                        if (v21 == 0) {
                                            return 182;
                                        }
                                        if ((*(uint8_t *)(((char *)(sub_144ef6100(((void *)(v21))))) + 8) & 0x40) == 0) {
                                            return 182;
                                        }
                                        v22 = (struct s_1413eafb0_47 *)sub_144efb210(v20);
                                        if (v22 == NULL) {
                                            return 182;
                                        }
                                        if ((uint8_t)sub_140083270(v22->f0x18c_32) == 0) {
                                            v23 = (struct s_1413eafb0_48 *)sub_1408e7d50(v22->f0x184_32);
                                            if (v23 == NULL || (int32_t)v23->f0x204_32 <= 0) {
                                                return 182;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        v24 = *(uint32_u *)(a2->f0x0_64 + 156);
                        if ((uint8_t)sub_1452dd5f0(v24, 0) != 0) {
                            if ((uint8_t)sub_1424b93f0(v24) != 0) {
                                return 626;
                            }
                        }
                        v25 = (struct s_1413eafb0_39 *)sub_145226dc0(v2->f0x9c_32);
                        if (v25 != NULL) {
                            v26 = v25->f0x664_32;
                            if (v26 == 0x1ffff) {
                                v27 = 0;
                            } else {
                                v28 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                                v29 = v26 & 0x1ffff;
                                v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
                                if ((~v30 & v28->f0x30_32) != 0) {
                                    v27 = 0;
                                } else if ((v30 & 0x7fe0000) != (v26 & 0xfffe0000)) {
                                    v27 = 0;
                                } else {
                                    v27 = v29 * v28->f0x8_32 + v28->f0x0_64;
                                }
                            }
                            v31 = (struct s_1413eafb0_34 *)a2->f0x0_64;
                            if (v27 == (uint64_t)v31) {
                                if ((uint8_t)sub_1406ceb60(v31->f0x9c_32) != 0) {
                                    return 642;
                                }
                            }
                        }
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf175)(this)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf176)(this)   == 0) {
                                return 1;
                            }
                        }
                        v32 = (struct s_1413eafb0_40 *)sub_144dd7540(*(uint32_u *)(a2->f0x0_64 + 156));
                        v33 = (struct s_1413eafb0_35 *)a2->f0x38_64;
                        if (v33 == NULL) {
                            return 1;
                        }
                        v34 = (struct s_1413eafb0_41 *)sub_144dd7540(v33->f0x9c_32);
                        if (v32 == NULL || v34 == NULL) {
                            return 1;
                        }
                        if ((v34->f0x10_8 & 0x20) == 0) {
                            v35 = NULL;
                        } else {
                            v35 = (struct s_1413eafb0_42 *)v34->f0x898_64;
                        }
                        if ((v32->f0x10_8 & 0x20) == 0) {
                            v36 = NULL;
                        } else {
                            v36 = (struct s_1413eafb0_43 *)v32->f0x898_64;
                        }
                        v37 = !((this->f0x8c_32 >> 13) & 1) & (this->f0x88_8 >> 6);
                        v38 = this->vt->vf175(this);
                        v39 = (void *)v35 == v36;
                        if (!v39 && v35 != NULL && (uint8_t)v38 != 0) {
                            v40 = (struct s_144e40a00_0 *)sub_1450bb780(v35->f0x9c_32);
                            if (v40 != NULL) {
                                v41 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf173)(this));
                                if (v37 != 0) {
                                    v41 = v41 + 5.0f;
                                }
                                sub_144e40a00(v40, local_58);
                                v42 = *(uint128_t *)local_58;
                                v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
                                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                                v46 = as_f32(rsqrtss(as_u32(v45)));
                                if (as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32))) > v41) {
                                    return 185;
                                }
                            }
                        }
                        v47 = this->vt->vf176(this);
                        if (v39 || v36 == NULL || (uint8_t)v47 == 0) {
                            return 1;
                        }
                        v48 = (struct s_144e40a00_0 *)sub_1450bb780(v36->f0x9c_32);
                        if (v48 != NULL) {
                            v49 = as_f32(((uint32_t (*)(FD_ANYARGS))this->vt->vf174)(this));
                            if (v37 != 0) {
                                v49 = v49 + 5.0f;
                            }
                            sub_144e40a00(v48, local_58);
                            v50 = *(uint128_t *)local_58;
                            v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                            v53 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)));
                            v54 = as_f32(rsqrtss(as_u32(v53)));
                            if (as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v53), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v54 * v54 * v53, -0.5f, 0.5f), v54, v54) * v53), 0, 32))) > v49) {
                                return 185;
                            }
                        }
                        v1 = 1;
                    }
                }
            }
        }
    }
    return v1;
}
