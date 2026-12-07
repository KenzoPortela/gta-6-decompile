#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142377c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113950.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/audio/audio_1403d56d0.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_140ef3bf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141147dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14164bd00.h"
#include "americas/src/sub_story/game/task/ai_141f6caa0.h"
#include "americas/src/sub_story/game/task/ai_141f6d550.h"
#include "americas/src/sub_story/game/task/ai_142368c50.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6380.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145d27c10.h"

int32_t sub_142377c60(struct s_142377c60_0 *a1, struct s_142377c60_1 *a2)
{
    uint64_t rbp;
    uint128_t xmm0;
    uint32_t v1, v3, v4, v10, v19, v21, v28, v29, v37, v46, v49, v50, v51;
    struct s_142377c60_33 *v2;
    void *v5, *v6, *v52, *v53;
    uint64_t v7, v8, v9, v17, v18, v23, v25, v27, v33, v34, v38, v45, v47;
    float v11, v12, v13, v39, v40;
    int8_t v14, v16, v20, v22, v24, v26, v30, v31;
    uint128_t v15, v41, v42, v43;
    struct s_140668f90_0 *v32;
    struct s_142377c60_37 *v35;
    struct s_142377c60_36 *v36;
    bool v44;
    struct s_142377c60_39 *v48;
    uint8_t local_e8[4];
    uint32_t local_e4;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint8_t local_98[16];

    v1 = a2->f0x100_32;
    if (v1 == 0x1ffff) {
        rbp = 0;
        return rbp;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        rbp = 0;
        return rbp;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        rbp = 0;
        return rbp;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        rbp = 0;
        return rbp;
    }
    v6 = v5 + v3 * v2->f0x8_32;
    if ((a2->f0xe2_8 & 2) == 0) {
        v7 = ((void * (*)(FD_ANYARGS))sub_1402eb370)(v6, 0,   &xmm0);
        if (v7 != 0) {
            v8 = ((int8_t (*)(FD_ANYARGS))sub_140263e20)(a1, v6,   &xmm0);
            if ((uint8_t)v8 == 0) {
                rbp = 0;
                return rbp;
            }
        }
    }
    v9 = sub_140ef3fb0(a2->f0x150_64);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        v10 = *(uint32_u *)v9;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_1455db994)(  &xmm0);
        }
    } else {
        v10 = *(uint32_u *)v9;
    }
    v11 = *(float_u *)(v9 + 16);
    v12 = *(float_u *)(v9 + 20);
    v13 = *(float_u *)(v9 + 24);
    v14 = a2->f0xe2_8 & 2;
    *(uint32_u *)local_e8 = *(uint32_u *)(v9 + 4);
    if (__builtin_expect(!!(v14 != 0), 0)) {
        v15 = *(uint32_u *)(v9 + 8);
        v16 = *(uint8_t *)(v9 + 12);
        VCALL(a2, 4)(a2, local_98);
        v17 = ((int32_t (*)(FD_ANYARGS))sub_141f6caa0)(local_98, v6, 1,   &xmm0);
        if ((uint8_t)v17 == 0) {
            VCALL(a2, 4)(a2, local_a8);
            v18 = ((int8_t (*)(FD_ANYARGS))sub_141f6d550)(a1->f0x9c_32, local_a8, v15, v16,   &xmm0);
            v19 = ((uint64_t)(uint32_t)v18 & 0xffffffffffffff00) | ((uint8_t)v18 ^ 1);
            v20 = (uint8_t)v10 & 2;
            if (v20 != 0 || (uint8_t)v18 == 0) {
                if (v20 == 0) {
                    rbp = v16;
                    goto L_b23;
                }
                rbp = v16;
                goto L_b22;
            }
            if ((*(uint8_t *)local_e8 & 2) != 0) {
                rbp = v16;
                goto L_b22;
            }
            rbp = v16;
            goto L_b23;
        }
        v9 = (uint64_t)local_98;
        rbp = v16;
    }
    v19 = (v9 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((uint8_t)v10 & 2) == 0), 0)) {
        if (((uint8_t)v10 & 4) != 0) goto L_b28;
        if (((uint8_t)v10 & 0x10) != 0) goto L_b34;
        v21 = v10 & 0x20;
        v22 = (uint8_t)v10 & 1;
        goto L_b40;
    }
L_b22:
    v23 = ((int8_t (*)(FD_ANYARGS))sub_14062d8c0)(v6, *(uint32_u *)&g_1498f8008,   &xmm0);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v23 != 0) {
        return rbp;
    }
L_b23:
    v24 = (uint8_t)v10 & 4;
    if (v24 != 0 || (uint8_t)v19 != 0) {
        if (v24 == 0) goto L_b29;
    } else {
        if ((*(uint8_t *)local_e8 & 4) == 0) {
            v19 = 0;
            goto L_b29;
        }
        v19 = 0;
    }
L_b28:
    v25 = ((int8_t (*)(FD_ANYARGS))sub_140081770)(v6, *(uint32_u *)&g_1498f800c,   &xmm0);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v25 != 0) {
        return rbp;
    }
L_b29:
    v26 = (uint8_t)v10 & 0x10;
    if (v26 != 0 || (uint8_t)v19 != 0) {
        if (v26 == 0) goto L_b35;
    } else {
        if (__builtin_expect(!!((*(uint8_t *)local_e8 & 0x10) == 0), 0)) {
            v19 = 0;
            goto L_b35;
        }
        v19 = 0;
    }
L_b34:
    v27 = ((int32_t (*)(FD_ANYARGS))sub_140113950)(v6,   &xmm0);
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v27 != 0) {
        return rbp;
    }
L_b35:
    v22 = v10;
    if (((uint8_t)v10 & 1) == 0 && (uint8_t)v19 == 0) {
        v28 = *(uint32_u *)local_e8;
        v22 = (uint8_t)v28 & 1;
    }
    v29 = v10 & 0x20;
    if (((uint8_t)(v29 >> 5) | (uint8_t)v19) != 0) {
        v30 = v29 >> 5;
    } else {
        v21 = *(uint32_u *)local_e8 & 0x20;
        v19 = 0;
    L_b40:
        v30 = v21 >> 5;
    }
    v31 = v22 & 1;
    if (v31 != 0 || v30 != 0) {
        local_e4 = v19;
        local_e0 = (uint64_t)a1;
        v32 = (struct s_140668f90_0 *)((void * (*)(FD_ANYARGS))sub_140669080)(v6, 0, 0,   &xmm0);
        v33 = sub_140668f90(v32);
        v34 = sub_142378210(v32);
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if ((v22 & (((uint32_t)v33 == 4) & (uint8_t)v34)) != 0) {
            return rbp;
        }
        if (v31 == 0) {
            a1 = (struct s_142377c60_0 *)local_e0;
            v19 = local_e4;
            if ((v30 & ((uint32_t)v33 == 3)) == 0) goto L_b43;
        } else {
            a1 = (struct s_142377c60_0 *)local_e0;
            v19 = local_e4;
            if ((uint32_t)v33 != 3) goto L_b43;
        }
        v35 = (struct s_142377c60_37 *)sub_144ef65c0(*(uint64_u *)(v6 + 32), *(uint32_u *)(v6 + 156), 0, 0, 1);
        if (v35 != NULL) {
            if ((*(uint8_t *)(v35->f0x10_64 + 842) & 3) != 0) {
                return rbp;
            }
        }
    }
L_b43:
    if (__builtin_expect(!!(((uint8_t)((v10 & 0x40) >> 6) | (uint8_t)v19) == 0), 0)) {
        if ((*(uint8_t *)local_e8 & 0x40) == 0) goto L_b55;
    } else if (((uint8_t)v10 & 0x40) == 0) goto L_b55;
    v36 = (struct s_142377c60_36 *)sub_144ef6380(a1->f0x9c_32);
    if (v36 != NULL) {
        v37 = v36->f0x130_32;
        v38 = sub_144dc06c0(v37);
        if (v37 == 0) {
            v39 = v11;
        } else {
            v40 = (float)(int64_t)(uint64_t)(uint32_t)v38;
            v39 = as_f32((uint32_t)v_select32x4(insert128(xmm0, (uint32_t)-(int32_t)(v40 < v13), 0, 32), (uint128_t)as_u32(f32_fma(f32_min_x86(f32_max_x86(v40 / v13, 0.0f), 1.0f), v11 - v12, v12)), (uint128_t)as_u32(v11)));
        }
        local_d8 = *(uint128_t *)(v6 + 112);
        sub_144dc3790(&local_d8, &local_b8);
        VCALL(a2, 4)(a2, &local_c8);
        rbp = ((uint64_t)v37 & 0xffffffffffffff00) | 1;
        v41 = v_fsub32x4(local_b8, local_c8);
        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        if (__builtin_expect(!!(v39 * v39 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)))), 0)) {
            return rbp;
        }
        v19 = v19;
    }
L_b55:
    v44 = (int8_t)v10 < 0;
    if ((v44 | (uint8_t)v19) == 0) {
        if (*(int8_t *)local_e8 > -1) goto L_b60;
    } else if (!v44) goto L_b60;
    v45 = sub_141147dc0(a1->f0xa0_32, a1->f0xa4_32, *(uint32_u *)(v6 + 160), *(uint32_u *)(v6 + 164));
    rbp = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v45 != 0) {
        return rbp;
    }
L_b60:
    if (((uint8_t)((v10 >> 8) & 1) | (uint8_t)v19) == 0) {
        if (!((*(uint32_u *)local_e8 >> 8) & 1)) {
            rbp = 0;
            return rbp;
        }
    } else if (!((v10 >> 8) & 1)) {
        rbp = 0;
        return rbp;
    }
    v46 = a2->f0x130_32;
    v47 = (uint64_t)v46 & 0x1ffff;
    if (__builtin_expect(!!(v47 == 0x1ffff), 1)) {
        rbp = 0;
        return rbp;
    }
    v48 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3));
    if (v48 == NULL) {
        rbp = 0;
        return rbp;
    }
    v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
    if (((v49 >> 17) & 0x3ff) != v46 >> 22) {
        rbp = 0;
        return rbp;
    }
    v50 = v48->f0x30_32;
    v51 = v49 & v50;
    if (v51 != v50) {
        rbp = 0;
        return rbp;
    }
    v52 = (void *)v48->f0x0_64;
    if (v52 == NULL) {
        rbp = 0;
        return rbp;
    }
    v53 = v52 + (uint32_t)v47 * v48->f0x8_32;
    if (((uint32_t)28 >> (*(uint32_u *)(v53 + 48) & 0x1f)) & 1) {
        rbp = (rbp & 0xffffffffffffff00) | 1;
        if (sub_1403d56d0(v6, 0, ((uint64_t)v51 & 0xffffffffffffff00) | 1) == (uint64_t)v53) {
            return rbp;
        }
        if ((uint8_t)sub_145d27c10(v6, v53) != 0) {
            return rbp;
        }
    }
    rbp = 0;
    return rbp;
}

int8_t sub_142378210(struct s_142378210_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return (*(uint8_t *)(a1->f0x10_64 + 846) & 8) == 0;
    }
    return 0;
}
