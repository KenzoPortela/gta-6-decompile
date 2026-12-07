#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/scene/scene_140038aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14551dd20(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t v1, v48, v90;
    struct s_14551dd20_33 *v2;
    uint64_t v3, v6, v7, v13, v18, v19, v21, v22, v25, v27, v29, v31, v36, v39, v40, v42, v46, v52, v58,
        v63, v64, v66, v67, v70, v72, v74, v76, v80, v82, v83, v84, v86, v88, v93, v97, v99, v100, v101,
        v103, v105;
    struct s_14551dd20_34 *v4;
    uint32_t v5, v9, v11, v33, v44, v54, v56;
    uint16_t v8, v14, v30, v32, v53, v59, v78, v85, v95, v102;
    struct s_14551dd20_36 *v10, *v34, *v47, *v51, *v55, *v75;
    void *v12, *v20, *v23, *v24, *v28, *v35, *v45, *v57, *v65, *v68, *v69, *v73, *v77, *v91, *v94;
    struct s_14551dd20_39 *v15;
    uint8_t v16, v17, v38, v61, v62;
    struct s_14551dd20_43 *v26;
    struct s_14551dd20_46 *v37;
    struct s_14551dd20_47 *v41;
    struct s_14551dd20_48 *v43;
    struct s_14551dd20_37 *v49, *v50;
    struct s_14551dd20_41 *v60;
    struct s_14551dd20_45 *v71;
    struct s_14551dd20_44 *v79;
    struct s_14551dd20_35 *v81, *v87, *v98, *v104;
    struct s_144e43960_0 *v89;
    int32_t v92;
    struct s_14551dd20_42 *v96;
    uint32_t local_104;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_ec;
    uint8_t local_e8[24];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a3;
    v2 = *(ptr_u *)&g_14abbf348;
    *(uint128_t *)a2 = 0;
    v3 = v2->f0x28_64 + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        return;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return;
    }
    v5 = a4;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v6 == 0) {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v8 = *(uint16_u *)v7;
        if (v8 != 0) {
            v9 = v8;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v9 = *(uint16_u *)v7;
        }
        *(uint16_u *)v7 = v9 + 1;
        v10 = (struct s_14551dd20_36 *)v4->f0x38_64;
        if (v10 == NULL) {
            v11 = 0xffffffff;
        } else {
            v12 = (void *)*(uint64_t __seg_gs *)0x58;
            local_100 = (uint64_t)a2;
            v13 = *(uint64_u *)v12 + 4842;
            v14 = *(uint16_u *)v13;
            v15 = *(ptr_u *)(v12 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v16 = v15->f0x8_8;
            v17 = v16;
            if (v14 == 0) {
                v18 = 0;
            } else {
                local_104 = a4;
                v19 = v10->f0xa8_64;
                if (v16 != 0) {
                    v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v21 = 0;
                    while (*(uint64_u *)v20 != v19) {
                        v21 = v21 + 1;
                        if (v14 == v21) {
                            v5 = local_104;
                            *(uint16_u *)v13 = v14 + 1;
                            v18 = v14;
                            goto L_b59;
                        }
                        v20 = v20 + 16;
                    }
                    a2 = (void *)local_100;
                    v5 = local_104;
                    v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v21 << 4) + 4856;
                    *(uint16_u *)v22 = *(uint16_u *)v22 + 1;
                    v11 = (uint16_t)v21;
                    goto L_b3;
                }
                v23 = (void *)*(uint64_t __seg_gs *)0x58;
                local_f8 = a1;
                v17 = 0;
                v24 = (void *)(*(uint64_u *)v23 + 4848);
                v25 = 0;
                do {
                    if (v17 == 0) {
                        sub_1455db994();
                        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v17 = v26->f0x8_8;
                    }
                    if (*(uint64_u *)v24 != v19) goto continue_14551e2e9;
                    a1 = local_f8;
                    a2 = (void *)local_100;
                    v5 = local_104;
                    v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v25 << 4) + 4856;
                    *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
                    v11 = (uint16_t)v25;
                    goto L_b3;
                continue_14551e2e9:
                    v18 = *(uint16_u *)v13;
                    v25 = v25 + 1;
                    v24 = v24 + 16;
                } while (v25 < v18);
                v5 = local_104;
                a1 = local_f8;
            }
            *(uint16_u *)v13 = v18 + 1;
            if (v17 == 0) {
                sub_1455db994();
            }
        L_b59:
            v28 = (void *)v10->f0xa8_64;
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v18 << 4);
            *(ptr_u *)(v29 + 4848) = v28;
            *(uint16_u *)(v29 + 4856) = 1;
            sub_1400716e0(v28 + 8);
            v11 = (uint16_t)v18;
            a2 = (void *)local_100;
        }
    } else {
        v11 = 0xffffffff;
    }
L_b3:
    local_ec = v11;
    local_c8 = 0;
    if (v4->f0x156_8 == 2) {
        local_100 = (uint64_t)a2;
        local_98 = v1;
        local_f8 = a1;
        sub_140038650(v4, &local_c8, a1, &local_98, v5);
        v30 = *(uint16_u *)v6;
        *(uint32_u *)local_e8 = 0xffffffff;
        *(uint8_t *)&local_e8[4] = 1;
        if (v30 == 0) {
            v31 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v32 = *(uint16_u *)v31;
            if (v32 != 0) {
                v33 = v32;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v33 = *(uint16_u *)v31;
            }
            *(uint16_u *)v31 = v33 + 1;
            v34 = (struct s_14551dd20_36 *)v4->f0x38_64;
            if (v34 != NULL) {
                v35 = (void *)*(uint64_t __seg_gs *)0x58;
                v36 = *(uint64_u *)v35 + 4842;
                v37 = *(ptr_u *)(v35 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v38 = v37->f0x8_8;
                if (*(uint16_u *)v36 == 0) {
                    v39 = 0;
                } else {
                    v40 = v34->f0xa8_64;
                    v41 = (struct s_14551dd20_47 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v42 = 0;
                    do {
                        if (v38 == 0) {
                            sub_1455db994();
                            v43 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v38 = v43->f0x8_8;
                        }
                        if (v41->f0x0_64 == v40) {
                            v41->f0x8_16 = v41->f0x8_16 + 1;
                            *(uint32_u *)local_e8 = v42;
                            goto L_b96;
                        }
                        v39 = *(uint16_u *)v36;
                        v42 = v42 + 1;
                        v41 = (void *)v41 + 16;
                    } while (v42 < v39);
                }
                v44 = (uint16_t)v39;
                *(uint16_u *)v36 = v39 + 1;
                *(uint32_u *)local_e8 = v44;
                if (v38 == 0) {
                    sub_1455db994();
                }
                v45 = (void *)v34->f0xa8_64;
                v46 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v44 << 4);
                *(ptr_u *)(v46 + 4848) = v45;
                *(uint16_u *)(v46 + 4856) = 1;
                sub_1400716e0(v45 + 8);
            }
        }
    L_b96:
        *(ptr_u *)&local_e8[8] = v4;
        v47 = (struct s_14551dd20_36 *)v4->f0x38_64;
        *(ptr_u *)&local_e8[16] = v47;
        if (v47 == NULL) {
            v48 = local_c8;
        } else {
            v48 = local_c8;
            v49 = *(ptr_u *)v47->f0xa8_64;
            v50 = (*(uint8_t *)(v49->f0x80_64 + 26) & 0x20) == 0 ? v49 : NULL;
            while ((void *)v47 != v50) {
                v51 = (struct s_14551dd20_36 *)v47->f0x88_64;
                if (v51 == NULL) {
                    v47 = NULL;
                } else {
                    v4 = (struct s_14551dd20_34 *)v51->f0x80_64;
                    local_b8 = v1;
                    sub_140038650(v4, &local_a8, v47->f0xb0_64, &local_b8, v5);
                    v47 = (struct s_14551dd20_36 *)v47->f0x88_64;
                    v48 = v_fadd32x4(v48, local_a8);
                }
            }
        }
        local_c8 = v48;
        sub_140735f40(local_e8);
        a1 = local_f8;
        v5 = v5;
        a2 = (void *)local_100;
    } else if ((v4->f0x1c_8 & 8) != 0) {
        if (*(uint16_u *)v6 == 0) {
            v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v53 = *(uint16_u *)v52;
            if (v53 != 0) {
                v54 = v53;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v54 = *(uint16_u *)v52;
            }
            *(uint16_u *)v52 = v54 + 1;
            v55 = (struct s_14551dd20_36 *)v4->f0x38_64;
            if (v55 == NULL) {
                v56 = 0xffffffff;
            } else {
                v57 = (void *)*(uint64_t __seg_gs *)0x58;
                local_104 = v5;
                v58 = *(uint64_u *)v57 + 4842;
                v59 = *(uint16_u *)v58;
                v60 = *(ptr_u *)(v57 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v61 = v60->f0x8_8;
                v62 = v61;
                if (v59 == 0) {
                    v63 = 0;
                } else {
                    local_100 = (uint64_t)a2;
                    v64 = v55->f0xa8_64;
                    if (v61 != 0) {
                        v65 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v66 = 0;
                        while (*(uint64_u *)v65 != v64) {
                            v66 = v66 + 1;
                            if (v59 == v66) {
                                a2 = (void *)local_100;
                                *(uint16_u *)v58 = v59 + 1;
                                v63 = v59;
                                goto L_b79;
                            }
                            v65 = v65 + 16;
                        }
                        a2 = (void *)local_100;
                        v67 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v66 << 4) + 4856;
                        *(uint16_u *)v67 = *(uint16_u *)v67 + 1;
                        v56 = (uint16_t)v66;
                        v5 = local_104;
                        goto L_b11;
                    }
                    v68 = (void *)*(uint64_t __seg_gs *)0x58;
                    local_f8 = a1;
                    v62 = 0;
                    v69 = (void *)(*(uint64_u *)v68 + 4848);
                    v70 = 0;
                    do {
                        if (v62 == 0) {
                            sub_1455db994();
                            v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v62 = v71->f0x8_8;
                        }
                        if (*(uint64_u *)v69 != v64) goto continue_14551e42f;
                        a1 = local_f8;
                        a2 = (void *)local_100;
                        v72 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v70 << 4) + 4856;
                        *(uint16_u *)v72 = *(uint16_u *)v72 + 1;
                        v56 = (uint16_t)v70;
                        v5 = local_104;
                        goto L_b11;
                    continue_14551e42f:
                        v63 = *(uint16_u *)v58;
                        v70 = v70 + 1;
                        v69 = v69 + 16;
                    } while (v70 < v63);
                    a1 = local_f8;
                    a2 = (void *)local_100;
                }
                *(uint16_u *)v58 = v63 + 1;
                if (v62 == 0) {
                    sub_1455db994();
                }
            L_b79:
                v73 = (void *)v55->f0xa8_64;
                v74 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v63 << 4);
                *(ptr_u *)(v74 + 4848) = v73;
                *(uint16_u *)(v74 + 4856) = 1;
                sub_1400716e0(v73 + 8);
                v56 = (uint16_t)v63;
                v5 = local_104;
            }
        } else {
            v56 = 0xffffffff;
        }
    L_b11:
        v75 = (struct s_14551dd20_36 *)v4->f0x38_64;
        if (v75 != NULL) {
            v4 = *(ptr_u *)(*(uint64_u *)v75->f0xa8_64 + 128);
        }
        if (*(uint16_u *)v6 != 0) {
            v48 = 0;
        } else {
            if ((int32_t)v56 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v76 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v56 << 4);
                v77 = (void *)(v76 + 4856);
                v78 = *(uint16_u *)v77;
                *(uint16_u *)v77 = v78 - 1;
                if (v78 == 1) {
                    v79 = *(ptr_u *)(v76 + 4848);
                    v80 = v79->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v81 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v81->f0x1440_8 = 1;
                        v82 = sub_1400063f0();
                        v81->f0x1438_64 = v82;
                        v5 = v5;
                    } else {
                        v82 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v82 != v80) {
                        sub_1402c59f0((void *)v79 + 8);
                    }
                    v83 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v83 = *(uint16_u *)v83 - 1;
                }
            }
            v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v85 = *(uint16_u *)v84;
            *(uint16_u *)v84 = v85 - 1;
            if (v85 != 1) {
                v48 = 0;
            } else {
                v86 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v87 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v87->f0x1440_8 = 1;
                    v88 = sub_1400063f0();
                    v87->f0x1438_64 = v88;
                    v5 = v5;
                } else {
                    v88 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v88 == v86) {
                    v48 = 0;
                } else {
                    sub_1402c59f0(&g_14a95deb8);
                    v48 = 0;
                }
            }
        }
    } else {
        v48 = 0;
    }
    v89 = (struct s_144e43960_0 *)v4->f0x28_64;
    if (v89 != NULL) {
        if (v4->f0x156_8 == 1) {
            if ((uint8_t)sub_140038aa0(a1) != 0) goto L_b8;
        }
        local_78 = v1;
        sub_144e43960(v89, local_e8, &local_78, v5);
        v90 = *(uint128_t *)local_e8;
        goto L_b24;
    }
L_b8:
    v91 = (void *)v4->f0x20_64;
    if (v91 == NULL) {
        if (v4->f0x156_8 != 2) {
            v90 = 0;
        } else {
            local_88 = v1;
            ((uint64_t (*)(FD_ANYARGS))sub_144e43a30)(v4, local_e8, &local_88, __noarg);
            v48 = local_c8;
            v90 = *(uint128_t *)local_e8;
        }
    } else {
        local_98 = v1;
        VCALL(v91, 24)(v91, local_e8, a1, &local_98);
        v90 = *(uint128_t *)local_e8;
    }
L_b24:
    if (*(uint16_u *)v6 != 0) {
        *(uint128_t *)a2 = v_fadd32x4(v48, v90);
        return;
    }
    v92 = local_ec;
    if (v92 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v93 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v92 << 4);
        v94 = (void *)(v93 + 4856);
        v95 = *(uint16_u *)v94;
        *(uint16_u *)v94 = v95 - 1;
        if (v95 == 1) {
            v96 = *(ptr_u *)(v93 + 4848);
            v97 = v96->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v98 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v98->f0x1440_8 = 1;
                v99 = sub_1400063f0();
                v98->f0x1438_64 = v99;
            } else {
                v99 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v99 != v97) {
                sub_1402c59f0((void *)v96 + 8);
            }
            v100 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v100 = *(uint16_u *)v100 - 1;
        }
    }
    v101 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
    v102 = *(uint16_u *)v101;
    *(uint16_u *)v101 = v102 - 1;
    if (v102 != 1) {
        *(uint128_t *)a2 = v_fadd32x4(v48, v90);
        return;
    }
    v103 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v104 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v104->f0x1440_8 = 1;
        v105 = sub_1400063f0();
        v104->f0x1438_64 = v105;
    } else {
        v105 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v105 != v103) {
        sub_1402c59f0(&g_14a95deb8);
    }
    *(uint128_t *)a2 = v_fadd32x4(v48, v90);
    return;
}
