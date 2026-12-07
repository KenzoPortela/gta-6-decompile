#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1404135b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140411110.h"
#include "americas/src/sub_story/game/network/network_141a4dcd0.h"
#include "americas/src/sub_story/game/physics/physics_144438c00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e29640.h"
#include "americas/src/sub_story/game/vfx/vfx_145487a00.h"
#include "americas/src/sub_story/game/vfx/vfx_14559a400.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int16_t sub_1404135b0(struct s_1404135b0_0 *a1)
{
    uint64_t v1, v7, v8, v16, v19, v20, v23, v25, v28, v38, v42, v44, v47, v49;
    uint32_t v2, v17, v37;
    struct s_1404135b0_33 *v3, *v4, *v14, *v30;
    v256_t v5;
    uint8_t v6, v9;
    struct s_14002dab0_0 *v10;
    struct s_1404135b0_35 *v11;
    struct s_1404135b0_36 *v12;
    float v13, v36;
    uint16_t v15, v24, v26, v27, v29, v31, v34, v41, v46;
    void *v18, *v21, *v32, *v35, *v40, *v45;
    uint128_t v22;
    struct s_1404135b0_38 *v33;
    struct s_1404135b0_40 *v39;
    struct s_1404135b0_37 *v43, *v48;
    uint64_t local_21a8;
    uint64_t local_21a0;
    uint64_t local_2198;
    uint64_t local_2190;
    uint8_t local_2188[32];
    uint8_t local_2160[16];
    uint8_t local_2148[208];
    uint8_t local_2078[8208];

    __chkstk();
    sub_145487a00((void *)a1 + 1184);
    a1->f0x4c0_64 = 0x3f8000003f800000;
    v1 = *(uint64_u *)&g_14abbf348;
    *(v256_u *)local_2188 = *(v256_u *)((void *)a1 + 1232);
    v2 = a1->f0x8_32;
    if (v2 != 2) {
        v3 = (struct s_1404135b0_33 *)a1->f0x10_64;
        if (v3 != NULL) {
            if ((int32_t)v3->f0x0_32 >= 1) {
                if (v2 == 0) goto L_140413836;
                if (v2 != 1) goto L_14041364e;
                v3->f0x10_16 = 0;
                v3->f0x20_16 = 0;
                goto L_14041364e;
            }
        }
        if (v2 == 0) {
            v4 = (struct s_1404135b0_33 *)a1->f0x18_64;
            if (v4 != NULL && (int32_t)v4->f0x0_32 >= 1) goto L_140413836;
        }
        a1->f0x8_32 = 2;
    }
L_14041364e:
    v5 = *(v256_u *)local_2188;
    v6 = a1->f0x48c_8;
    v7 = a1->f0x470_64;
    v8 = a1->f0x478_64;
    v9 = a1->f0x493_8;
    *(uint32_u *)&local_2148[128] = 1;
    *(v256_u *)local_2148 = v5;
    *(uint64_u *)&local_2148[144] = v7;
    *(uint64_u *)&local_2148[152] = 0;
    *(uint64_u *)&local_2148[160] = v8;
    *(uint8_t *)&local_2148[168] = v6;
    *(uint32_u *)&local_2148[172] = 0;
    *(uint8_t *)&local_2148[176] = 1;
    *(uint8_t *)&local_2148[177] = v9;
    *(ptr_u *)&local_2148[200] = local_2078;
    *(uint64_u *)&local_2148[192] = 512;
    *(uint64_u *)&local_2078[8192] = 0x3f8000003f800000;
    *(uint64_u *)&local_2078[8200] = 0x3f8000003f800000;
    sub_14559a400(local_2160, v1, local_2148);
    v10 = *(ptr_u *)&local_2160[8];
    v11 = (struct s_1404135b0_35 *)sub_144e29640(*(uint64_u *)(*(uint64_u *)local_2160 + 0x141a8), v10);
    if (v11 != NULL) {
        v12 = (struct s_1404135b0_36 *)sub_14010a570(a1);
        for (;;) {
            v13 = v12->f0x20_f32;
            v12->f0x24_f32 = v13;
            v12->f0x1c_16 = 0xffff;
            if (v13 == -3.4028235e38f) break;
            if (a1->f0x8_32 != 1) goto continue_b15;
            v14 = (struct s_1404135b0_33 *)a1->f0x10_64;
            v15 = v14->f0x10_16;
            if (v15 >= v14->f0x12_16) {
                if (v15 == 0) {
                    v16 = 0;
                } else {
                    v17 = (uint32_t)v15 - 1;
                    v18 = (void *)v14->f0x8_64;
                    v14->f0x10_16 = v17;
                    v14->f0x20_16 = *(uint16_u *)(v18 + ((uint64_t)(uint16_t)v17 << 3) + 4);
                    v16 = v17;
                }
            } else {
                v16 = v15;
            }
            v19 = v14->f0x20_16;
            v20 = v11->f0x10_32;
            v21 = (void *)v14->f0x8_64;
            v14->f0x10_16 = v16 + 1;
            *(uint64_u *)(v21 + ((uint64_t)(uint16_t)v16 << 3)) = (v19 << 32) | v20;
        continue_b15:
            sub_141a4dcd0(a1, local_2188, v11);
            v22 = v12->f0x20_32;
            *(uint128_t *)&local_2078[8192] = v_fmin_x86_32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&local_2078[8192]);
            v11 = (struct s_1404135b0_35 *)sub_14002dab0(v10);
            if (v11 == NULL) break;
        }
    }
    sub_144441020(local_2160);
    *(uint32_u *)&local_2148[196] = 0;
    v23 = *(uint64_u *)&local_2148[200];
    if ((uint64_t)local_2078 != v23 && v23 != 0) {
        sub_144d9c130(v23);
    }
    return a1->f0x4ba_16;
L_140413836:
    v24 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    if (v24 == 0) {
        v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v26 = *(uint16_u *)v25;
        local_2190 = v25;
        *(uint16_u *)v25 = (uint32_t)v26 + 1;
        if (v26 == 0) {
            local_21a0 = (uint64_t)&g_14aad4568;
            sub_1400716e0(&g_14aad4568);
        } else {
            local_21a0 = (uint64_t)&g_14aad4568;
        }
    } else {
        local_2190 = 0;
        local_21a0 = 0;
    }
    v27 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4994);
    if (v27 == 0) {
        v28 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
        v29 = *(uint16_u *)v28;
        local_2198 = v28;
        *(uint16_u *)v28 = (uint32_t)v29 + 1;
        if (v29 == 0) {
            local_21a8 = (uint64_t)&g_14a95de00;
            sub_1400716e0(&g_14a95de00);
        } else {
            local_21a8 = (uint64_t)&g_14a95de00;
        }
    } else {
        local_21a8 = 0;
        local_2198 = 0;
    }
    v30 = (struct s_1404135b0_33 *)a1->f0x18_64;
    if (v30 == NULL) {
        v30 = (struct s_1404135b0_33 *)a1->f0x10_64;
    }
    v31 = v30->f0x10_16;
    if (v31 != 0) {
        v32 = (void *)v30->f0x8_64;
        v33 = (struct s_1404135b0_38 *)sub_14010a570(a1);
        v34 = v31;
        v35 = v32;
        do {
            v36 = v33->f0x20_f32;
            v33->f0x24_f32 = v36;
            v33->f0x1c_16 = 0xffff;
            if (v36 == -3.4028235e38f) break;
            v37 = *(uint32_u *)v32;
            v38 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v37 << 4);
            if (*(uint16_u *)(v38 + 8) != (uint16_t)(v37 >> 16)) goto continue_b45;
            v39 = *(ptr_u *)v38;
            if (v39 == NULL) goto continue_b45;
            if ((v_eq64x2(*(uint128_t *)&a1->f0x470_64 & *(uint128_u *)((void *)v39 + 248), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) goto continue_b45;
            if (((uint32_t)a1->f0x48c_8 >> ((uint32_t)v39->f0x156_8 & 0x1f)) & 1) {
                sub_141a4dcd0(a1, local_2188, v39);
                v34 = v30->f0x10_16;
                v35 = (void *)v30->f0x8_64;
            }
        continue_b45:
            v32 = v32 + 8;
        } while ((uint64_t)v32 != (uint64_t)v35 + ((uint64_t)v34 << 3));
    }
    if (v27 == 0) {
        v40 = (void *)local_2198;
        v41 = *(uint16_u *)v40;
        *(uint16_u *)v40 = v41 - 1;
        if (v41 == 1) {
            v42 = *(uint64_u *)(local_21a8 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v43 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v43->f0x1440_8 = 1;
                v44 = sub_1400063f0();
                v43->f0x1438_64 = v44;
            } else {
                v44 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v44 != v42) {
                sub_1402c59f0(local_21a8);
            }
        }
    }
    if (v24 != 0) {
        return a1->f0x4ba_16;
    }
    v45 = (void *)local_2190;
    v46 = *(uint16_u *)v45;
    *(uint16_u *)v45 = v46 - 1;
    if (v46 != 1) {
        return a1->f0x4ba_16;
    }
    v47 = *(uint64_u *)(local_21a0 + 24);
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v48 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v48->f0x1440_8 = 1;
        v49 = sub_1400063f0();
        v48->f0x1438_64 = v49;
    } else {
        v49 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v49 == v47) {
        return a1->f0x4ba_16;
    }
    sub_1402c59f0(local_21a0);
    return a1->f0x4ba_16;
}
