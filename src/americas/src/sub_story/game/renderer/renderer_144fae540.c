#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fae540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/system/system_144ecd210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144fae540(uint64_t a1, void *a2)
{
    struct s_144fae540_33 *v1, *v50;
    uint128_t v2;
    struct s_144fae540_34 *v3;
    uint8_t v4, v5, v8, v13, v39, v51, v67, v85;
    void *v6, *v26, *v27, *v30, *v36, *v48, *v57, *v64, *v75, *v82;
    struct s_144fae540_39 *v7;
    uint64_t v9, v11, v16, v17, v28, v31, v32, v34, v35, v49, v53, v56, v60, v62, v63, v65, v69, v71,
        v73, v74, v78, v80, v81, v83, v87, v89, v91;
    struct s_144fae540_40 *v10;
    struct s_144fae540_41 *v12;
    struct s_144fae540_42 *v14;
    struct s_144fae540_36 *v15, *v33;
    struct s_144fae540_35 *v18, *v37, *v61, *v72, *v79, *v90;
    struct s_144fae540_43 *v19;
    struct s_144fae540_44 *v20;
    uint16_t v21, v23, v25, v42, v44, v47, v58, v68, v76, v86;
    struct s_144fae540_45 *v22;
    struct s_144fae540_65 *v24;
    struct s_144fae540_59 *v29;
    struct s_144fae540_49 *v38;
    struct s_144fae540_50 *v40;
    struct s_144fae540_51 *v41;
    struct s_144fae540_52 *v43;
    struct s_144fae540_60 *v45;
    struct s_144fae540_66 *v46;
    struct s_144ece020_0 *v52;
    v256_t v54, v55;
    struct s_144fae540_61 *v59;
    uint32_t v66, v70, v84, v88;
    struct s_144fae540_63 *v77;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b4[12];
    uint8_t local_a8[96];

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 56);
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
    } else {
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
        *(uint32_u *)local_b4 = (uint32_t)(uint16_t)v2 | 0x10000;
        v3 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v4 = v3->f0x8_8;
        v5 = v4;
        if (v4 == 0) {
            sub_1455db994();
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v8 = v7->f0x8_8;
            v9 = *(uint64_u *)v6 + 4840;
            if (v8 != 0) {
                v5 = v8;
            } else {
                sub_1455db994();
                v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v10->f0x8_8;
            }
        } else {
            v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v9 == 0) {
            local_c8 = v9;
            if (v5 == 0) {
                sub_1455db994();
            }
            v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v11 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            v12 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v13 = v12->f0x8_8;
            if (v13 != 0) {
                v5 = v13;
            } else {
                sub_1455db994();
                v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v14->f0x8_8;
            }
            *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
            v15 = (struct s_144fae540_36 *)v1->f0x38_64;
            if (v15 == NULL) {
                v16 = 0xffffffff;
                v9 = local_c8;
            } else {
                v17 = v15->f0xa8_64;
                v18 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v16 = 0;
                v19 = (void *)v18 + 4848;
                for (;;) {
                    if (v5 == 0) {
                        sub_1455db994();
                        v20 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v5 = v20->f0x8_8;
                    }
                    v21 = v18->f0x12ea_16;
                    if (v16 >= v21) break;
                    if (v5 == 0) {
                        sub_1455db994();
                        v22 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v5 = v22->f0x8_8;
                    }
                    if (v19->f0x0_64 != v17) goto continue_144fae88c;
                    v19->f0x8_16 = v19->f0x8_16 + 1;
                    v9 = local_c8;
                    goto L_b4;
                continue_144fae88c:
                    v16 = v16 + 1;
                    v19 = (void *)v19 + 16;
                }
                if (v5 == 0) {
                    sub_1455db994();
                    v23 = v18->f0x12ea_16;
                    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v18->f0x12ea_16 = (uint32_t)v23 + 1;
                    if (v24->f0x8_8 != 0) {
                        v25 = v23;
                    } else {
                        sub_1455db994();
                        v25 = v23;
                    }
                } else {
                    v18->f0x12ea_16 = v21 + 1;
                    v25 = v21;
                }
                v26 = (void *)*(uint64_t __seg_gs *)0x58;
                v27 = (void *)v15->f0xa8_64;
                v28 = *(uint64_u *)v26 + ((uint32_t)v25 << 4);
                *(ptr_u *)(v28 + 4848) = v27;
                *(uint16_u *)(v28 + 4856) = 1;
                sub_1400716e0(v27 + 8);
                v29 = *(ptr_u *)(v26 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v5 = v29->f0x8_8;
                v16 = v25;
                v9 = local_c8;
            }
        } else {
            v16 = 0xffffffff;
        }
    L_b4:
        *(uint64_u *)local_a8 = 0x3f800000;
        *(uint64_u *)&local_a8[8] = 0;
        *(uint64_u *)&local_a8[16] = 0x3f80000000000000;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint64_u *)&local_a8[32] = 0;
        *(uint64_u *)&local_a8[40] = 0x3f800000;
        *(uint128_t *)&local_a8[48] = 0;
        if (v5 == 0) {
            sub_1455db994();
            v30 = (void *)*(uint64_t __seg_gs *)0x58;
            v31 = *(uint64_u *)v30 + 4840;
            if (*(uint8_t *)(*(uint64_u *)(v30 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        } else {
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        }
        if (*(uint16_u *)v31 == 0) {
            local_c8 = v9;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            if (*(uint16_u *)v32 == 0) {
                sub_1400716e0(&g_14a95deb8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint16_u *)v32 = *(uint16_u *)v32 + 1;
            v33 = (struct s_144fae540_36 *)v1->f0x38_64;
            if (v33 == NULL) {
                v34 = 0xffffffff;
                v9 = local_c8;
            } else {
                local_c0 = (uint64_t)a2;
                *(ptr_u *)&local_b4[4] = v33;
                v35 = v33->f0xa8_64;
                v36 = (void *)*(uint64_t __seg_gs *)0x58;
                v37 = *(ptr_u *)v36;
                v38 = *(ptr_u *)(v36 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v39 = v38->f0x8_8;
                v34 = 0;
                v40 = (void *)v37 + 4848;
                for (;;) {
                    if (v39 == 0) {
                        sub_1455db994();
                        v41 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v39 = v41->f0x8_8;
                    }
                    v42 = v37->f0x12ea_16;
                    if (v34 >= v42) break;
                    if (v39 == 0) {
                        sub_1455db994();
                        v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v39 = v43->f0x8_8;
                    }
                    if (v40->f0x0_64 == v35) {
                        v40->f0x8_16 = v40->f0x8_16 + 1;
                        v9 = local_c8;
                        a2 = (void *)local_c0;
                        goto L_b7;
                    }
                    v34 = v34 + 1;
                    v40 = (void *)v40 + 16;
                }
                if (v39 == 0) {
                    sub_1455db994();
                    v44 = v37->f0x12ea_16;
                    v9 = local_c8;
                    v45 = *(ptr_u *)&local_b4[4];
                    v46 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v37->f0x12ea_16 = (uint32_t)v44 + 1;
                    if (v46->f0x8_8 != 0) {
                        v47 = v44;
                    } else {
                        sub_1455db994();
                        v47 = v44;
                    }
                } else {
                    v9 = local_c8;
                    v45 = *(ptr_u *)&local_b4[4];
                    v37->f0x12ea_16 = v42 + 1;
                    v47 = v42;
                }
                a2 = (void *)local_c0;
                v48 = (void *)v45->f0xa8_64;
                v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v47 << 4);
                *(ptr_u *)(v49 + 4848) = v48;
                *(uint16_u *)(v49 + 4856) = 1;
                sub_1400716e0(v48 + 8);
                v34 = v47;
            }
        } else {
            v34 = 0xffffffff;
        }
    L_b7:
        if ((v1->f0x1a_8 & 0x20) != 0) {
            v50 = *(ptr_u *)(v1->f0x38_64 + 176);
            if ((uint8_t)sub_140039400(v50) == 0) {
                v51 = 0;
            } else {
                sub_140039480(local_a8, v50, local_b4);
                v51 = 1;
            }
        } else {
            v52 = (struct s_144ece020_0 *)v1->f0x20_64;
            if (v52 == NULL) {
                v51 = 0;
            } else {
                v53 = sub_144ece020(v52);
                if (v53 == 0) {
                    v51 = 0;
                } else {
                    v54 = *(v256_u *)(v53 + 16);
                    v55 = *(v256_u *)(v53 + 48);
                    *(v256_u *)&local_a8[64] = *(v256_u *)(v53 + 80);
                    *(v256_u *)&local_a8[32] = v55;
                    *(v256_u *)local_a8 = v54;
                    v51 = 1;
                }
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v31 == 0) {
            if ((int32_t)v34 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v56 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v34 << 4);
                v57 = (void *)(v56 + 4856);
                v58 = *(uint16_u *)v57;
                *(uint16_u *)v57 = v58 - 1;
                if (v58 == 1) {
                    v59 = *(ptr_u *)(v56 + 4848);
                    v60 = v59->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v61 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v61->f0x1440_8 = 1;
                        v62 = sub_1400063f0();
                        v61->f0x1438_64 = v62;
                    } else {
                        v62 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v62 != v60) {
                        sub_1402c59f0((void *)v59 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v63 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v63 = *(uint16_u *)v63 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v64 = (void *)*(uint64_t __seg_gs *)0x58;
                v65 = *(uint64_u *)v64 + 4976;
                v66 = (uint32_t)*(uint16_u *)v65 - 1;
                v67 = *(uint8_t *)(*(uint64_u *)(v64 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v65 = v66;
                if (v67 != 0) {
                    v68 = v66;
                } else {
                    sub_1455db994();
                    v68 = *(uint16_u *)v65;
                }
            } else {
                v69 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v70 = (uint32_t)*(uint16_u *)v69 - 1;
                *(uint16_u *)v69 = v70;
                v68 = v70;
            }
            if (v68 == 0) {
                v71 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v72 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v72->f0x1440_8 = 1;
                    v73 = sub_1400063f0();
                    v72->f0x1438_64 = v73;
                } else {
                    v73 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v73 != v71) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if (v51 == 0) {
            *(uint128_t *)a2 = 0;
        } else {
            *(uint128_t *)a2 = *(uint128_t *)&local_a8[80];
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v9 != 0) {
            return;
        }
        if ((int32_t)v16 >= 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v16 << 4);
            v75 = (void *)(v74 + 4856);
            v76 = *(uint16_u *)v75;
            *(uint16_u *)v75 = v76 - 1;
            if (v76 == 1) {
                v77 = *(ptr_u *)(v74 + 4848);
                v78 = v77->f0x20_64;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v79 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v79->f0x1440_8 = 1;
                    v80 = sub_1400063f0();
                    v79->f0x1438_64 = v80;
                } else {
                    v80 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v80 != v78) {
                    sub_1402c59f0((void *)v77 + 8);
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v81 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v81 = *(uint16_u *)v81 - 1;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v82 = (void *)*(uint64_t __seg_gs *)0x58;
            v83 = *(uint64_u *)v82 + 4976;
            v84 = (uint32_t)*(uint16_u *)v83 - 1;
            v85 = *(uint8_t *)(*(uint64_u *)(v82 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)v83 = v84;
            if (v85 != 0) {
                v86 = v84;
            } else {
                sub_1455db994();
                v86 = *(uint16_u *)v83;
            }
        } else {
            v87 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v88 = (uint32_t)*(uint16_u *)v87 - 1;
            *(uint16_u *)v87 = v88;
            v86 = v88;
        }
        if (v86 != 0) {
            return;
        }
        v89 = *(uint64_u *)&g_14a95ded0;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v90 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v90->f0x1440_8 = 1;
            v91 = sub_1400063f0();
            v90->f0x1438_64 = v91;
        } else {
            v91 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v91 != v89) {
            sub_1402c59f0(&g_14a95deb8);
        }
    }
    return;
}
