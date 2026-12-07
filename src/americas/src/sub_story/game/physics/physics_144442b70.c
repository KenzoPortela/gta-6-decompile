#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144442b70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/physics/physics_140039480.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/renderer/renderer_14019b410.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/network/network_140375780.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_14097b5d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee4d50.h"
#include "americas/src/sub_story/game/physics/physics_14101b450.h"
#include "americas/src/sub_story/game/audio/audio_1411771a0.h"
#include "americas/src/sub_story/game/audio/audio_1413ad420.h"
#include "americas/src/sub_story/game/network/network_1418ed650.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f52a0.h"
#include "americas/src/sub_story/game/physics/physics_1420f0ec0.h"
#include "americas/src/sub_story/game/physics/physics_144432ff0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_145022fb0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_144442b70(struct s_144442b70_0 *a1, struct s_144442b70_1 *a2)
{
    uint64_t r12;
    uint32_t v1, v6, v11, v17, v38;
    uint64_t v2, v8, v15, v20, v25, v26, v28, v29, v32, v34, v36, v41, v46, v48, v50, v53, v58, v62, v64,
        v65, v66, v68, v70, v71, v75, v77, v78, v80, v82, v84, v86;
    struct s_144442b70_34 *v3;
    void *v4, *v13, *v19, *v27, *v30, *v31, *v35, *v40, *v47, *v51, *v52, *v55, *v56, *v59, *v72;
    uint16_t v5, v9, v16, v21, v37, v42, v60, v67, v73, v79, v83;
    struct s_144442b70_38 *v7;
    struct s_144442b70_36 *v10, *v54, *v63, *v69, *v76, *v81, *v85;
    int32_t v12;
    struct s_144442b70_39 *v14;
    struct s_144442b70_40 *v18;
    struct s_144442b70_41 *v22;
    uint8_t v23, v24, v44, v45;
    struct s_144442b70_42 *v33;
    struct s_144442b70_49 *v39;
    struct s_144442b70_50 *v43;
    struct s_144442b70_51 *v49;
    struct s_144438f00_0 *v57;
    struct s_144442b70_46 *v61;
    struct s_144442b70_48 *v74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_140039400(a2->f0x0_64) == 0) {
        sub_1402d3700(a1); return;
    }
    v1 = a2->f0x0_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        v3 = NULL;
    } else {
        v3 = *(ptr_u *)v2;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = (void *)*(uint64_t __seg_gs *)0x58;
        v5 = *(uint16_u *)(*(uint64_u *)v4 + 5026);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            if (v5 == 0) goto L_b14;
            v6 = (r12 & 0xffffffffffffff00) | 1;
            v7 = NULL;
            v8 = 0;
            goto L_b18;
        }
        if (v5 == 0) goto L_b14;
        v6 = (r12 & 0xffffffffffffff00) | 1;
        v7 = NULL;
    } else {
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026) == 0) goto L_b14;
        v6 = (r12 & 0xffffffffffffff00) | 1;
        v7 = NULL;
    }
    v8 = 0;
    goto L_b18;
L_b14:
    v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v9 = *(uint16_u *)v8;
    *(uint16_u *)v8 = (uint32_t)v9 + 1;
    if (v9 == 0) {
        sub_1400716e0(&g_14aad4568);
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v7 = (struct s_144442b70_38 *)&g_14aad4568;
        v6 = 0;
    } else {
        v7 = (struct s_144442b70_38 *)&g_14aad4568;
        v6 = 0;
    }
L_b18:
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_6c = 0xffffffff;
    if (v10->f0x12e8_16 != 0) {
        v11 = 0xffffffff;
        v12 = 0xffffffff;
    } else {
        v13 = (void *)*(uint64_t __seg_gs *)0x58;
        local_68 = (uint64_t)v3;
        local_58 = (uint64_t)&v10->f0x12e8_16;
        v14 = (struct s_144442b70_39 *)a1->f0x8_64;
        v15 = *(uint64_u *)v13 + 4976;
        v16 = *(uint16_u *)v15;
        if (v16 != 0) {
            v17 = v16;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v17 = *(uint16_u *)v15;
        }
        local_6c = 0xffffffff;
        *(uint16_u *)v15 = v17 + 1;
        v18 = (struct s_144442b70_40 *)v14->f0x38_64;
        local_50 = (uint64_t)v18;
        local_48 = v8;
        if (v18 == NULL) {
            v11 = 0xffffffff;
        } else {
            v19 = (void *)*(uint64_t __seg_gs *)0x58;
            v20 = *(uint64_u *)v19 + 4842;
            v21 = *(uint16_u *)v20;
            v22 = *(ptr_u *)(v19 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v23 = v22->f0x8_8;
            v24 = v23;
            if (v21 == 0) {
                v25 = 0;
            } else {
                local_70 = v6;
                v26 = v18->f0xa8_64;
                if (v23 != 0) {
                    v27 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v28 = 0;
                    while (*(uint64_u *)v27 != v26) {
                        v28 = v28 + 1;
                        if (v21 == v28) {
                            *(uint16_u *)v20 = v21 + 1;
                            v25 = v21;
                            v6 = v6;
                            goto L_b37;
                        }
                        v27 = v27 + 16;
                    }
                    v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v28 << 4) + 4856;
                    *(uint16_u *)v29 = *(uint16_u *)v29 + 1;
                    v6 = v6;
                    v11 = (uint16_t)v28;
                    goto L_b40;
                }
                v30 = (void *)*(uint64_t __seg_gs *)0x58;
                local_60 = (uint64_t)v7;
                v24 = 0;
                v31 = (void *)(*(uint64_u *)v30 + 4848);
                v32 = 0;
                do {
                    if (v24 == 0) {
                        sub_1455db994();
                        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v24 = v33->f0x8_8;
                    }
                    if (*(uint64_u *)v31 != v26) goto continue_144442e16;
                    v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v32 << 4) + 4856;
                    *(uint16_u *)v34 = *(uint16_u *)v34 + 1;
                    v6 = v6;
                    v11 = (uint16_t)v32;
                    goto L_b40;
                continue_144442e16:
                    v25 = *(uint16_u *)v20;
                    v32 = v32 + 1;
                    v31 = v31 + 16;
                } while (v32 < v25);
                v6 = v6;
            }
            *(uint16_u *)v20 = v25 + 1;
            if (v24 == 0) {
                sub_1455db994();
            }
        L_b37:
            v35 = (void *)v18->f0xa8_64;
            v36 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v25 << 4);
            *(ptr_u *)(v36 + 4848) = v35;
            *(uint16_u *)(v36 + 4856) = 1;
            sub_1400716e0(v35 + 8);
            v11 = (uint16_t)v25;
        }
    L_b40:
        if (__builtin_expect(!!(v10->f0x12e8_16 == 0), 0)) {
            v37 = *(uint16_u *)v15;
            if (v37 != 0) {
                v38 = v37;
            } else {
                sub_1400716e0(&g_14a95deb8);
                v38 = *(uint16_u *)v15;
            }
            *(uint16_u *)v15 = v38 + 1;
            v39 = (struct s_144442b70_49 *)v3->f0x38_64;
            local_50 = (uint64_t)v39;
            if (__builtin_expect(!!(v39 == NULL), 0)) {
                v12 = 0xffffffff;
            } else {
                v40 = (void *)*(uint64_t __seg_gs *)0x58;
                v41 = *(uint64_u *)v40 + 4842;
                v42 = *(uint16_u *)v41;
                v43 = *(ptr_u *)(v40 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v44 = v43->f0x8_8;
                v45 = v44;
                if (__builtin_expect(!!(v42 != 0), 1)) {
                    local_70 = v6;
                    local_60 = (uint64_t)v7;
                    v46 = v39->f0xa8_64;
                    if (__builtin_expect(!!(v44 == 0), 1)) {
                        v45 = 0;
                        v47 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v48 = 0;
                        do {
                            if (v45 == 0) {
                                sub_1455db994();
                                v49 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                                v45 = v49->f0x8_8;
                            }
                            if (*(uint64_u *)v47 == v46) goto L_b104;
                            v50 = *(uint16_u *)v41;
                            v48 = v48 + 1;
                            v47 = v47 + 16;
                        } while (v48 < v50);
                        v6 = v6;
                        goto L_b100;
                    }
                    v51 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v48 = 0;
                    while (*(uint64_u *)v51 != v46) {
                        v48 = v48 + 1;
                        if (v42 == v48) {
                            *(uint16_u *)v41 = v42 + 1;
                            v50 = v42;
                            v6 = v6;
                            goto L_b102;
                        }
                        v51 = v51 + 16;
                    }
                L_b104:
                    v52 = (void *)*(uint64_t __seg_gs *)0x58;
                    v12 = (uint16_t)v48;
                    local_6c = v12;
                    v53 = *(uint64_u *)v52 + (v48 << 4) + 4856;
                    *(uint16_u *)v53 = *(uint16_u *)v53 + 1;
                    v6 = v6;
                    goto L_b42;
                }
                v50 = 0;
            L_b100:
                *(uint16_u *)v41 = v50 + 1;
                if (v45 == 0) {
                    sub_1455db994();
                }
            L_b102:
                v12 = (uint16_t)v50;
                v54 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                local_6c = v12;
                v55 = (void *)v39->f0xa8_64;
                v56 = (void *)v54 + (uint32_t)(v12 << 4);
                *(ptr_u *)(v56 + 4848) = v55;
                *(uint16_u *)(v56 + 4856) = 1;
                sub_1400716e0(v55 + 8);
            }
        } else {
            v12 = 0xffffffff;
        }
    }
L_b42:
    sub_140004b40(&g_149dd7a60);
    if (__builtin_expect(!!((uint8_t)sub_1420f0ec0(v3, a1->f0x8_64) == 0), 1)) {
        if ((uint8_t)sub_1444445b0(a1, a2) != 0) {
            sub_14097baa0(a1, a2);
            v57 = *(ptr_u *)(*(uint64_u *)&g_14a95dee0 + 0x20c20);
            if (v57 != NULL) {
                sub_144438c00(v57, a1->f0x8_64, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a2->f0x0_16 << 4)));
            }
        }
    }
    sub_144d9dab0(&g_149dd7a60);
    if (v10->f0x12e8_16 == 0) {
        if (__builtin_expect(!!(v12 >= 0), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v58 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)(uint32_t)v12 << 4);
            v59 = (void *)(v58 + 4856);
            v60 = *(uint16_u *)v59;
            *(uint16_u *)v59 = v60 - 1;
            if (v60 == 1) {
                v61 = *(ptr_u *)(v58 + 4848);
                v62 = v61->f0x20_64;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v63 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v63->f0x1440_8 = 1;
                    v64 = sub_1400063f0();
                    v63->f0x1438_64 = v64;
                } else {
                    v64 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v64 != v62) {
                    sub_1402c59f0((void *)v61 + 8);
                }
                v65 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                *(uint16_u *)v65 = *(uint16_u *)v65 - 1;
            }
        }
        v66 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v67 = *(uint16_u *)v66;
        *(uint16_u *)v66 = v67 - 1;
        if (v67 == 1) {
            v68 = *(uint64_u *)&g_14a95ded0;
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                v69 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v69->f0x1440_8 = 1;
                v70 = sub_1400063f0();
                v69->f0x1438_64 = v70;
            } else {
                v70 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v70 != v68) {
                sub_1402c59f0(&g_14a95deb8);
            }
        }
        if (v10->f0x12e8_16 == 0) {
            if ((int32_t)v11 >= 0) {
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                v71 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v11 << 4);
                v72 = (void *)(v71 + 4856);
                v73 = *(uint16_u *)v72;
                *(uint16_u *)v72 = v73 - 1;
                if (v73 == 1) {
                    v74 = *(ptr_u *)(v71 + 4848);
                    v75 = v74->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v76 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v76->f0x1440_8 = 1;
                        v77 = sub_1400063f0();
                        v76->f0x1438_64 = v77;
                    } else {
                        v77 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v77 != v75) {
                        sub_1402c59f0((void *)v74 + 8);
                    }
                    v78 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                    *(uint16_u *)v78 = *(uint16_u *)v78 - 1;
                }
            }
            v79 = *(uint16_u *)v66;
            *(uint16_u *)v66 = v79 - 1;
            if (v79 == 1) {
                v80 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v81 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v81->f0x1440_8 = 1;
                    v82 = sub_1400063f0();
                    v81->f0x1438_64 = v82;
                } else {
                    v82 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v82 != v80) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
    }
    if ((uint8_t)v6 != 0) {
        return;
    }
    v83 = *(uint16_u *)v8;
    *(uint16_u *)v8 = v83 - 1;
    if (v83 != 1) {
        return;
    }
    v84 = v7->f0x18_64;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v85 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v85->f0x1440_8 = 1;
        v86 = sub_1400063f0();
        v85->f0x1438_64 = v86;
    } else {
        v86 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v86 != v84) {
        sub_1402c59f0(v7); return;
    }
    return;
}

uint64_t sub_144443440(void *a1, void *a2)
{
    return sub_144443ad0(a1, a2);
}

void sub_144443450(struct s_144443450_0 *a1, struct s_144443450_1 *a2)
{
    uint32_t v1, v6, v11;
    uint64_t v2, v7, v20, v21, v23, v24, v26, v28, v30, v32, v36, v37, v40, v41, v42, v44, v47;
    struct s_144443450_33 *v3;
    void *v4, *v5, *v12, *v15, *v22, *v25, *v29, *v33, *v38;
    struct s_144443450_35 *v8;
    struct s_144443450_36 *v9;
    struct s_144443450_37 *v10;
    int16_t v13, v16, v34, v39;
    uint8_t v14, v18, v19, v43;
    struct s_144443450_38 *v17;
    struct s_144443450_39 *v27;
    struct s_144443450_40 *v31;
    struct s_144443450_42 *v35;
    struct s_144443450_44 *v45;
    struct s_144443450_45 *v46;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)a1 + (uint64_t)v1 * 48 + 16;
    v3 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_78 = (uint64_t)a2;
    local_80 = v2;
    v4 = (void *)v3 + 4840;
    local_98 = (uint64_t)v3 + 4976;
    local_90 = (uint64_t)v3 + 4842;
    local_88 = (uint64_t)v3 + 5176;
    local_a0 = (uint64_t)v4;
    v5 = (void *)a1 + 16;
    do {
        v6 = *(uint32_u *)v5;
        v7 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v6 << 4);
        if (*(uint16_u *)(v7 + 8) != (uint16_t)(v6 >> 16)) {
            v8 = NULL;
        } else {
            v8 = *(ptr_u *)v7;
        }
        v9 = (struct s_144443450_36 *)a2->f0x8_64;
        if (__builtin_expect(!!((void *)v9 != v8), 1)) {
            v10 = (struct s_144443450_37 *)v8->f0x38_64;
            if (v10 == NULL) goto continue_b60;
            if (*(uint16_u *)v4 != 0) {
                v11 = 0xffffffff;
            } else {
                v12 = (void *)local_98;
                v13 = *(uint16_u *)v12;
                if (v13 == 0) {
                    sub_1400716e0(&g_14a95deb8);
                    *(uint16_u *)v12 = *(uint16_u *)v12 + 1;
                    v10 = (struct s_144443450_37 *)v8->f0x38_64;
                    if (v10 == NULL) {
                        if (*(uint16_u *)v4 != 0) goto continue_b60;
                        v14 = 0;
                        v15 = (void *)local_98;
                        goto L_b46;
                    }
                } else {
                    *(uint16_u *)v12 = v13 + 1;
                }
                v16 = *(uint16_u *)local_90;
                v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v18 = v17->f0x8_8;
                v19 = v18;
                if (v16 == 0) {
                    v20 = 0;
                } else {
                    v21 = v10->f0xa8_64;
                    if (v18 != 0) {
                        v22 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                        v23 = 0;
                        while (*(uint64_u *)v22 != v21) {
                            v23 = v23 + 1;
                            if (v16 == v23) {
                                a2 = (struct s_144443450_1 *)local_78;
                                v2 = local_80;
                                *(uint16_u *)local_90 = v16 + 1;
                                v20 = v16;
                                goto L_b26;
                            }
                            v22 = v22 + 16;
                        }
                        a2 = (struct s_144443450_1 *)local_78;
                        v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v23 << 4) + 4856;
                        *(uint16_u *)v24 = *(uint16_u *)v24 + 1;
                        v11 = (uint16_t)v23;
                        v2 = local_80;
                        goto L_b31;
                    }
                    v19 = 0;
                    v25 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v26 = 0;
                    do {
                        if (v19 == 0) {
                            sub_1455db994();
                            v27 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v19 = v27->f0x8_8;
                        }
                        if (*(uint64_u *)v25 != v21) goto continue_144443617;
                        v4 = (void *)local_a0;
                        a2 = (struct s_144443450_1 *)local_78;
                        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v26 << 4) + 4856;
                        *(uint16_u *)v28 = *(uint16_u *)v28 + 1;
                        v11 = (uint16_t)v26;
                        v2 = local_80;
                        goto L_b31;
                    continue_144443617:
                        v26 = v26 + 1;
                        v20 = *(uint16_u *)local_90;
                        v25 = v25 + 16;
                    } while (v26 < v20);
                    v4 = (void *)local_a0;
                    a2 = (struct s_144443450_1 *)local_78;
                    v2 = local_80;
                }
                *(uint16_u *)local_90 = v20 + 1;
                if (v19 == 0) {
                    sub_1455db994();
                }
            L_b26:
                v29 = (void *)v10->f0xa8_64;
                v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v20 << 4);
                *(ptr_u *)(v30 + 4848) = v29;
                *(uint16_u *)(v30 + 4856) = 1;
                sub_1400716e0(v29 + 8);
                v11 = (uint16_t)v20;
            L_b31:
                v10 = (struct s_144443450_37 *)v8->f0x38_64;
                if (v10 == NULL) {
                    v14 = 0;
                    goto L_b35;
                }
            }
            v31 = (struct s_144443450_40 *)v9->f0x38_64;
            if (v31 == NULL) {
                v14 = 0;
            } else {
                v14 = v10->f0xa8_64 == v31->f0xa8_64;
            }
        L_b35:
            if (*(uint16_u *)v4 == 0) {
                if (__builtin_expect(!!((int32_t)v11 < 0), 1)) {
                    v15 = (void *)local_98;
                } else {
                    v15 = (void *)local_98;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                        sub_1455db994();
                    }
                    v32 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v11 << 4);
                    v33 = (void *)(v32 + 4856);
                    v34 = *(uint16_u *)v33;
                    *(uint16_u *)v33 = v34 - 1;
                    if (v34 == 1) {
                        v35 = *(ptr_u *)(v32 + 4848);
                        v36 = v35->f0x20_64;
                        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                            *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                            v37 = sub_1400063f0();
                            v15 = (void *)local_98;
                            *(uint64_u *)local_88 = v37;
                        } else {
                            v37 = *(uint64_u *)local_88;
                        }
                        if (v37 != v36) {
                            sub_1402c59f0((void *)v35 + 8);
                        }
                        v38 = (void *)local_90;
                        v4 = (void *)local_a0;
                        *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
                    }
                }
            L_b46:
                v39 = *(uint16_u *)v15;
                *(uint16_u *)v15 = v39 - 1;
                if (v39 == 1) {
                    v40 = *(uint64_u *)&g_14a95ded0;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v41 = sub_1400063f0();
                        *(uint64_u *)local_88 = v41;
                    } else {
                        v41 = *(uint64_u *)local_88;
                    }
                    if (v41 != v40) {
                        sub_1402c59f0(&g_14a95deb8);
                    }
                    v4 = (void *)local_a0;
                }
            }
            if (v14 == 0) goto continue_b60;
        }
        v42 = *(uint64_u *)v5;
        v43 = 255;
        v44 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v42 << 4);
        if (*(uint16_u *)(v44 + 8) == (uint16_t)(v42 >> 16)) {
            v45 = *(ptr_u *)v44;
            if (v45 != NULL) {
                v46 = (struct s_144443450_45 *)v45->f0x20_64;
                if (v46 != NULL) {
                    if ((v46->f0x26e_8 & 2) != 0) {
                        v47 = sub_145022fb0(v46, v42);
                        if ((uint8_t)v47 == 0) goto continue_b60;
                        v43 = v47;
                    }
                }
            }
        }
        sub_145022ff0(a2, &local_70, v43);
        if (__builtin_expect(!!((local_70 & 0xffffffffffff) == (*(uint64_u *)v5 & 0xffffffffffff)), 1)) {
            local_58 = *(uint128_t *)(v5 + 32);
            local_68 = *(uint128_t *)(v5 + 16);
            sub_1413ad420(a2, v43, &local_68, &local_58);
        }
    continue_b60:
        v5 = v5 + 48;
    } while ((uint64_t)v5 != v2);
    return;
}

void sub_144443900(void *a1)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31;

    v1 = a1 + 32;
    v2 = *(uint128_t *)v1;
    v3 = a1 + 16;
    v4 = *(uint128_t *)v3;
    v5 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_shuffle32x4(v4, v4, 1, 2, 4, 7);
    v10 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v7), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v2), u128(0x3f800000, 0x0));
    v11 = v_shuffle32x4(v4, v4, 2, 0, 5, 7);
    v12 = v_shuffle32x4(v10, v10, 2, 0, 5, 7);
    v13 = v_shuffle32x4(v10, v10, 1, 2, 4, 7);
    *(uint128_t *)v1 = v10;
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v11, v_fmul32x4(v12, v9));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v17) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v18 = rsqrtps(v17);
        v19 = v_fmul32x4(v17, v_fmul32x4(v18, v18));
        v20 = v_fmul32x4(v14, v_fmuladd32x4(v_fmuladd32x4(v19, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18));
    } else {
        v21 = v_fmuladd32x4(u128(0x3f800000, 0x0), v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v12));
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v25 = rsqrtps(v24);
            v26 = v_fmul32x4(v_fmul32x4(v25, v25), v24);
            v20 = v_fmul32x4(v21, v_fmuladd32x4(v_fmuladd32x4(v26, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25));
        } else {
            v27 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v11, v_fmul32x4(v9, 0x3f800000));
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v20 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), 0x3f800000);
        }
    }
    *(uint128_t *)a1 = v20;
    *(uint128_t *)v3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v20, v20, 1, 2, 4, 7)), v12, v_fmul32x4(v_shuffle32x4(v20, v20, 2, 0, 5, 7), v13));
    return;
}

uint64_t sub_144443ad0(void *a1, void *a2)
{
    struct s_144443ad0_32 *v1;
    int64_t v2, v4;
    uint64_t v3, v5;
    uint8_t local_1030[32];
    uint8_t local_1010[4080];

    __chkstk();
    if (a1 == a2) {
        return (uint64_t)a1;
    }
    for (;;) {
        if ((uint8_t)sub_144443be0(*(uint64_u *)a1, a1 + 8) == 0) break;
        a1 = a1 + 40;
        if (a1 == a2) {
            return (uint64_t)a1;
        }
    }
    v1 = a2 - 40;
    for (;;) {
        v2 = (uint64_t)v1 - (uint64_t)a1;
        if (v1 == a1) {
            return (uint64_t)a1;
        }
        if ((uint8_t)sub_144443be0(v1->f0x0_64, (void *)v1 + 8) == 0) {
            v1 = (void *)v1 - 40;
        } else {
            break;
        }
    }
    v3 = (v2 >> 3) * -3689348814741910323;
    v4 = v3 + 1;
    if (!(v3 > 102)) {
        *(ptr_u *)&local_1030[16] = local_1010;
        *(uint64_u *)&local_1030[24] = v3;
        v5 = (uint64_t)local_1010;
    } else {
        sub_1444440d0(local_1030, v3);
        v5 = *(uint64_u *)local_1030;
        v3 = *(uint64_u *)&local_1030[8];
        if (v3 <= 102) {
            sub_14101b450(v5);
            v5 = (uint64_t)local_1010;
            v3 = 102;
        }
        *(uint64_u *)&local_1030[16] = v5;
        *(uint64_u *)&local_1030[24] = v3;
    }
    sub_144444130(local_1030, a1, v1, v4, v5, v3);
    a1 = *(ptr_u *)local_1030;
    if (*(uint64_u *)&local_1030[24] >= 103) {
        sub_14101b450(*(uint64_u *)&local_1030[16]);
    }
    return (uint64_t)a1;
}

uint64_t sub_144443be0(struct s_144443be0_0 *a1, struct s_144443be0_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v9;
    uint64_t v2, v8, v10, v14, v19, v22, v24, v25, v27, v30, v34, v36, v37, v38, v39, v41, v43;
    struct s_144443be0_35 *v3;
    struct s_144443be0_37 *v4;
    uint16_t v5, v6, v11, v15, v32, v40;
    struct s_144443be0_39 *v7, *v28;
    uint8_t v12, v17, v18;
    void *v13, *v20, *v23, *v26, *v31;
    struct s_144443be0_41 *v16;
    struct s_144443be0_42 *v21;
    struct s_144443be0_43 *v29;
    struct s_144443be0_45 *v33;
    struct s_144443be0_40 *v35, *v42;
    uint64_t local_50;
    uint64_t local_48;

    if (a1->f0x10_32 == 0) {
        return 0;
    }
    if (a1->f0x156_8 == 3) {
        return 0;
    }
    if ((a1->f0x1c_8 & 8) != 0 || *(uint16_u *)(*(uint64_u *)&g_14a95dee0 + 406) < 2) {
        return 0;
    }
    v1 = a2->f0x0_32;
    if (v1 == 0) {
        return VCALL(a1, 2)(a1, a2);
    }
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        return 0;
    }
    if (v4->f0x10_8 == 6) {
        v5 = a2->f0x4_16;
        if (__builtin_expect(!!(v5 != 0xfffe), 1)) {
            v6 = (uint16_t)sub_1403dc2f0(v3, v5);
            if (__builtin_expect(!!(v6 == 0xffff || v6 >= v4->f0x9a_16 || *(uint64_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3)) == 0), 1)) {
                return 0;
            }
            v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)a2->f0x0_16 << 4));
        }
    }
    if (v3->f0x156_8 == 3) {
        return 0;
    }
    if ((void *)v3 != a1) {
        v7 = (struct s_144443be0_39 *)a1->f0x38_64;
        if (v7 == NULL) {
            return VCALL(a1, 2)(a1, a2);
        }
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
        if (*(uint16_u *)v8 != 0) {
            v9 = 0xffffffff;
        } else {
            v10 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v11 = *(uint16_u *)v10;
            if (v11 == 0) {
                sub_1400716e0(&g_14a95deb8);
                v7 = (struct s_144443be0_39 *)a1->f0x38_64;
                *(uint16_u *)v10 = *(uint16_u *)v10 + 1;
                if (v7 == NULL) {
                    if (*(uint16_u *)v8 != 0) {
                        return VCALL(a1, 2)(a1, a2);
                    }
                    v12 = 0;
                    goto L_b52;
                }
            } else {
                *(uint16_u *)v10 = v11 + 1;
            }
            v13 = (void *)*(uint64_t __seg_gs *)0x58;
            local_50 = v8;
            v14 = *(uint64_u *)v13 + 4842;
            v15 = *(uint16_u *)v14;
            v16 = *(ptr_u *)(v13 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v17 = v16->f0x8_8;
            v18 = v17;
            if (v15 != 0) {
                v19 = v7->f0xa8_64;
                if (__builtin_expect(!!(v17 == 0), 0)) {
                    v18 = 0;
                    v20 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    for (;;) {
                        if (v18 == 0) {
                            sub_1455db994();
                            v21 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v18 = v21->f0x8_8;
                        }
                        if (*(uint64_u *)v20 == v19) break;
                        v22 = *(uint16_u *)v14;
                        rbp = rbp + 1;
                        if (rbp >= v22) goto L_b33;
                        v20 = v20 + 16;
                    }
                } else {
                    v23 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    rbp = 0;
                    while (*(uint64_u *)v23 != v19) {
                        rbp = rbp + 1;
                        if (v15 == rbp) {
                            *(uint16_u *)v14 = v15 + 1;
                            v22 = v15;
                            goto L_b35;
                        }
                        v23 = v23 + 16;
                    }
                }
                v24 = rbp << 4;
                v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + v24 + 4856;
                *(uint16_u *)v25 = *(uint16_u *)v25 + 1;
                v9 = (uint16_t)rbp;
                rbp = v24;
                v8 = local_50;
                goto L_b38;
            }
            v22 = 0;
        L_b33:
            *(uint16_u *)v14 = v22 + 1;
            if (v18 == 0) {
                sub_1455db994();
            }
        L_b35:
            v26 = (void *)v7->f0xa8_64;
            v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v22 << 4);
            *(ptr_u *)(v27 + 4848) = v26;
            *(uint16_u *)(v27 + 4856) = 1;
            sub_1400716e0(v26 + 8);
            v9 = (uint16_t)v22;
            v8 = local_50;
        }
    L_b38:
        v28 = (struct s_144443be0_39 *)a1->f0x38_64;
        if (v28 == NULL) {
            v12 = 0;
        } else {
            v29 = (struct s_144443be0_43 *)v3->f0x38_64;
            if (v29 == NULL) {
                v12 = 0;
            } else {
                v12 = v28->f0xa8_64 == v29->f0xa8_64;
            }
        }
        if (*(uint16_u *)v8 == 0) {
            if ((int32_t)v9 >= 0) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v30 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v9 << 4);
                v31 = (void *)(v30 + 4856);
                v32 = *(uint16_u *)v31;
                *(uint16_u *)v31 = v32 - 1;
                if (v32 == 1) {
                    v33 = *(ptr_u *)(v30 + 4848);
                    v34 = v33->f0x20_64;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                        v35 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                        v35->f0x1440_8 = 1;
                        v36 = sub_1400063f0();
                        v35->f0x1438_64 = v36;
                    } else {
                        v36 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                    }
                    if (v36 == v34) {
                        v37 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v37 = *(uint16_u *)v37 - 1;
                    } else {
                        sub_1402c59f0((void *)v33 + 8);
                        v38 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
                        *(uint16_u *)v38 = *(uint16_u *)v38 - 1;
                    }
                }
            }
        L_b52:
            v39 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
            v40 = *(uint16_u *)v39;
            *(uint16_u *)v39 = v40 - 1;
            if (v40 == 1) {
                v41 = *(uint64_u *)&g_14a95ded0;
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
                    v42 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v42->f0x1440_8 = 1;
                    v43 = sub_1400063f0();
                    v42->f0x1438_64 = v43;
                } else {
                    v43 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v43 != v41) {
                    sub_1402c59f0(&g_14a95deb8);
                }
            }
        }
        if (__builtin_expect(!!(v12 == 0), 1)) {
            return VCALL(a1, 2)(a1, a2);
        }
    }
    local_48 = 0;
    sub_140ae0180(a1, v3, &local_48);
    if (__builtin_expect(!!(local_48 == 0), 1)) {
        return 0;
    }
    return VCALL(a1, 2)(a1, a2);
}

void sub_1444440d0(struct s_1444440d0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    if (a2 - 1 > 0x666666666666665) {
        *(uint128_u *)a1 = 0;
        return;
    }
    for (;;) {
        v1 = sub_1418ed650((a2 << 3) + (a2 << 5));
        if (v1 != 0) break;
        if ((int64_t)a2 <= 1) {
            *(uint128_u *)a1 = 0;
            return;
        }
        a2 = a2 >> 1;
    }
    a1->f0x0_64 = v1;
    a1->f0x8_64 = a2;
    return;
}

void sub_144444130(struct s_144444130_0 *a1, void *a2, struct s_144444130_2 *a3, int64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144444130_32 *v1;
    void *v2, *v3, *v4, *v7, *v8, *v13, *v15, *v17;
    uint64_t v5, v10, v12, v14, v16, v18, v19;
    int64_t v6, v9, v11;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_144444130_32 *)a5;
    if (a4 - 1 <= (int64_t)a6) {
        v1->f0x20_64 = *(uint64_u *)(a2 + 32);
        *(v256_u *)v1 = *(v256_u *)a2;
        v2 = a2 + 40;
        v3 = (void *)v1 + 40;
        for (; v2 != a3; v2 = (uint64_t)v2 + 40) {
            if ((uint8_t)sub_144443be0(*(uint64_u *)v2, v2 + 8) == 0) {
                *(uint64_u *)(v3 + 32) = *(uint64_u *)(v2 + 32);
                *(v256_u *)v3 = *(v256_u *)v2;
                v3 = v3 + 40;
            } else {
                *(uint64_u *)(a2 + 32) = *(uint64_u *)(v2 + 32);
                *(v256_u *)a2 = *(v256_u *)v2;
                a2 = a2 + 40;
            }
        }
        *(uint64_u *)(a2 + 32) = a3->f0x20_64;
        *(v256_u *)a2 = *(v256_u *)a3;
        v4 = a2 + 40;
        sub_140ee4d50(v1, v3, v4);
        v5 = ((int64_t)((uint64_t)v3 - (uint64_t)v1) >> 3) * 3689348814741910323 + a4;
    } else {
        local_58 = (uint64_t)a1;
        v6 = a4 / 2;
        v7 = a2 + v6 * 40;
        v8 = v7 - 40;
        if (v8 == a2) {
            v9 = v6;
            v10 = v9 - 1;
        } else {
            v11 = v6;
            v12 = 40 - ((v6 << 3) + (v6 << 5));
            for (;;) {
                if ((uint8_t)sub_144443be0(*(uint64_u *)v8, v8 + 8) != 0) break;
                v11 = v11 - 1;
                if (__builtin_expect(!!(v12 == -40), 1)) {
                    v10 = v11 - 1;
                    goto L_b14;
                }
                v8 = v8 - 40;
                v12 = v12 + 40;
            }
            sub_144444130(local_50, a2, v8, v11, a5, a6);
            v10 = *(uint64_u *)&local_50[8];
            a2 = *(ptr_u *)local_50;
        }
    L_b14:
        if (__builtin_expect(!!(v7 == a3), 1)) {
            v13 = v7;
            v14 = 1;
            v15 = v13 + 40;
            v16 = a6;
        } else {
            v17 = v7;
            v18 = 0xffffffffffffffff;
            for (;;) {
                v19 = v18 + 1;
                if ((uint8_t)sub_144443be0(*(uint64_u *)v17, v17 + 8) == 0) {
                    sub_144444130(local_50, v17, a3, a4 - v6 - v19, a5, a6);
                    v15 = *(ptr_u *)local_50;
                    v16 = a6;
                    v14 = v19 + *(uint64_u *)&local_50[8];
                    goto L_b22;
                }
                v17 = v17 + 40;
                if (v17 != a3) {
                    v18 = v19;
                } else {
                    break;
                }
            }
            v14 = v18 + 3;
            v15 = v17 + 40;
            v16 = a6;
        }
    L_b22:
        v4 = (void *)sub_144444390(a2, v7, v15, v6 - v10, v14, a5, v16);
        a1 = (struct s_144444130_0 *)local_58;
        v5 = v14 + v10;
    }
    a1->f0x0_64 = (uint64_t)v4;
    a1->f0x8_64 = v5;
    return;
}

void *sub_144444390(void *a1, void *a2, void *a3, int64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v4, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v15, *v16, *v17, *v18, *v19, *v22, *v23,
        *v24, *v27;
    int64_t v2, v3;
    uint64_t v13, v20, v25;
    v256_t v14, v21, v26;

    v1 = (void *)a6;
    v2 = a7;
    v3 = a5;
    if (a4 == 0) {
        return a3;
    }
    if (v3 == 0) {
        a3 = a1;
        return a3;
    }
    if (__builtin_expect(!!(((a4 > v2) | (a4 > v3)) == 0), 1)) {
        v4 = a1;
        v5 = v1;
        while (v4 != a2) {
            *(uint64_u *)(v5 + 32) = *(uint64_u *)(v4 + 32);
            v6 = v4 + 40;
            *(v256_u *)v5 = *(v256_u *)v4;
            v5 = v5 + 40;
            v4 = v6;
        }
        a3 = (void *)sub_140ee4d50(a2, a3, a1);
        sub_140ee4d50(v1, v5, a3);
        return a3;
    }
    if (v3 <= v2) {
        v7 = a2;
        v8 = v1;
        while (v7 != a3) {
            *(uint64_u *)(v8 + 32) = *(uint64_u *)(v7 + 32);
            v9 = v7 + 40;
            *(v256_u *)v8 = *(v256_u *)v7;
            v8 = v8 + 40;
            v7 = v9;
        }
        sub_140301860(a1, a2, a3);
        return sub_140ee4d50(v1, v8, a1);
    }
    if (a1 == a2) {
        return a3;
    }
    if (a2 == a3) {
        a3 = a1;
        return a3;
    }
    v10 = a2 - 40;
    v11 = a1;
    while (v10 != v11) {
        v12 = v11 + 32;
        v13 = *(uint64_u *)v12;
        v14 = *(v256_u *)v11;
        v15 = v10 + 32;
        *(uint64_u *)v12 = *(uint64_u *)v15;
        *(v256_u *)v11 = *(v256_u *)v10;
        v11 = v11 + 40;
        *(uint64_u *)v15 = v13;
        *(v256_u *)v10 = v14;
        if (v10 == v11) break;
        v10 = v10 - 40;
    }
    v16 = a3 - 40;
    v17 = v16;
    v18 = a2;
    while (v17 != v18) {
        v19 = v18 + 32;
        v21 = *(v256_u *)v18;
        v20 = *(uint64_u *)v19;
        v22 = v17 + 32;
        *(uint64_u *)v19 = *(uint64_u *)v22;
        *(v256_u *)v18 = *(v256_u *)v17;
        v18 = v18 + 40;
        *(uint64_u *)v22 = v20;
        *(v256_u *)v17 = v21;
        if (v17 == v18) break;
        v17 = v17 - 40;
    }
    if (__builtin_expect(!!(a1 != a3), 0)) {
        v23 = a1;
        while (v16 != v23) {
            v24 = v23 + 32;
            v26 = *(v256_u *)v23;
            v25 = *(uint64_u *)v24;
            v27 = v16 + 32;
            *(uint64_u *)v24 = *(uint64_u *)v27;
            *(v256_u *)v23 = *(v256_u *)v16;
            v23 = v23 + 40;
            *(uint64_u *)v27 = v25;
            *(v256_u *)v16 = v26;
            if (v16 == v23) break;
            v16 = v16 - 40;
        }
    }
    a3 = a3 - (uint64_t)a2 + (uint64_t)a1;
    return a3;
}

int8_t sub_1444445b0(struct s_1444445b0_0 *a1, struct s_1444445b0_1 *a2)
{
    uint64_t v1, v2, v5, v9, v18, v26;
    struct s_1444445b0_33 *v3;
    struct s_1444445b0_35 *v4, *v11;
    uint16_t v6, v16, v17;
    void *v7;
    uint128_t v8, v12, v13, v14, v15, v19, v20, v21, v22, v23, v24, v25, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51,
        v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66;
    float v10, v57;
    uint8_t local_140[8];
    uint8_t local_138[96];

    v1 = a2->f0x0_64;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        return 0;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v1 >> 32;
    if ((uint16_t)(v1 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
        v6 = (uint16_t)sub_1403dc2f0(v3, v5);
        if (v6 == 0xffff || v6 >= v4->f0x9a_16) {
            return 0;
        }
        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
        if (v4 == NULL) {
            return 0;
        }
        v1 = a2->f0x0_32;
        v5 = a2->f0x4_16;
    }
    v7 = (void *)a1->f0x8_64;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
    if (__builtin_expect(!!((uint8_t)sub_1411774d0(v1, v5) == 0), 1)) {
        VCALL(v7, 13)(v7, local_138, a2, (uint32_t)(uint16_t)v8 | 0x10000);
        v9 = *(uint64_u *)local_138;
        *(uint64_u *)local_140 = v9;
        if ((v9 & 0x7fffffff00000000) == 0) {
            v10 = as_f32((uint32_t)v9);
        } else {
            sub_144433140(a2->f0x0_64, local_140);
            v10 = *(float_u *)local_140;
        }
        if (v10 != 0.0f && v3->f0x12c_32 == *(uint32_u *)&g_146d82780) goto L_b21;
    } else {
        *(uint64_u *)local_140 = 0;
    }
    v11 = *(ptr_u *)(v3->f0x8_64 + 32);
    if (__builtin_expect(!!(v11 == NULL), 0)) {
        v12 = 0x3f800000;
        v13 = 0x3f80000000000000;
        v14 = u128(0x3f800000, 0x0);
        v15 = 0;
    } else {
        v16 = a2->f0x4_16;
        if (__builtin_expect(!!(((v16 == 0xfffe) | (v11->f0x10_8 != 6)) == 0), 0)) {
            v17 = (uint16_t)sub_1403dc2f0(v3, v16);
            if (__builtin_expect(!!(v17 == 0xffff), 0)) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else if (v17 >= v11->f0x9a_16) {
                v12 = 0x3f800000;
                v13 = 0x3f80000000000000;
                v14 = u128(0x3f800000, 0x0);
                v15 = 0;
            } else {
                v18 = v11->f0x78_64 + ((uint32_t)v17 << 6);
                v12 = *(uint128_t *)v18;
                v13 = *(uint128_t *)(v18 + 16);
                v14 = *(uint128_t *)(v18 + 32);
                v15 = *(uint128_t *)(v18 + 48);
            }
        } else {
            v12 = 0x3f800000;
            v13 = 0x3f80000000000000;
            v14 = u128(0x3f800000, 0x0);
            v15 = 0;
        }
    }
    v19 = *(uint128_t *)((void *)v3 + 128);
    v20 = *(uint128_t *)((void *)v3 + 80);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v19);
    v23 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v24 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v23), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v23, v23);
    v25 = v_fround_rtz32x4(v_fmul32x4(v22, v24));
    v26 = v_truncsats32to16x4(v_ftosi_rtz32x4(v25));
    v27 = ((uint128_t)v26 << 64) | v26;
    v28 = v_shuffle32x4(v_shuffle32x4(v22, v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), v22), 4, 5, 2, 3), v27, 0, 1, 2, 4);
    v29 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 96), 4, 5, 6, 3);
    v34 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v31);
    v35 = rcpps(v34);
    v36 = v_select32x4(v_fcmp_oeq32x4(v34, v34 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v34, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35));
    v37 = v_fmul32x4(v36, v12);
    v38 = v_fmul32x4(v36, v13);
    v39 = v_fmul32x4(v36, v14);
    v40 = (uint32_t)v37;
    v41 = (uint32_t)v38;
    v42 = (uint32_t)v39;
    v43 = (uint32_t)v15;
    v44 = v_shuffle32x4(0, *(uint128_u *)((void *)v3 + 112), 4, 5, 6, 3);
    v45 = v_fmuladd32x4(v44, v_shuffle32x4(v15, v15, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v15, v15, 1, 1, 5, 5), v_fmuladd32x4(v20, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v28)));
    v46 = v4->f0x44_32;
    v47 = v_shuffle32x4(v45, v27, 0, 1, 2, 4);
    v48 = v_fround_rtz32x4(v_fmul32x4(v47, v24));
    v49 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v48));
    v50 = v_shuffle32x4(v_shuffle32x4(v45, v_fmuladd32x4(v_fneg32x4(v48), u128(0x4200000042000000, 0x4200000042000000), v47), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v28), 0, 1, 2, 7);
    v51 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v50, v50, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v52 = *(uint128_t *)((void *)a1 + 192);
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v4->f0x40_32;
    v55 = v4->f0x48_32;
    v56 = v_fadd32x4(v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v39, v39, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v39, v39, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7), v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v_fmuladd32x4(v44, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v20))), 0, 0, 1, 2, 7), v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmuladd32x4(v_fmuladd32x4(v44, v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_fmuladd32x4(v33, v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), v20))), v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v51, v51, 1, 3), v50)))), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v53, v53, 1, 3), v_fneg32x4(v52)));
    v57 = v4->f0x14_f32 + 100.0f;
    v58 = v_shuffle32x4(v_fmul32x4(v56, v56), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = (uint128_t)as_u32(v57 * v57);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
L_b21:
    *(uint16_u *)local_140 = v8;
    *(uint16_u *)&local_140[2] = 1;
    sub_140039480(local_138, a2->f0x0_64, local_140);
    v61 = *(uint128_t *)&local_138[64];
    v62 = *(uint128_t *)&local_138[80];
    v63 = v_shuffle32x4(v_fmul32x4(v62, v62), 0, 0, 1, 2, 7);
    v64 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v65 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v66 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(u128(0x4974240049742400, 0x4974240049742400), v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
}
