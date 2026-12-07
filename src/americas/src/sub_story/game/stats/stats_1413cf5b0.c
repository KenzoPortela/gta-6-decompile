#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413cf5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/network/network_140104090.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/stats/stats_1450a05f0.h"
#include "americas/src/sub_story/game/peds/peds_1453b4300.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_1413cf5b0(struct s_1413cf5b0_0 *a1, struct s_1413cf5b0_1 *a2)
{
    struct s_1413cf5b0_33 *v1;
    uint128_t v2, v3, v7, v8, v31, v32;
    v256_t v4, v5, v33;
    struct s_1413cf5b0_34 *v6;
    uint64_t v9, v11, v16, v21, v23, v25, v27, v29, v34, v38, v40, v41, v43;
    uint32_t v10, v13;
    uint16_t v12, v17, v36, v42;
    struct s_1413cf5b0_36 *v14, *v30;
    void *v15, *v22, *v26, *v28, *v35;
    struct s_1413cf5b0_37 *v18;
    uint8_t v19, v20;
    struct s_1413cf5b0_38 *v24;
    struct s_1413cf5b0_40 *v37;
    struct s_1413cf5b0_35 *v39, *v44;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = (struct s_1413cf5b0_33 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)a2 + 48);
        v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v4 = *(v256_u *)a2;
        v1->f0x200_64 = a2->f0x20_64;
        v1->f0x208_64 = a2->f0x28_64;
        *(v256_u *)((void *)v1 + 480) = v4;
        *(uint128_t *)((void *)v1 + 528) = v_fmuladd32x4(v_shuffle64x2(v3, v3, 1, 3), 0x4200000042000000, v2);
        sub_1453b4650(v1->f0x8_64);
    }
    if ((a1->f0x19_8 & 1) != 0) {
        v5 = *(v256_u *)a2;
        v6 = *(ptr_u *)&g_14abbf348;
        *(v256_u *)&local_88[16] = *(v256_u *)((void *)a2 + 16);
        *(v256_u *)local_88 = v5;
        v7 = *(uint128_t *)((void *)a2 + 48);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_88[48] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        sub_1450a05f0(v6->f0x141b0_64, a1, local_88);
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840;
    if (*(uint16_u *)v9 != 0) {
        v10 = 0xffffffff;
    } else {
        v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v12 = *(uint16_u *)v11;
        if (v12 != 0) {
            v13 = v12;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v13 = *(uint16_u *)v11;
        }
        *(uint16_u *)v11 = v13 + 1;
        v14 = (struct s_1413cf5b0_36 *)a1->f0x38_64;
        if (v14 == NULL) {
            v10 = 0xffffffff;
        } else {
            v15 = (void *)*(uint64_t __seg_gs *)0x58;
            v16 = *(uint64_u *)v15 + 4842;
            v17 = *(uint16_u *)v16;
            v18 = *(ptr_u *)(v15 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v19 = v18->f0x8_8;
            v20 = v19;
            if (v17 != 0) {
                v21 = v14->f0xa8_64;
                local_90 = (uint64_t)v14;
                if (v19 == 0) {
                    v20 = 0;
                    v22 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v23 = 0;
                    for (;;) {
                        if (v20 == 0) {
                            sub_1455db994();
                            v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v20 = v24->f0x8_8;
                        }
                        if (*(uint64_u *)v22 == v21) break;
                        v25 = *(uint16_u *)v16;
                        v23 = v23 + 1;
                        if (v23 >= v25) {
                            v14 = (struct s_1413cf5b0_36 *)local_90;
                            goto L_b21;
                        }
                        v22 = v22 + 16;
                    }
                } else {
                    v26 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v23 = 0;
                    while (*(uint64_u *)v26 != v21) {
                        v23 = v23 + 1;
                        if (v17 == v23) {
                            v14 = (struct s_1413cf5b0_36 *)local_90;
                            *(uint16_u *)v16 = v17 + 1;
                            v25 = v17;
                            goto L_b23;
                        }
                        v26 = v26 + 16;
                    }
                }
                v27 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v23 << 4) + 4856;
                *(uint16_u *)v27 = *(uint16_u *)v27 + 1;
                v10 = (uint16_t)v23;
                goto L_b25;
            }
            v25 = 0;
        L_b21:
            *(uint16_u *)v16 = v25 + 1;
            if (v20 == 0) {
                sub_1455db994();
            }
        L_b23:
            v28 = (void *)v14->f0xa8_64;
            v29 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v25 << 4);
            *(ptr_u *)(v29 + 4848) = v28;
            *(uint16_u *)(v29 + 4856) = 1;
            sub_1400716e0(v28 + 8);
            v10 = (uint16_t)v25;
        }
    }
L_b25:
    v30 = (struct s_1413cf5b0_36 *)a1->f0x38_64;
    if (v30 != NULL) {
        v31 = *(uint128_t *)((void *)a2 + 48);
        v32 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v33 = *(v256_u *)a2;
        v30->f0x60_64 = a2->f0x20_64;
        v30->f0x68_64 = a2->f0x28_64;
        *(v256_u *)((void *)v30 + 64) = v33;
        *(uint128_t *)((void *)v30 + 112) = v_fmuladd32x4(v_shuffle64x2(v32, v32, 1, 3), 0x4200000042000000, v31);
    }
    if (*(uint16_u *)v9 != 0) {
        return v9;
    }
    if ((int32_t)v10 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v10 << 4);
        v35 = (void *)(v34 + 4856);
        v36 = *(uint16_u *)v35;
        *(uint16_u *)v35 = v36 - 1;
        if (v36 == 1) {
            v37 = *(ptr_u *)(v34 + 4848);
            v38 = v37->f0x20_64;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v39 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v39->f0x1440_8 = 1;
                v40 = sub_1400063f0();
                v39->f0x1438_64 = v40;
            } else {
                v40 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v40 != v38) {
                sub_1402c59f0((void *)v37 + 8);
            }
            v41 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4842;
            *(uint16_u *)v41 = *(uint16_u *)v41 - 1;
        }
    }
    v9 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
    v42 = *(uint16_u *)(v9 + 4976);
    *(uint16_u *)(v9 + 4976) = v42 - 1;
    if (v42 != 1) {
        return v9;
    }
    v43 = *(uint64_u *)&g_14a95ded0;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v44 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v44->f0x1440_8 = 1;
        v9 = sub_1400063f0();
        v44->f0x1438_64 = v9;
    } else {
        v9 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v9 != v43) {
        return sub_1402c59f0(&g_14a95deb8);
    }
    return v9;
}
