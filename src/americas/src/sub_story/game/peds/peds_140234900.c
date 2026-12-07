#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140234900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_140111840.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/physics/physics_144446b90.h"
#include "americas/src/sub_story/game/physics/physics_144fbbf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/scene/scene_145f179d0.h"

void *sub_140234900(struct s_140234900_0 *a1, struct s_144fbbfa0_0 *a2)
{
    void *v1, *v8, *v15, *v19, *v21, *v25;
    struct s_140234900_33 *v2, *v23;
    uint128_t v3, v4, v30, v31, v32, v33, v34;
    struct s_140234900_34 *v5;
    uint64_t v6, v9, v14, v16, v18, v20, v22;
    uint16_t v7, v10;
    struct s_140234900_35 *v11;
    uint8_t v12, v13;
    struct s_140234900_36 *v17;
    struct s_140234900_37 *v24;
    struct s_144446ba0_0 *v26;
    struct s_145f179d0_0 *v27;
    struct s_140234900_38 *v28;
    struct s_140234900_39 *v29;
    uint8_t local_a8[32];

    sub_144446ba0(a1);
    v1 = (void *)sub_144fbbf30(a2, a1);
    if (v1 == NULL) {
        return v1;
    }
    v2 = (struct s_140234900_33 *)a1->f0x38_64;
    if (v2 == NULL) {
        return v1;
    }
    if ((a1->f0x1c_8 & 8) != 0) {
        return v1;
    }
    v3 = *(uint128_t *)(v1 + 176);
    v4 = *(uint128_t *)(v1 + 192);
    *(uint32_u *)local_a8 = 0xffffffff;
    *(uint8_t *)&local_a8[4] = 1;
    v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_a8[24] = v1;
    if (v5->f0x12e8_16 == 0) {
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v7 = *(uint16_u *)v6;
        if (v7 == 0) {
            sub_1400716e0(&g_14a95deb8);
            v2 = (struct s_140234900_33 *)a1->f0x38_64;
            *(uint16_u *)v6 = *(uint16_u *)v6 + 1;
            if (v2 == NULL) {
                *(ptr_u *)&local_a8[8] = a1;
                *(uint64_u *)&local_a8[16] = 0;
                goto L_b39;
            }
        } else {
            *(uint16_u *)v6 = v7 + 1;
        }
        v8 = (void *)*(uint64_t __seg_gs *)0x58;
        v9 = *(uint64_u *)v8 + 4842;
        v10 = *(uint16_u *)v9;
        v11 = *(ptr_u *)(v8 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v12 = v11->f0x8_8;
        v13 = v12;
        if (v10 != 0) {
            v14 = v2->f0xa8_64;
            if (v12 == 0) {
                v13 = 0;
                v15 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v16 = 0;
                for (;;) {
                    if (v13 == 0) {
                        sub_1455db994();
                        v17 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                        v13 = v17->f0x8_8;
                    }
                    if (*(uint64_u *)v15 == v14) break;
                    v18 = *(uint16_u *)v9;
                    v16 = v16 + 1;
                    if (v16 >= v18) goto L_b19;
                    v15 = v15 + 16;
                }
            } else {
                v19 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                v16 = 0;
                while (*(uint64_u *)v19 != v14) {
                    v16 = v16 + 1;
                    if (v10 == v16) {
                        *(uint32_u *)local_a8 = v10;
                        *(uint16_u *)v9 = v10 + 1;
                        v18 = v10;
                        goto L_b21;
                    }
                    v19 = v19 + 16;
                }
            }
            *(uint32_u *)local_a8 = (uint16_t)v16;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v16 << 4) + 4856;
            *(uint16_u *)v20 = *(uint16_u *)v20 + 1;
            goto L_b23;
        }
        v18 = 0;
    L_b19:
        *(uint16_u *)v9 = v18 + 1;
        *(uint32_u *)local_a8 = (uint16_t)v18;
        if (v13 == 0) {
            sub_1455db994();
        }
    L_b21:
        v21 = (void *)v2->f0xa8_64;
        v22 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v18 << 4);
        *(ptr_u *)(v22 + 4848) = v21;
        *(uint16_u *)(v22 + 4856) = 1;
        sub_1400716e0(v21 + 8);
    }
L_b23:
    v23 = (struct s_140234900_33 *)a1->f0x38_64;
    *(ptr_u *)&local_a8[8] = a1;
    *(ptr_u *)&local_a8[16] = v23;
    if (v23 != NULL) {
        v24 = (struct s_140234900_37 *)v23->f0xa0_64;
        for (;;) {
            v25 = (void *)v23->f0x98_64;
            if (v25 != NULL) break;
            v23 = (struct s_140234900_33 *)v23->f0x88_64;
            if (v23 == NULL) {
                v25 = NULL;
                break;
            }
        }
        while (v24 != v25) {
            v26 = (struct s_144446ba0_0 *)v24->f0x80_64;
            sub_144446ba0(v26);
            v27 = (struct s_145f179d0_0 *)sub_144fbbf30(a2, v24->f0x80_64);
            if (v27 == NULL) goto continue_b35;
            v28 = (struct s_140234900_38 *)v24->f0x88_64;
            if (v28 == NULL) {
                v3 = v_fmin_x86_32x4(v3, *(uint128_u *)((void *)v27 + 176));
                v4 = v_fmax_x86_32x4(v4, *(uint128_u *)((void *)v27 + 192));
            } else {
                v29 = (struct s_140234900_39 *)v28->f0x80_64;
                if (v29->f0x40_64 != 0) {
                    v30 = *(uint128_t *)((void *)v26 + 144);
                    v31 = *(uint128_t *)((void *)v26 + 160);
                    v32 = *(uint128_t *)((void *)v29 + 144);
                    v33 = *(uint128_t *)((void *)v29 + 160);
                    v34 = v_fmax_x86_32x4(v_fmax_x86_32x4(v_fsub32x4(v30, v_fadd32x4(v_fadd32x4(v31, v32), v33)), v_fsub32x4(v32, v_fadd32x4(v_fadd32x4(v30, v31), v33))), 0);
                    if (!(f32_max_x86(f32_max_x86(as_f32((uint32_t)v34), as_f32((uint32_t)v_shuffle32x4(v34, v34, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v34, v34, 2, 2, 6, 6))) > 50.0f)) {
                        v3 = v_fmin_x86_32x4(v3, *(uint128_u *)((void *)v27 + 176));
                        v4 = v_fmax_x86_32x4(v4, *(uint128_u *)((void *)v27 + 192));
                        goto continue_b35;
                    }
                }
                sub_145f179d0(v27);
            }
        continue_b35:
            v24 = (struct s_140234900_37 *)v24->f0xa0_64;
        }
    }
L_b39:
    sub_140735f40(local_a8);
    v1 = *(ptr_u *)&local_a8[24];
    *(uint128_t *)(v1 + 176) = v3;
    *(uint128_t *)(v1 + 192) = v4;
    return v1;
}
