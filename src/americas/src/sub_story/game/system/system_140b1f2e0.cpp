#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1f2e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/task/ai_140576de0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/control/control_1408d06b0.h"
#include "americas/src/sub_story/game/camera/camera_140a51540.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/script/script_141b46040.h"
#include "americas/src/sub_story/game/control/control_141bbec10.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140b1f2e0(struct s_140b1f2e0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    struct s_140b1f2e0_33 *v1;
    struct s_144f3ea40_0 *v2;
    struct s_140b1f2e0_34 *v3;
    struct s_140b1f2e0_35 *v4;
    uint8_t v5, v11, v12, v27, v30;
    struct s_140b1f2e0_36 *v6;
    struct s_140b1f2e0_37 *v7;
    struct s_140b1f2e0_38 *v8;
    uint32_t v9, v13, v15, v31, v33, v34;
    struct s_140b1f2e0_39 *v10, *v21, *v23, *v25;
    struct s_140b1f2e0_42 *v14;
    struct s_140b1f2e0_45 *v16;
    struct s_1450cb0e0_0 *v17;
    uint64_t v18;
    struct s_1452e2b10_0 *v19;
    struct s_140b1f2e0_47 *v20;
    struct s_140b1f2e0_49 *v22;
    struct s_140b1f2e0_50 *v24;
    void *v26;
    struct s_140b1f2e0_52 *v28;
    struct s_140b1f2e0_53 *v29;
    struct s_140b1f2e0_54 *v32;
    uint8_t local_c91;
    uint64_t local_c90;
    uint64_t local_c88;
    uint32_t local_c7c;
    uint64_t local_c78;
    uint64_t local_c70;
    uint8_t local_be8[264];
    uint8_t local_ac8[400];
    uint8_t local_938[2229];

    v1 = (struct s_140b1f2e0_33 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
    v3 = (struct s_140b1f2e0_34 *)sub_144f3ea40(v2, 366);
    v4 = (struct s_140b1f2e0_35 *)sub_144f3ea40(v2, 368);
    if (v4 != NULL) {
        v5 = 1;
        if (a2 == 0) {
            return v5;
        }
        if ((v4->f0x134_8 & 2) == 0) {
            return v5;
        }
    } else {
        v6 = (struct s_140b1f2e0_36 *)sub_144f3ea40(v2, 369);
        if (v6 != NULL) {
            v5 = 1;
            if (a2 == 0) {
                return v5;
            }
            if ((v6->f0x1b4_8 & 2) == 0) {
                return v5;
            }
        } else {
            if (v3 != NULL) {
                v5 = 1;
                if ((v3->f0x2f1_8 & 1) != 0) {
                    return v5;
                }
            }
            v7 = (struct s_140b1f2e0_37 *)sub_144f3ea40(v2, 114);
            if (v7 != NULL && v7->f0x650_64 != 0) {
                return 1;
            }
        }
    }
    v7 = (struct s_140b1f2e0_37 *)sub_144f3ea40(v2, 363);
    if (v7 != NULL && v7->f0x140_32 == 0) {
        return 1;
    }
    v8 = (struct s_140b1f2e0_38 *)sub_144f3ea40(v2, 133);
    if (v8 == NULL) {
        return 0;
    }
    v9 = v8->f0x948_32;
    local_c90 = (uint64_t)v8;
    v10 = (struct s_140b1f2e0_39 *)sub_144f3a220(v9);
    local_c91 = 1;
    local_c88 = (uint64_t)v10;
    if (v10 == NULL) {
        v11 = 0;
        v12 = 1;
    } else {
        v13 = *(uint32_u *)(local_c88 + 156);
        v14 = (struct s_140b1f2e0_42 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v13) + 1616))), 132);
        if (v14 == NULL || v14->f0x9f4_8 != 1) {
            v15 = v13;
            v11 = 0;
        } else if (v3 == NULL) {
            v15 = v13;
            v11 = 1;
        } else {
            ((struct class_1466e4b68 *)((struct class_1466e4b68 *)local_be8))->ctor(a1);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                local_c7c = 0;
            }
            sub_141bbec10(((struct s_1406d2e80_0 *)(local_938)), ((void *)(local_c88)), ((struct s_1400028d0_0 *)(local_be8)), &local_c7c);
            *(uint8_t *)&local_938[2228] = *(uint8_t *)&local_938[2228] | 9;
            sub_1406d5560(local_ac8, local_938);
            sub_141b46040(((struct s_140a0ac80_0 *)(&local_c78)));
            sub_141db0e90(((struct s_1406d2d80_0 *)(local_ac8)), ((struct s_1437a3260_2 *)(&local_c78)), 0xc98fbbc3);
            v16 = (struct s_140b1f2e0_45 *)local_c78;
            if (v16 == NULL || (v16->f0xb6_8 & 8) == 0 || (a4 == 0 && (v16->f0xb8_8 & 4) == 0)) {
                v11 = 0;
            } else {
                v11 = 1;
            }
            v17 = (struct s_1450cb0e0_0 *)local_c70;
            if (v17 != NULL) {
                sub_1450cb0e0(v17, &local_c70);
                v16 = (struct s_140b1f2e0_45 *)local_c78;
            }
            local_c70 = 0;
            if (v16 != NULL) {
                sub_1450cb0e0(((struct s_1400016d0_33 *)(v16)), &local_c78);
            }
            sub_14101e4e0(((struct s_14101e4e0_0 *)(local_938)));
            *(ptr_u *)local_be8 = (void *)&g_1466e4b68;
            *(uint32_u *)&local_be8[252] = 0;
            v18 = *(uint64_u *)&local_be8[256];
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            *(uint32_u *)&local_be8[248] = 0;
            *(uint64_u *)&local_be8[256] = 0;
            v19 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_be8[240]));
            if (v19 != NULL) {
                sub_1452e2b10(v19, *(uint16_u *)&local_be8[232]);
            }
            v2 = (struct s_144f3ea40_0 *)v1->f0x650_64;
            v15 = *(uint32_u *)(local_c88 + 156);
        }
        v20 = (struct s_140b1f2e0_47 *)sub_1452f0240(v2);
        v21 = (struct s_140b1f2e0_39 *)sub_1452f0240(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v15) + 1616))));
        if (v21 != NULL) {
            v22 = (struct s_140b1f2e0_49 *)v21->f0x5f0_64;
            if (v22 != NULL) {
                v21 = (struct s_140b1f2e0_39 *)v21->f0x10_64;
                if (v21 != NULL) {
                    v21 = (struct s_140b1f2e0_39 *)sub_1413c4ae0(v22->f0x39_8, (uint8_t)v22->f0x678_32, v21->f0x9c_32);
                    if ((uint8_t)(uint64_t)v21 != 0) {
                        v12 = 0;
                        goto L_b53;
                    }
                }
            }
        }
        if (v20 == NULL) {
            v12 = 1;
        } else {
            v23 = (struct s_140b1f2e0_39 *)v20->f0x5f0_64;
            if (v23 == NULL) {
                v12 = 1;
            } else {
                v24 = (struct s_140b1f2e0_50 *)v20->f0x10_64;
                if (v24 == NULL) {
                    v12 = 1;
                } else {
                    v25 = (struct s_140b1f2e0_39 *)sub_1413c4ae0(v23->f0x39_8, (uint8_t)v23->f0x678_32, v24->f0x9c_32);
                    if ((uint8_t)(uint64_t)v25 != 0) {
                        v12 = 0;
                    } else {
                        v12 = 1;
                    }
                }
            }
        }
    }
L_b53:
    v26 = *(ptr_u *)(local_c90 + 384);
    if (v26 != NULL) {
        v27 = (*(uint8_t *)(((char *)(v26)) + 182) & 8) == 0;
        local_c91 = v27;
        if ((a4 | v27) == 0) {
            local_c91 = (*(uint8_t *)(((char *)(v26)) + 184) & 4) == 0;
        }
    }
    v28 = (struct s_140b1f2e0_52 *)local_c90;
    if (v11 == 0 && (((v28->f0xd0_32 & 0x1fc0000) != 0x40000) | local_c91) != 0) {
        return 0;
    }
    if ((v12 | (a3 ^ 1) | local_c91) == 0) {
        v29 = (struct s_140b1f2e0_53 *)local_c90;
        v30 = (v29->f0x9d3_8 & 2) == 0;
        if ((v30 & a2) == 0) {
            return v30;
        }
    } else {
        v29 = (struct s_140b1f2e0_53 *)local_c90;
        if (a2 == 0) {
            return 1;
        }
    }
    v31 = v29->f0x508_32;
    if (v31 == 0x1ffff) {
        v5 = v31;
    } else {
        v32 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v33 = *(uint32_u *)(v32->f0x28_64 + ((uint64_t)(v31 & 0x1ffff) << 2));
        if ((~v33 & v32->f0x30_32) != 0) {
            v5 = v31;
        } else {
            v34 = v31 & 0xfffe0000;
            if ((v33 & 0x7fe0000) != v34) {
                v5 = v34;
            } else {
                v5 = 1;
                if (v32->f0x0_64 != 0) {
                    return v5;
                }
            }
        }
    }
    v5 = 1;
    if ((v29->f0x9d3_8 & 2) == 0) {
        return v5;
    }
    return 0;
}
