#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1840.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f9a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1413ab740(struct s_1413ab740_0 *a1, struct s_1413ab740_1 *a2, float a3, float a4, uint32_t a5, uint8_t a6, uint32_t a7, uint32_t a8)
{
    float v1, v2, v3, v68, v73, v74;
    uint8_t v4, v16, v28, v30, v42, v60, v75;
    struct s_1413ab740_33 *v5;
    bool v6, v67;
    void *v7, *v13, *v24, *v32, *v39, *v50, *v57, *v71;
    uint64_t v8, v9, v11, v12, v25, v31, v35, v37, v38, v40, v44, v46, v48, v49, v53, v55, v56, v58, v62,
        v64, v66, v70;
    struct s_1413ab740_37 *v10, *v26;
    struct s_1413ab740_35 *v14, *v36, *v47, *v54, *v65;
    struct s_1413ab740_50 *v15;
    struct s_1413ab740_51 *v17;
    struct s_1413ab740_52 *v18;
    uint16_t v19, v21, v23, v33, v43, v51, v61;
    struct s_1413ab740_53 *v20;
    struct s_1413ab740_56 *v22;
    struct s_1413ab740_43 *v27;
    struct s_1413ab740_38 *v29;
    struct s_1413ab740_40 *v34;
    uint32_t v41, v45, v59, v63;
    struct s_1413ab740_45 *v52;
    struct s_1413ab740_55 *v69;
    uint128_t v72;
    uint64_t local_88;
    uint64_t local_80;

    v1 = as_f32(a7);
    v2 = as_f32(a5);
    v3 = as_f32(a8);
    v4 = a6;
    if (((a1 == NULL) | (a2 == NULL)) != 0) {
        return 0;
    }
    if ((a1->f0x36_8 & 6) != 0 || (a1->f0x31_8 & 0x41) != 0) {
        return 0;
    }
    if (a1->f0x30_8 == 2) {
        return 0;
    }
    v5 = (struct s_1413ab740_33 *)sub_144e258f0(a1);
    v6 = v5 == NULL;
    if ((v6 | v4) == 0 && (v5->f0x1b8_8 & 1) == 0) {
        return 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 4840;
        if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v8 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v9 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v9 = *(uint16_u *)v9 + 1;
        v10 = (struct s_1413ab740_37 *)a2->f0x38_64;
        if (v10 == NULL) {
            v11 = 0xffffffff;
        } else {
            local_80 = (uint64_t)v5;
            local_88 = (uint64_t)v10;
            v12 = v10->f0xa8_64;
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            v14 = *(ptr_u *)v13;
            v15 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v15->f0x8_8;
            v11 = 0;
            v17 = (void *)v14 + 4848;
            for (;;) {
                if (v16 == 0) {
                    sub_1455db994();
                    v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v18->f0x8_8;
                }
                v19 = v14->f0x12ea_16;
                if (v11 >= v19) break;
                if (v16 == 0) {
                    sub_1455db994();
                    v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v16 = v20->f0x8_8;
                }
                if (v17->f0x0_64 == v12) {
                    v17->f0x8_16 = v17->f0x8_16 + 1;
                    goto L_b11;
                }
                v11 = v11 + 1;
                v17 = (void *)v17 + 16;
            }
            if (v16 == 0) {
                sub_1455db994();
                v21 = v14->f0x12ea_16;
                v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v14->f0x12ea_16 = (uint32_t)v21 + 1;
                if (v22->f0x8_8 != 0) {
                    v23 = v21;
                } else {
                    sub_1455db994();
                    v23 = v21;
                }
            } else {
                v14->f0x12ea_16 = v19 + 1;
                v23 = v19;
            }
            v24 = (void *)v10->f0xa8_64;
            v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v23 << 4);
            *(ptr_u *)(v25 + 4848) = v24;
            *(uint16_u *)(v25 + 4856) = 1;
            sub_1400716e0(v24 + 8);
            v11 = v23;
        }
    } else {
        v11 = 0xffffffff;
    }
L_b11:
    v26 = (struct s_1413ab740_37 *)a2->f0x38_64;
    if (v26 == NULL || (a2->f0x1a_8 & 0x20) == 0 || (a2->f0x1c_8 & 8) != 0) {
        v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v28 = v27->f0x8_8;
    } else {
        v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v30 = v29->f0x8_8;
        if (v26->f0xbc_f32 > v3) {
            if (v30 == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)v8 != 0) {
                return 0;
            }
            if ((int32_t)v11 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v11 << 4);
                v32 = (void *)(v31 + 4856);
                v33 = *(uint16_u *)v32;
                *(uint16_u *)v32 = v33 - 1;
                if (v33 == 1) {
                    v34 = *(ptr_u *)(v31 + 4848);
                    v35 = v34->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v36->f0x1440_8 = 1;
                        v37 = sub_1400063f0();
                        v36->f0x1438_64 = v37;
                    } else {
                        v37 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v37 != v35) {
                        sub_1402c59f0((void *)v34 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v39 = (void *)*(uint64_t __seg_gs *)0x58;
                v40 = *(uint64_u *)v39 + 4976;
                v41 = (uint32_t)*(uint16_u *)v40 - 1;
                v42 = *(uint8_t *)(*(uint64_u *)(v39 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v40 = v41;
                if (v42 != 0) {
                    v43 = v41;
                } else {
                    sub_1455db994();
                    v43 = *(uint16_u *)v40;
                }
            } else {
                v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v45 = (uint32_t)*(uint16_u *)v44 - 1;
                *(uint16_u *)v44 = v45;
                v43 = v45;
            }
            if (v43 != 0) {
                return 0;
            }
            v46 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v47 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v47->f0x1440_8 = 1;
                v48 = sub_1400063f0();
                v47->f0x1438_64 = v48;
            } else {
                v48 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v48 == v46) {
                return 0;
            }
            sub_1402c59f0(&g_14a95deb8);
            return 0;
        }
        v28 = v30;
    }
    if (v28 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v8 == 0) {
        if ((int32_t)v11 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v11 << 4);
            v50 = (void *)(v49 + 4856);
            v51 = *(uint16_u *)v50;
            *(uint16_u *)v50 = v51 - 1;
            if (v51 == 1) {
                v52 = *(ptr_u *)(v49 + 4848);
                v53 = v52->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v54 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v54->f0x1440_8 = 1;
                    v55 = sub_1400063f0();
                    v54->f0x1438_64 = v55;
                } else {
                    v55 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v55 != v53) {
                    sub_1402c59f0((void *)v52 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v56 = *(uint16_u *)v56 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v57 = (void *)*(uint64_t __seg_gs *)0x58;
            v58 = *(uint64_u *)v57 + 4976;
            v59 = (uint32_t)*(uint16_u *)v58 - 1;
            v60 = *(uint8_t *)(*(uint64_u *)(v57 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v58 = v59;
            if (v60 != 0) {
                v61 = v59;
            } else {
                sub_1455db994();
                v61 = *(uint16_u *)v58;
            }
        } else {
            v62 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v63 = (uint32_t)*(uint16_u *)v62 - 1;
            *(uint16_u *)v62 = v63;
            v61 = v63;
        }
        if (v61 == 0) {
            v64 = *(uint64_u *)&g_14a95ded0;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v65->f0x1440_8 = 1;
                v66 = sub_1400063f0();
                v65->f0x1438_64 = v66;
            } else {
                v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v66 != v64) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
    }
    v67 = a1->f0x30_8 != 4;
    if (v6) {
        v68 = a3;
    } else {
        v68 = a4;
    }
    if ((v6 | v67) == 0) {
        if ((uint8_t)sub_144e3f9a0(a1->f0x9c_32) != 0) {
            v68 = a3;
        } else {
            v68 = a4;
        }
    }
    v69 = (struct s_1413ab740_55 *)a2->f0x8_64;
    if (!(v68 > as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v69, 6))(v69)))) {
        return 0;
    }
    if (!v67) {
        v70 = sub_144e3f9a0(a1->f0x9c_32);
        if ((uint8_t)v70 != 0) {
            if (a1->f0xc0_16 != 12) {
                if (a1->f0xc2_16 != 12) {
                    return 1;
                }
            }
        }
    }
    v71 = *(ptr_u *)(a2->f0x8_64 + 32);
    v72 = v_fsub32x4(*(uint128_t *)(v71 + 32), *(uint128_u *)(v71 + 48));
    v73 = f32_max_x86(as_f32((uint32_t)v72), as_f32((uint32_t)v_shuffle32x4(v72, v72, 1, 1, 3, 3)));
    v74 = as_f32((uint32_t)v_shuffle64x2(v72, v72, 1, 2));
    if (v2 > v73 * v74) {
        v75 = 1;
        if (v1 > f32_max_x86(v73, v74)) {
            return v75;
        }
    }
    return 0;
}
