#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1413199d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_14011ca30.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_1407c7bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac84e0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_140ea5700.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_143041730.h"
#include "americas/src/sub_story/game/peds/peds_143996410.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/network_1452d3db0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/animation/animation_1452fec90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1413199d0(struct s_1413199d0_0 *a1, struct s_1413199d0_1 *a2, struct s_1413199d0_2 *a3)
{
    uint32_t v1, v2, v5, v7, v9, v12, v13, v17, v33, v37, v42, v43, v44, v46, v51;
    struct s_140ac8600_0 *v3;
    uint8_t v4, v16, v22, v26, v27, v28, v30, v32, v34, v36, v47, v48, v49;
    struct s_140ea5700_1 *v6;
    struct s_1413199d0_33 *v8;
    uint64_t v10, v14, v15, v19, v20, v29, v31, v35, v38, v39, v40, v41, v50, v52;
    struct s_1413199d0_35 *v11;
    struct s_140e23980_0 *v18;
    struct s_1413199d0_36 *v21;
    struct s_1413199d0_37 *v23;
    struct s_1413199d0_38 *v24;
    struct s_1413199d0_39 *v25;
    bool v45;
    uint8_t local_e7;
    uint8_t local_e6[14];
    uint8_t local_d8[52];
    uint8_t local_a0[44];
    uint8_t local_70;

    v1 = a3->f0x0_32;
    if (v1 + 1 < 2) {
        return 5;
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_140ac8600_0 *)a3->f0x10_64;
    v4 = a3->f0x1c_8;
    v5 = a3->f0x24_32;
    *(uint8_t *)&local_e6[5] = a3->f0x1f_8;
    v6 = (struct s_140ea5700_1 *)sub_144dd7510(v2);
    if (v6 != NULL) {
        if ((uint8_t)sub_140ea5700(a1, v6, v1, a2->f0x40_32, a2->f0x48_32, a3->f0x22_8) != 0) {
            return 10;
        }
    }
    if (v3 != NULL) {
        v7 = v1 == 1 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
        if ((uint8_t)sub_1430444d0(v3, v7) != 0) {
            v8 = (struct s_1413199d0_33 *)sub_144f3f020(a1->f0x9c_32);
            if (v8 == NULL) {
                return 9;
            }
            v9 = *(uint32_u *)(sub_140081ac0(v8->f0x30_64, v8->f0x40_64, v7) + 8);
            v10 = (uint64_t)v9 & 0x1ffff;
            if (v10 == 0x1ffff) {
                return 9;
            }
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 == NULL) {
                return 9;
            }
            v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
            v13 = v11->f0x30_32;
            v14 = (((v9 >> 22) ^ ((v12 >> 17) & 0x3ff)) | ((v12 & v13) ^ v13)) == 0 ? v11->f0x8_32 * (uint32_t)v10 + v11->f0x0_64 : 0;
            if (((v14 == (uint64_t)v3) & (v14 != 0)) != 1) {
                return 9;
            }
        }
    }
    v15 = sub_1424b0420(a1, a2, v1, a3->f0x8_64);
    v16 = a3->f0x1d_8;
    if ((uint32_t)v15 == 0) {
        if (v16 != 0) {
            return 0;
        }
    } else if (v16 != 0 || a3->f0x1e_8 != 0) {
        return (uint64_t)(uint32_t)v15;
    }
    *(uint8_t *)&local_e6[4] = v4;
    v17 = a1->f0x9c_32;
    *(uint32_u *)&local_e6[10] = v15;
    *(uint32_u *)&local_e6[6] = v5;
    v18 = (struct s_140e23980_0 *)sub_144f12500(v17);
    if (v18 != NULL) {
        sub_1452d3dc0(v18, 13, local_a0, local_e6);
        sub_1452d3dc0(v18, 7, &local_70, &local_e7);
        if (a3->f0x20_8 == 1) {
            sub_143996410(v18, 13, local_a0, local_e6);
            sub_143996410(v18, 7, &local_70, &local_e7);
        }
        v19 = sub_144ef6280(v17);
        if (v19 != 0) {
            if ((*(uint8_t *)(v19 + 146) & 0x40) != 0 || (*(uint8_t *)(v19 + 286) & 0x40) != 0) {
                if (*(uint8_t *)local_e6 <= 1) {
                    *(uint8_t *)local_a0 = 0;
                    *(uint8_t *)local_e6 = 255;
                }
                if (local_e7 <= 1) {
                    local_70 = 0;
                    local_e7 = 255;
                }
            }
        }
        v20 = sub_144e238f0(v17);
        if ((uint8_t)v20 != 0) {
            v21 = (struct s_1413199d0_36 *)sub_144e23bb0(v17);
            if (v21 != NULL) {
                v22 = v21->f0x10_32;
                if ((v22 & 1) == 0) {
                    if ((v22 & 2) == 0) goto L_b36;
                    v23 = (struct s_1413199d0_37 *)sub_140d6b8e0(v21);
                    if (v23 == NULL || (v23->f0xe_8 & 2) == 0) {
                        v24 = (struct s_1413199d0_38 *)sub_144da10f0(a1->f0x9c_32);
                        if (v24 == NULL) goto L_b36;
                        v25 = (struct s_1413199d0_39 *)sub_144f3ea40(v24->f0x650_64, 114);
                        if (v25 == NULL) goto L_b36;
                        v18 = (struct s_140e23980_0 *)v25->f0x10_64;
                        if ((uint8_t)sub_140e23980(v18, v25->f0xd0_32) == 0) goto L_b36;
                        if ((uint8_t)sub_140e33d20(v18, 3) == 0) goto L_b36;
                    }
                }
                v26 = *(uint8_t *)local_a0 == 2;
                v27 = local_70 == 2;
                goto L_b41;
            }
        }
    L_b36:
        v28 = *(uint8_t *)local_a0;
        *(uint8_t *)&local_e6[3] = v28;
        v29 = sub_1452d3db0(v28);
        v30 = local_70;
        *(uint8_t *)&local_e6[1] = (uint8_t)v29 ^ 1;
        *(uint8_t *)&local_e6[2] = v30;
        v31 = sub_1452d3db0(v30);
        v32 = (uint8_t)v31 ^ 1;
        v27 = v32;
        if ((uint8_t)v20 != 0) {
            v26 = *(uint8_t *)&local_e6[1];
        } else {
            v33 = *(uint32_u *)&local_e6[6];
            if (v33 == 15 || v33 == 2) {
                v26 = *(uint8_t *)&local_e6[1] | ((*(uint8_t *)local_e6 == 7) & ((uint8_t)v29 & (*(uint8_t *)&local_e6[3] == 4)));
                v27 = v32 | ((local_e7 == 7) & ((uint8_t)v31 & (*(uint8_t *)&local_e6[2] == 4)));
            } else {
                v26 = *(uint8_t *)&local_e6[1];
            }
        }
    L_b41:
        v34 = a3->f0x21_8;
        v35 = sub_1452fec90(a2->f0x48_32);
        v36 = *(uint8_t *)&local_e6[5];
        *(uint32_u *)local_d8 = v1;
        *(ptr_u *)&local_d8[8] = v3;
        *(uint8_t *)&local_d8[16] = v36;
        *(uint32_u *)&local_d8[20] = *(uint32_u *)&local_e6[10];
        *(uint8_t *)&local_d8[24] = *(uint8_t *)&local_e6[4];
        v37 = *(uint32_u *)&local_e6[6];
        *(uint8_t *)&local_d8[25] = v34;
        *(uint8_t *)&local_d8[26] = v35;
        *(ptr_u *)&local_d8[32] = a1;
        *(ptr_u *)&local_d8[40] = a2;
        *(uint32_u *)&local_d8[48] = v37;
        if (v1 == 1 && v26 != 0) {
            v38 = 1;
            v39 = (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_e6;
            v40 = (__clobbered_r9 & 0xffffffffffffff00) | local_e7;
            v41 = sub_1424b0560(local_d8, v38, v39, v40);
            return v41;
        }
        if (((v27 ^ 1) | (v1 != 2)) == 0) {
            v38 = 2;
            v39 = (__clobbered_r8 & 0xffffffffffffff00) | local_e7;
            v40 = (__clobbered_r9 & 0xffffffffffffff00) | *(uint8_t *)local_e6;
            v41 = sub_1424b0560(local_d8, v38, v39, v40);
            return v41;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = v1 == 1 ? (uint32_t)0xe4b1cf68 : 0xc9843c43;
    v43 = (a2->f0x3c_32 >> 6) & 1;
    sub_144f3ef00(&local_70, a1);
    sub_1400b2e00(&local_70, local_a0, v42, 2, v43);
    v44 = *(uint32_u *)&local_e6[6];
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        v45 = v44 != 9;
        sub_1455db994();
        v46 = (((uint32_t)v45 << 1) | 0xfffffff4) & *(uint32_u *)&local_a0[28];
        v47 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_d8 = *(uint128_u *)local_a0;
        if (v47 == 0) {
            sub_1455db994();
            v48 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a0[16];
            if (v48 != 0) {
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
            } else {
                sub_1455db994();
                v49 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
                if (v49 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a0[16];
            *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
        }
    } else {
        v46 = (((uint32_t)(v44 != 9) << 1) | 0xfffffff4) & *(uint32_u *)&local_a0[28];
        *(uint128_t *)local_d8 = *(uint128_u *)local_a0;
        *(uint64_u *)&local_d8[16] = *(uint64_u *)&local_a0[16];
        *(uint32_u *)&local_d8[24] = *(uint32_u *)&local_a0[24];
    }
    v50 = *(uint64_u *)&local_a0[32];
    v51 = *(uint32_u *)&local_a0[40];
    *(uint32_u *)&local_d8[28] = v46;
    *(uint64_u *)&local_d8[32] = v50;
    *(uint32_u *)&local_d8[40] = v51;
    v52 = ((void * (*)(FD_ANYARGS))sub_144f3f090)(local_d8, (uint8_t)v51);
    return (uint64_t)(*(uint64_u *)v52 == 0 ? *(uint32_u *)&local_e6[10] : 1);
}
