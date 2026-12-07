#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074c180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/physics/physics_140735f40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14074c180(struct s_14074c180_0 *a1)
{
    struct s_14074c180_33 *v1;
    uint64_t v2, v7, v12, v14, v16, v18, v20;
    uint16_t v3, v8;
    uint32_t v4;
    struct s_14074c180_35 *v5, *v21, *v26;
    void *v6, *v13, *v17, *v19;
    struct s_14074c180_36 *v9;
    uint8_t v10, v11;
    struct s_14074c180_37 *v15;
    uint128_t v22, v23, v24, v25, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    float v38, v39;
    uint8_t local_80[24];

    v1 = (struct s_14074c180_33 *)a1->f0x8_64;
    *(uint32_u *)local_80 = 0xffffffff;
    *(uint8_t *)&local_80[4] = 1;
    if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4840) == 0) {
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4976;
        v3 = *(uint16_u *)v2;
        if (v3 != 0) {
            v4 = v3;
        } else {
            sub_1400716e0(&g_14a95deb8);
            v4 = *(uint16_u *)v2;
        }
        *(uint16_u *)v2 = v4 + 1;
        v5 = (struct s_14074c180_35 *)v1->f0x38_64;
        if (v5 != NULL) {
            v6 = (void *)*(uint64_t __seg_gs *)0x58;
            v7 = *(uint64_u *)v6 + 4842;
            v8 = *(uint16_u *)v7;
            v9 = *(ptr_u *)(v6 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v10 = v9->f0x8_8;
            v11 = v10;
            if (v8 != 0) {
                v12 = v5->f0xa8_64;
                if (v10 == 0) {
                    v11 = 0;
                    v13 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v14 = 0;
                    for (;;) {
                        if (v11 == 0) {
                            sub_1455db994();
                            v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                            v11 = v15->f0x8_8;
                        }
                        if (*(uint64_u *)v13 == v12) break;
                        v16 = *(uint16_u *)v7;
                        v14 = v14 + 1;
                        if (v14 >= v16) goto L_b16;
                        v13 = v13 + 16;
                    }
                } else {
                    v17 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4848);
                    v14 = 0;
                    while (*(uint64_u *)v17 != v12) {
                        v14 = v14 + 1;
                        if (v8 == v14) {
                            *(uint32_u *)local_80 = v8;
                            *(uint16_u *)v7 = v8 + 1;
                            v16 = v8;
                            goto L_b18;
                        }
                        v17 = v17 + 16;
                    }
                }
                *(uint32_u *)local_80 = (uint16_t)v14;
                v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + (v14 << 4) + 4856;
                *(uint16_u *)v18 = *(uint16_u *)v18 + 1;
                goto L_b20;
            }
            v16 = 0;
        L_b16:
            *(uint16_u *)v7 = v16 + 1;
            *(uint32_u *)local_80 = (uint16_t)v16;
            if (v11 == 0) {
                sub_1455db994();
            }
        L_b18:
            v19 = (void *)v5->f0xa8_64;
            v20 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)(uint16_t)v16 << 4);
            *(ptr_u *)(v20 + 4848) = v19;
            *(uint16_u *)(v20 + 4856) = 1;
            sub_1400716e0(v19 + 8);
        }
    }
L_b20:
    *(ptr_u *)&local_80[8] = v1;
    v21 = (struct s_14074c180_35 *)v1->f0x38_64;
    *(ptr_u *)&local_80[16] = v21;
    v22 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
    v23 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    do {
        if ((v1->f0x1c_8 & 8) == 0) {
            v24 = *(uint128_t *)((void *)v1 + 144);
            v25 = *(uint128_t *)((void *)v1 + 160);
            v22 = v_fmin_x86_32x4(v22, v_fsub32x4(v24, v25));
            v23 = v_fmax_x86_32x4(v23, v_fadd32x4(v25, v24));
        } else {
            v26 = (struct s_14074c180_35 *)v1->f0x38_64;
            if ((v26->f0xce_8 & 0x40) == 0) {
                if (v26->f0xc8_f32 > 0.0f) {
                    v27 = *(uint128_t *)((void *)v1 + 144);
                    v28 = *(uint128_t *)((void *)v1 + 160);
                    v22 = v_fmin_x86_32x4(v22, v_fsub32x4(v27, v28));
                    v23 = v_fmax_x86_32x4(v23, v_fadd32x4(v28, v27));
                }
            }
        }
        if (v21 == NULL) break;
        v21 = (struct s_14074c180_35 *)v21->f0xa0_64;
        if (v21 == NULL) break;
        v1 = (struct s_14074c180_33 *)v21->f0x80_64;
    } while (v1 != NULL);
    sub_140735f40(local_80);
    v29 = *(uint128_t *)((void *)a1 + 192);
    v30 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v29, v29, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v31 = v_fmuladd32x4(v_shuffle64x2(v30, v30, 1, 3), 0x4200000042000000, v29);
    v32 = v_fsub32x4(v23, v31);
    v33 = v_fsub32x4(v22, v31);
    v34 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v37 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v38 = f32_max_x86(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7))), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))));
    v39 = as_f32(rsqrtss(as_u32(v38)));
    a1->f0x2e0_32 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v38), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v39 * v39 * v38, -0.5f, 0.5f), v39, v39) * v38), 0, 32);
    return;
}
