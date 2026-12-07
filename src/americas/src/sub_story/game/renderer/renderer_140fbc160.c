#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a6f0.h"
#include "americas/src/sub_story/game/stats/stats_140350080.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6e50.h"
#include "americas/src/sub_story/game/audio/audio_140fbc760.h"
#include "americas/src/sub_story/game/renderer/renderer_140fbc780.h"
#include "americas/src/sub_story/game/script/script_1414a06c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454793f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140fbc160(struct s_140fbc160_0 *a1, uint128_t a2, float a3)
{
    uint64_t r8;
    struct s_140fbc160_33 *v1;
    uint128_t v2, v3, v4;
    uint16_t v5, v10, v20, v26, v27, v36, v42, v43;
    uint64_t v6, v9, v12, v15, v18, v19, v21, v22, v24, v25, v29, v34, v35, v37, v38, v40, v41;
    struct s_140fbc160_36 *v7, *v11, *v13, *v30;
    struct s_1454793f0_0 *v8;
    struct s_140fbc160_40 *v14, *v31;
    uint8_t v16, v17, v32, v33;
    uint32_t v23, v39;
    struct s_1454793f0_0 *v28;
    uint8_t local_4c[28];
    uint8_t local_30[16];

    v1 = (struct s_140fbc160_33 *)a1->f0x758_64;
    *(uint32_u *)local_4c = a2;
    *(float_u *)&local_4c[4] = a3;
    v2 = (uint128_t)as_u32(a3);
    v3 = v1->f0x19a84_64;
    v4 = v1->f0x19a8c_64;
    *(uint64_u *)&local_4c[8] = v_fmul32x4(v_shuffle32x4(v_fsub32x4(v_fadd32x4(a2, v3), v4), v_fadd32x4(v_fsub32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), v3), v4), 0, 5, 2, 3), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint64_u *)&local_4c[16] = a1->f0x8a4_64;
    *(uint32_u *)&local_4c[24] = a1->f0x8ac_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        r8 = __clobbered_r8;
    }
    v5 = *(uint16_u *)&g_147457274;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v7 = *(ptr_u *)v6;
    if (v7->f0x12378_16 != v5) {
        v7->f0x12378_16 = v5;
        v7->f0x12522_8 = v7->f0x12522_8 | 0x20;
    }
    v8 = *(ptr_u *)&g_147457208;
    v9 = (r8 & 0xffffffffffffff00) | *(uint8_t *)&g_147457268;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v7 = *(ptr_u *)v6;
        v9 = (uint32_t)v9;
    }
    sub_1454793f0(v8, v7, v9, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)&g_147457258;
    if (v10 != 0) {
        v11 = *(ptr_u *)v6;
        v12 = (uint32_t)v10 >> 2;
        sub_144da8e20(v11, v10, sub_144e3d460(v11, v10, local_4c, 28));
        *(uint16_u *)((void *)v11 + (v12 << 1) + 0x70c0) = 0;
    }
    sub_140fbc760(local_30, 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(0xffffffff, local_30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)v6;
    v14 = (struct s_140fbc160_40 *)v13->f0x12748_64;
    if (v14 == NULL) {
        v15 = __clobbered_r8;
    } else {
        v16 = v14->f0xa_8;
        if ((v16 & 0xf) != 0) {
            if ((v16 & 1) != 0) {
                v17 = v13->f0x12750_8;
                v15 = (__clobbered_r8 & 0xffffffffffffff00) | v17;
                if (v13->f0x1236c_8 != v17) {
                    v13->f0x1236c_8 = v17;
                    v18 = v13->f0x12520_64;
                    if (v13->f0x123ec_8 == v17) {
                        v19 = v18 & 0xfffffffffff7ffff;
                    } else {
                        v19 = v18 | 0x80000;
                    }
                    v13->f0x12520_64 = v19;
                }
            } else {
                v15 = __clobbered_r8;
            }
            if ((v16 & 2) != 0) {
                v20 = v13->f0x12752_16;
                if (v13->f0x1236e_16 == v20) {
                    v15 = v20;
                } else {
                    v13->f0x1236e_16 = v20;
                    v21 = v13->f0x12520_64;
                    if (v13->f0x123ee_16 == v20) {
                        v22 = v21 & 0xffffffffffefffff;
                    } else {
                        v22 = v21 | 0x100000;
                    }
                    v13->f0x12520_64 = v22;
                    v15 = v20;
                }
            }
            if ((v16 & 8) != 0) {
                v23 = v13->f0x12758_32;
                if (v13->f0x12368_32 == v23) {
                    v15 = v23;
                } else {
                    v13->f0x12368_32 = v23;
                    v24 = v13->f0x12520_64;
                    if (v13->f0x123e8_32 == v23) {
                        v25 = v24 & 0xfffffffffdffffff;
                    } else {
                        v25 = v24 | 0x2000000;
                    }
                    v13->f0x12520_64 = v25;
                    v15 = v23;
                }
            }
            if ((v16 & 4) != 0) {
                v26 = v13->f0x12754_16;
                if (v13->f0x12378_16 != v26) {
                    v13->f0x12378_16 = v26;
                    v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
                }
            }
        } else {
            v15 = __clobbered_r8;
        }
    }
    v13->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v6;
        v15 = __clobbered_r8;
    }
    v27 = *(uint16_u *)&g_149dd6f42;
    if (v13->f0x12378_16 != v27) {
        v13->f0x12378_16 = v27;
        v13->f0x12522_8 = v13->f0x12522_8 | 0x20;
    }
    v28 = *(ptr_u *)&g_147457208;
    v29 = (v15 & 0xffffffffffffff00) | *(uint8_t *)&g_147457268;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(ptr_u *)v6;
        v29 = (uint32_t)v29;
    }
    sub_1454793f0(v28, v13, v29, 1);
    sub_140fbc760(local_30, 0.0f, 0.0f, 1.0f, 0x3f800000);
    sub_140fbc780(0xffffffff, local_30);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(ptr_u *)v6;
    v31 = (struct s_140fbc160_40 *)v30->f0x12748_64;
    if (v31 != NULL) {
        v32 = v31->f0xa_8;
        if ((v32 & 0xf) != 0) {
            if ((v32 & 1) != 0) {
                v33 = v30->f0x12750_8;
                if (v30->f0x1236c_8 != v33) {
                    v30->f0x1236c_8 = v33;
                    v34 = v30->f0x12520_64;
                    if (v30->f0x123ec_8 == v33) {
                        v35 = v34 & 0xfffffffffff7ffff;
                    } else {
                        v35 = v34 | 0x80000;
                    }
                    v30->f0x12520_64 = v35;
                }
            }
            if ((v32 & 2) != 0) {
                v36 = v30->f0x12752_16;
                if (v30->f0x1236e_16 != v36) {
                    v30->f0x1236e_16 = v36;
                    v37 = v30->f0x12520_64;
                    if (v30->f0x123ee_16 == v36) {
                        v38 = v37 & 0xffffffffffefffff;
                    } else {
                        v38 = v37 | 0x100000;
                    }
                    v30->f0x12520_64 = v38;
                }
            }
            if ((v32 & 8) != 0) {
                v39 = v30->f0x12758_32;
                if (v30->f0x12368_32 != v39) {
                    v30->f0x12368_32 = v39;
                    v40 = v30->f0x12520_64;
                    if (v30->f0x123e8_32 == v39) {
                        v41 = v40 & 0xfffffffffdffffff;
                    } else {
                        v41 = v40 | 0x2000000;
                    }
                    v30->f0x12520_64 = v41;
                }
            }
            if ((v32 & 4) != 0) {
                v42 = v30->f0x12754_16;
                if (v30->f0x12378_16 != v42) {
                    v30->f0x12378_16 = v42;
                    v30->f0x12522_8 = v30->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v30->f0x12748_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v30 = *(ptr_u *)v6;
    }
    v43 = *(uint16_u *)&g_149c3d7e8;
    if (v30->f0x12378_16 != v43) {
        v30->f0x12378_16 = v43;
        v30->f0x12522_8 = v30->f0x12522_8 | 0x20;
    }
    return;
}
