#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bb2730.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140039400.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_1433d6ab0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144bb2730(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5, v7, v11, v12, v13, v18, v27, v40, v42, v47, v55, v56;
    int32_t v3;
    uint128_t v4, v49;
    void *v6, *v8, *v15, *v20, *v28, *v43, *v46, *v50, *v52, *v53;
    struct s_144bb2730_34 *v9;
    struct s_144bb2730_36 *v10;
    uint16_t v14, v19, v25, v32, v41, v54;
    struct s_144bb2730_38 *v16;
    struct s_144bb2730_40 *v17;
    struct s_144bb2730_42 *v21, *v22;
    uint32_t v23, v33, v39, v48;
    struct s_144bb2730_46 *v24;
    struct s_144bb2730_47 *v26;
    struct s_144bb2730_48 *v29;
    uint8_t v30, v35, v36, v51;
    struct s_144bb2730_49 *v31;
    struct s_144bb2730_50 *v34;
    struct s_144bb2730_51 *v37;
    struct s_144bb2730_52 *v38;
    struct s_140004b40_0 *v44, *v45;
    uint8_t local_168[136];
    uint8_t local_e0[56];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    *(uint32_u *)&local_168[116] = a3;
    *(ptr_u *)&local_e0[32] = a1;
    *(uint64_u *)&local_e0[48] = 0x100000000;
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_e0[24] = a2 + 48;
    *(ptr_u *)&local_e0[16] = a2 + 16;
    *(uint64_u *)&local_168[96] = v1 + 5028;
    *(uint64_u *)&local_168[128] = v1 + 5026;
    *(uint64_u *)&local_168[120] = v1 + 5176;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(local_168 + v2 + 184);
        if (*(uint8_t *)(a2 + v3 + 104) != 1) goto continue_b70;
        v4 = *(uint128_t *)(a2 + 80);
        if (v3 == 0) {
            v4 = v4 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v5 = *(uint64_u *)(a2 + ((int64_t)v3 << 3));
        v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        v7 = (uint32_t)(uint16_t)v5 << 4;
        v8 = v6 + v7;
        if (*(uint16_u *)(v8 + 8) != (uint16_t)(v5 >> 16)) goto continue_b70;
        v9 = *(ptr_u *)v8;
        if (v9 == NULL) goto continue_b70;
        v10 = *(ptr_u *)(v9->f0x8_64 + 32);
        if (v10 == NULL) goto continue_b70;
        v11 = v5 >> 32;
        v12 = 1 - v3;
        v13 = *(uint64_u *)(a2 + (v12 << 3));
        *(uint64_u *)&local_e0[40] = v12;
        if ((uint16_t)(v5 >> 32) != 0xfffe && v10->f0x10_8 == 6) {
            v14 = (uint16_t)sub_1403dc2f0(v9, v11);
            if (v14 == 0xffff || v14 >= v10->f0x9a_16) goto continue_b70;
            if (*(uint64_u *)(v10->f0x70_64 + ((uint64_t)v14 << 3)) == 0) goto continue_b70;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        }
        v15 = v6 + ((uint32_t)(uint16_t)v13 << 4);
        if (*(uint16_u *)(v15 + 8) != (uint16_t)(v13 >> 16)) goto continue_b70;
        v16 = *(ptr_u *)v15;
        if (v16 == NULL) goto continue_b70;
        v17 = *(ptr_u *)(v16->f0x8_64 + 32);
        if (v17 == NULL) goto continue_b70;
        if (v17->f0x10_8 == 6) {
            v18 = v13 >> 32;
            if ((uint16_t)(v13 >> 32) != 0xfffe) {
                v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                if (v19 == 0xffff || v19 >= v17->f0x9a_16) goto continue_b70;
                if (*(uint64_u *)(v17->f0x70_64 + ((uint64_t)v19 << 3)) == 0) goto continue_b70;
                v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            }
        }
        v20 = v6 + v7;
        if (*(uint16_u *)(v20 + 8) != (uint16_t)(v5 >> 16)) {
            v21 = NULL;
        } else {
            v21 = *(ptr_u *)v20;
        }
        if ((v21->f0x1c_8 & 8) == 0) {
            v22 = v21;
        } else {
            v22 = *(ptr_u *)(*(uint64_u *)*(uint64_u *)(v21->f0x38_64 + 168) + 128);
        }
        v23 = v22->f0x10_32;
        v24 = *(ptr_u *)(*(uint64_u *)&local_e0[32] + 16);
        v25 = *(uint16_u *)(v24->f0x10_64 + ((uint64_t)(uint16_t)v23 << 1));
        if (v25 >= (uint16_t)v24->f0x1c_32) goto continue_b70;
        if (*(uint32_u *)(v24->f0x20_64 + ((uint64_t)v25 << 2)) != v23) goto continue_b70;
        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        if (v26->f0x8_8 == 0) {
            sub_1455db994();
            v27 = *(uint64_u *)&local_168[96];
            v28 = *(ptr_u *)&local_168[128];
            v29 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
            v30 = v29->f0x8_8;
            if (v30 != 0) {
                v26 = (struct s_144bb2730_47 *)(((uint64_t)v29 & 0xffffffffffffff00) | v30);
            } else {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v26);
            }
        } else {
            v27 = *(uint64_u *)&local_168[96];
            v28 = *(ptr_u *)&local_168[128];
            *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
        }
        if (*(uint16_u *)v28 == 0) {
            v31 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            if (v31->f0x8_8 == 0) {
                ((void (*)(FD_ANYARGS))sub_1455db994)(  &v31);
            }
            v32 = *(uint16_u *)v27;
            *(uint64_u *)local_e0 = 0;
            *(uint8_t *)&local_e0[8] = v32 == 0;
            if (v32 != 0) {
                v33 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
            } else {
                *(ptr_u *)local_e0 = (void *)&g_14aad4568;
                sub_1400fd6e0(&g_14aad4568);
                v33 = 0;
            }
        } else {
            *(uint64_u *)local_e0 = 0;
            *(uint8_t *)&local_e0[8] = 0;
            v33 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
        }
        *(uint32_u *)&local_168[112] = v33;
        v34 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v35 = v34->f0x8_8;
        if (v35 != 0) {
            v36 = v35;
        } else {
            sub_1455db994();
            v37 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v36 = v37->f0x8_8;
        }
        if (*(uint16_u *)v28 == 0) {
            if (v36 == 0) {
                sub_1455db994();
                v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = v38->f0x8_8;
            }
            v39 = (v27 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)v27 != 0);
        } else {
            v39 = 0;
        }
        if (v36 == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_168[108] = v39;
        if ((uint8_t)v39 == 0) {
            *(uint64_u *)&local_168[80] = 0;
            *(uint64_u *)&local_168[88] = 0;
        } else {
            v40 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
            v41 = *(uint16_u *)v40;
            *(uint16_u *)v40 = (uint32_t)v41 + 1;
            if (v41 == 0) {
                sub_1400716e0(&g_14aad4568);
                v42 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
                *(ptr_u *)&local_168[80] = (void *)&g_14aad4568;
                *(uint64_u *)&local_168[88] = v42 + 5024;
            } else {
                *(uint64_u *)&local_168[88] = v40;
                *(ptr_u *)&local_168[80] = (void *)&g_14aad4568;
            }
        }
        v43 = (void *)VCALL(v21, 3)(v21);
        v44 = (struct s_140004b40_0 *)VCALL(v43, 133)(v43);
        if (v44 != NULL) {
            sub_140004b40(v44);
        }
        v45 = (struct s_140004b40_0 *)VCALL(v21, 133)(v21);
        if (v45 != NULL && v45 != v44) {
            sub_144d9dab0(v44);
            sub_140004b40(v45);
            v44 = v45;
        }
        v46 = *(ptr_u *)&local_e0[24];
        v47 = (int64_t)v3 << 4;
        v48 = *(uint32_u *)&local_168[116];
        local_78 = *(uint128_t *)(v46 + (*(uint64_u *)&local_e0[40] << 4));
        v49 = *(uint128_t *)(v46 + v47);
        v50 = *(ptr_u *)&local_e0[16];
        local_98 = v4;
        local_88 = v49;
        local_a8 = *(uint128_t *)(v50 + v47);
        VCALL(v21, 63)(v21, v5, &local_a8, &local_98, &local_88, &local_78, v13, 0, v48);
        v51 = *(uint32_u *)&local_168[108];
        if (v44 != NULL) {
            sub_144d9dab0(v44);
        }
        v52 = *(ptr_u *)&local_168[96];
        if (v51 != 0) {
            v53 = *(ptr_u *)&local_168[88];
            v54 = *(uint16_u *)v53;
            *(uint16_u *)v53 = v54 - 1;
            if (v54 == 1) {
                v55 = *(uint64_u *)(*(uint64_u *)&local_168[80] + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                    v56 = sub_1400063f0();
                    *(uint64_u *)*(uint64_u *)&local_168[120] = v56;
                } else {
                    v56 = *(uint64_u *)*(uint64_u *)&local_168[120];
                }
                if (v56 != v55) {
                    sub_1402c59f0(*(uint64_u *)&local_168[80]);
                }
            }
        }
        if (*(uint8_t *)&local_168[112] == 0) {
            sub_14098cf70(local_e0);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint16_u *)v52 = *(uint16_u *)v52 - 1;
    continue_b70:
        v2 = v2 + 4;
    } while (v2 != 8);
    return;
}
