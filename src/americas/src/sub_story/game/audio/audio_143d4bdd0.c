#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143d4bdd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/vfx/vfx_140064630.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_1401044c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412854f0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_143d4bdd0(struct s_143d4bdd0_0 *a1)
{
    uint32_t v1, v47, v51, v57, v74, v78;
    uint64_t v2, v5, v6, v13, v15, v20, v22, v33, v36, v37, v41, v43, v44, v46, v50, v52, v54, v58, v61,
        v64, v68, v70, v71, v73, v77, v79, v81;
    struct s_143d4bdd0_34 *v3;
    struct s_143d4bdd0_35 *v4;
    struct s_143d4bdd0_37 *v7;
    uint8_t v8, v9, v12, v17, v48, v75;
    void *v10, *v21, *v31, *v32, *v38, *v45, *v55, *v65, *v72;
    struct s_143d4bdd0_39 *v11;
    struct s_143d4bdd0_40 *v14;
    struct s_143d4bdd0_46 *v16;
    struct s_143d4bdd0_47 *v18;
    struct s_143d4bdd0_41 *v19, *v35;
    struct s_143d4bdd0_38 *v23, *v42, *v53, *v69, *v80;
    struct s_143d4bdd0_48 *v24;
    struct s_143d4bdd0_49 *v25;
    uint16_t v26, v28, v30, v39, v49, v60, v66, v76;
    struct s_143d4bdd0_50 *v27;
    struct s_143d4bdd0_60 *v29;
    struct s_143d4bdd0_62 *v34;
    struct s_143d4bdd0_43 *v40;
    struct s_143d4bdd0_56 *v56;
    struct s_143d4bdd0_57 *v59;
    struct s_143d4bdd0_58 *v62;
    int16_t v63;
    struct s_143d4bdd0_52 *v67;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[107];

    v1 = a1->f0x8_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        return;
    }
    v4 = (struct s_143d4bdd0_35 *)v3->f0x48_64;
    if (v4 == NULL) {
        return;
    }
    if (!(((uint32_t)28 >> (v4->f0x30_32 & 0x1f)) & 1)) {
        return;
    }
    v5 = a1->f0x0_64 + 8;
    v6 = *(uint64_u *)v5;
    if (((uint64_t (*)(FD_ANYARGS))sub_144e98af0)(v6, 28)   == 0) {
        return;
    }
    if (v3->f0x38_64 == 0) {
        return;
    }
    if ((uint8_t)sub_144ef4040(v6 & 0xfffffffffffffff0) != 0) {
        return;
    }
    v7 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v8 = v7->f0x8_8;
    v9 = v8;
    if (v8 == 0) {
        sub_1455db994();
        v10 = (void *)*(uint64_t __seg_gs *)0x58;
        v11 = *(ptr_u *)(v10 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v11->f0x8_8;
        v13 = *(uint64_u *)v10 + 4840;
        if (v12 != 0) {
            v9 = v12;
        } else {
            sub_1455db994();
            v14 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v14->f0x8_8;
        }
    } else {
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    }
    if (*(uint16_u *)v13 == 0) {
        if (v9 == 0) {
            sub_1455db994();
        }
        v15 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        if (*(uint16_u *)v15 == 0) {
            sub_1400716e0(&g_14a95deb8);
        }
        v16 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v17 = v16->f0x8_8;
        if (v17 != 0) {
            v9 = v17;
        } else {
            sub_1455db994();
            v18 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v9 = v18->f0x8_8;
        }
        *(uint16_u *)v15 = *(uint16_u *)v15 + 1;
        v19 = (struct s_143d4bdd0_41 *)v3->f0x38_64;
        if (v19 == NULL) {
            v20 = 0xffffffff;
            goto L_b46;
        }
        v21 = (void *)*(uint64_t __seg_gs *)0x58;
        local_c8 = v13;
        local_c0 = (uint64_t)v19;
        v22 = v19->f0xa8_64;
        v23 = *(ptr_u *)v21;
        v20 = 0;
        v24 = (void *)v23 + 4848;
        for (;;) {
            if (v9 == 0) {
                sub_1455db994();
                v25 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = v25->f0x8_8;
            }
            v26 = v23->f0x12ea_16;
            if (v20 >= v26) break;
            if (v9 == 0) {
                sub_1455db994();
                v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v9 = v27->f0x8_8;
            }
            if (v24->f0x0_64 == v22) {
                v24->f0x8_16 = v24->f0x8_16 + 1;
                v13 = local_c8;
                goto L_b13;
            }
            v20 = v20 + 1;
            v24 = (void *)v24 + 16;
        }
        if (v9 == 0) {
            sub_1455db994();
            v28 = v23->f0x12ea_16;
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v23->f0x12ea_16 = (uint32_t)v28 + 1;
            if (v29->f0x8_8 != 0) {
                v30 = v28;
            } else {
                sub_1455db994();
                v30 = v28;
            }
        } else {
            v23->f0x12ea_16 = v26 + 1;
            v30 = v26;
        }
        v31 = (void *)*(uint64_t __seg_gs *)0x58;
        v13 = local_c8;
        v32 = *(ptr_u *)(local_c0 + 168);
        v33 = *(uint64_u *)v31 + ((uint32_t)v30 << 4);
        *(ptr_u *)(v33 + 4848) = v32;
        *(uint16_u *)(v33 + 4856) = 1;
        sub_1400716e0(v32 + 8);
        v34 = *(ptr_u *)(v31 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v9 = v34->f0x8_8;
        v20 = v30;
    } else {
        v20 = 0xffffffff;
    }
L_b13:
    v35 = (struct s_143d4bdd0_41 *)v3->f0x38_64;
    if (v35 != NULL) {
        v36 = v35->f0xb0_64;
        if (v9 == 0) {
            sub_1455db994();
        }
        if (*(uint16_u *)v13 == 0) {
            if ((int32_t)v20 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v20 << 4);
                v38 = (void *)(v37 + 4856);
                v39 = *(uint16_u *)v38;
                *(uint16_u *)v38 = v39 - 1;
                if (v39 == 1) {
                    v40 = *(ptr_u *)(v37 + 4848);
                    v41 = v40->f0x20_64;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v42->f0x1440_8 = 1;
                        v43 = sub_1400063f0();
                        v42->f0x1438_64 = v43;
                    } else {
                        v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v43 != v41) {
                        sub_1402c59f0((void *)v40 + 8);
                    }
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v44 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v44 = *(uint16_u *)v44 - 1;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v45 = (void *)*(uint64_t __seg_gs *)0x58;
                v46 = *(uint64_u *)v45 + 4976;
                v47 = (uint32_t)*(uint16_u *)v46 - 1;
                v48 = *(uint8_t *)(*(uint64_u *)(v45 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint16_u *)v46 = v47;
                if (v48 != 0) {
                    v49 = v47;
                } else {
                    sub_1455db994();
                    v49 = *(uint16_u *)v46;
                }
            } else {
                v50 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
                v51 = (uint32_t)*(uint16_u *)v50 - 1;
                *(uint16_u *)v50 = v51;
                v49 = v51;
            }
            if (v49 == 0) {
                v52 = *(uint64_u *)&g_14a95ded0;
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v53 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v53->f0x1440_8 = 1;
                    v54 = sub_1400063f0();
                    v53->f0x1438_64 = v54;
                } else {
                    v54 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v54 != v52) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        v55 = (void *)sub_144e3bfa0(v4);
        v56 = (struct s_143d4bdd0_56 *)sub_144e8f430(v55, *(uint32_u *)&g_14aae383c);
        if (v56 == NULL) {
            v57 = (uint32_t)(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 114))(v4)   ^ 1) << 10;
        } else if (VCALL(&v56->f0x8_64, 7)((void *)v56 + 8)   != 0) {
            v57 = 0;
        } else {
            v57 = (uint32_t)(((uint8_t (*)(FD_ANYARGS))VCALL(v4, 114))(v4)   ^ 1) << 10;
        }
        v58 = *(uint64_u *)v5;
        *(uint64_u *)local_b8 = v58 & 0xfffffffffffffff0;
        *(uint64_u *)&local_b8[8] = 0xffffffff00000000;
        *(uint128_t *)&local_b8[32] = 0;
        *(uint64_u *)&local_b8[48] = 0;
        *(uint64_u *)&local_b8[56] = 0x3f80000000000000;
        *(uint128_t *)&local_b8[64] = 0;
        *(uint64_u *)&local_b8[80] = 0;
        *(uint64_u *)&local_b8[88] = 0x3f80000000000000;
        *(uint16_u *)&local_b8[105] = 0;
        *(uint32_u *)&local_b8[20] = 0xffffffff;
        v59 = (struct s_143d4bdd0_57 *)sub_144e98af0(v58);
        v60 = (uint16_t)sub_140193d70(v59, v36, 1);
        if (v60 == 0xffff) {
            v61 = 0;
        } else {
            v62 = (struct s_143d4bdd0_58 *)v59->f0x1a8_64;
            v63 = *(uint16_u *)(v62->f0x28_64 + ((uint32_t)((uint64_t)v60 * 5) << 4) + 72);
            if (v63 == -1) {
                v61 = 0;
            } else {
                v61 = *(uint32_u *)(v62->f0x20_64 + (int64_t)v63 * 112 + 8);
            }
        }
        *(uint32_u *)&local_b8[16] = (uint32_t)sub_14010a630(v59, v61);
        *(uint8_t *)&local_b8[104] = 1;
        *(uint32_u *)&local_b8[96] = v57;
        *(uint32_u *)&local_b8[100] = 0xcc25973c;
        sub_1412854f0(v4, local_b8);
        return;
    }
L_b46:
    if (v9 == 0) {
        sub_1455db994();
    }
    if (*(uint16_u *)v13 != 0) {
        return;
    }
    if ((int32_t)v20 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v64 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v20 << 4);
        v65 = (void *)(v64 + 4856);
        v66 = *(uint16_u *)v65;
        *(uint16_u *)v65 = v66 - 1;
        if (v66 == 1) {
            v67 = *(ptr_u *)(v64 + 4848);
            v68 = v67->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v69->f0x1440_8 = 1;
                v70 = sub_1400063f0();
                v69->f0x1438_64 = v70;
            } else {
                v70 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v70 != v68) {
                sub_1402c59f0((void *)v67 + 8);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v71 = *(uint16_u *)v71 - 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v72 = (void *)*(uint64_t __seg_gs *)0x58;
        v73 = *(uint64_u *)v72 + 4976;
        v74 = (uint32_t)*(uint16_u *)v73 - 1;
        v75 = *(uint8_t *)(*(uint64_u *)(v72 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint16_u *)v73 = v74;
        if (v75 != 0) {
            v76 = v74;
        } else {
            sub_1455db994();
            v76 = *(uint16_u *)v73;
        }
    } else {
        v77 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v78 = (uint32_t)*(uint16_u *)v77 - 1;
        *(uint16_u *)v77 = v78;
        v76 = v78;
    }
    if (v76 != 0) {
        return;
    }
    v79 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v80 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v80->f0x1440_8 = 1;
        v81 = sub_1400063f0();
        v80->f0x1438_64 = v81;
    } else {
        v81 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v81 != v79) {
        sub_1402c59f0(&g_14a95deb8); return;
    }
    return;
}
