#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144f36b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140038380.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_1401d7710.h"
#include "americas/src/sub_story/game/physics/physics_1401d77d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/audio/audio_144e65310.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7ee50.h"
#include "americas/src/sub_story/game/system/system_144ebd630.h"
#include "americas/src/sub_story/game/peds/peds_1450952b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144f36b00(struct s_144f36b00_0 *a1, uint64_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v7;
    uint64_t v2, v5, v8, v10;
    struct s_144f36b00_33 *v4;
    uint16_t v6;
    struct s_144f36b00_35 *v9;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = a5;
    *(uint64_u *)&local_54[4] = a2;
    *(uint64_u *)&local_54[12] = a3;
    v2 = sub_144e65310((void *)a1 + 32, v1);
    if (v1 > 3) {
        return;
    }
    v3 = (uint32_t)v2 & a4;
    if (v3 < 256) {
        return;
    }
    if ((uint8_t)v3 == 0) {
        return;
    }
    v4 = *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 80);
    if (v4 == NULL) {
        return;
    }
    v5 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4568;
    *(ptr_u *)v5 = a1;
    if (__builtin_expect(!!((a1->f0x9e_8 & 1) != 0 && *(uint64_u *)&g_149e1d9f0 != 0), 0)) {
        sub_145095de0(v1);
    }
    v6 = v4->f0x8_16;
    if (v6 == 0) {
        *(uint64_u *)v5 = 0;
        return;
    }
    v7 = a4 >> 8;
    v8 = (uint64_t)v6 + 1;
    do {
        v9 = *(ptr_u *)(v4->f0x0_64 + (v8 << 3) - 16);
        if ((v7 & v9->f0x34_8) != 0) {
            *(uint32_u *)local_54 = 0;
            local_58 = 0;
            v10 = sub_144ebe510();
            sub_1401d7710((uint32_t)v10, v9, local_54, &local_58);
            sub_144f36c40(a1, v9, *(uint32_u *)local_54, local_58, *(uint64_u *)&local_54[4], *(uint64_u *)&local_54[12], a4);
        }
        v8 = v8 - 1;
    } while (v8 > 1);
    *(uint64_u *)v5 = 0;
    return;
}

uint64_t sub_144f36c40(struct s_144f36c40_0 *a1, struct s_144f36c40_1 *a2, int32_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_144f36c40_34 *rax;
    void *v1, *v2, *v8, *v14;
    uint32_t v3, v11, v12;
    uint64_t v4, v5, v6, v9, v15, v18, v19, v20, v21;
    struct s_144f36c40_34 *v7;
    uint8_t v10, v16, v17, v22;
    struct s_144f37260_0 *v13;

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = a7;
    if (__builtin_expect(!!(a2->f0x18_64 == 0), 1)) {
        v4 = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a4 = (uint32_t)a4;
        }
        rax = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v4 = rax->f0x1200_64;
    }
    if (__builtin_expect(!!(a3 >= (int32_t)a4), 1)) {
        return (uint64_t)rax;
    }
    v5 = (int32_t)a4;
    v7 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v6 = a3;
    v8 = (void *)v7 + 4792;
    v9 = v6 + 1;
    v10 = 0;
    v11 = a3;
    for (;;) {
        if (v3 != -1) {
            v12 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x10_64 + 16) + ((uint64_t)*(uint16_u *)(a2->f0x20_64 + (v9 << 1) - 2) << 3)) + 60) & v3;
            if ((((uint8_t)v12 == 0) | (v12 < 256)) != 0) goto continue_b8;
        }
        if (__builtin_expect(!!((v10 & 1) == 0), 0)) {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            sub_144e3d470(*(uint64_u *)v8, v2, v1);
            if (v4 == 0) goto L_b16;
            v13 = (struct s_144f37260_0 *)a2->f0x18_64;
            if (v4 != (uint64_t)sub_144f36fd0) {
                if (v4 != (uint64_t)sub_144f37260) {
                    rax = (struct s_144f36c40_34 *)((fn_t)v4)(v13);
                } else {
                    rax = (struct s_144f36c40_34 *)sub_144f37260(v13);
                }
            } else {
                rax = (struct s_144f36c40_34 *)sub_144f36fd0(v13);
            }
            if (__builtin_expect(!!((uint32_t)(uint64_t)rax == 2), 0)) {
                v4 = 0;
                goto L_b16;
            }
            if ((uint32_t)(uint64_t)rax == 0) break;
        } else if (v4 == 0) goto L_b16;
        v14 = (void *)(((a2->f0x36_16 > 1 ? v9 : 0) << 5) + a2->f0x18_64);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_144f36fd0), 0)) {
            if (v4 != (uint64_t)sub_144f37260) {
                v15 = ((fn_t)v4)(v14);
            } else {
                v15 = sub_144f37260(v14);
            }
        } else {
            v15 = sub_144f36fd0(v14);
        }
        if (__builtin_expect(!!((uint32_t)v15 == 0), 1)) {
            v10 = 1;
            goto continue_b8;
        }
    L_b16:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
            sub_1455db994();
            v16 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v7->f0x1208_64 = (uint64_t)a2;
            if (v16 != 0) {
                v7->f0x1210_32 = v11;
            } else {
                sub_1455db994();
                v17 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v7->f0x1210_32 = v11;
                if (v17 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            v7->f0x1208_64 = (uint64_t)a2;
            v7->f0x1210_32 = v11;
        }
        v18 = v7->f0x1218_64;
        if (v18 != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v18 = v7->f0x1218_64;
            }
            v19 = v11;
            if (((uint8_t (*)(FD_ANYARGS))((fn_t)v18))(v19)   != 0) {
                sub_144e7ee50(a2, v19);
            }
        } else {
            v20 = (uint32_t)v6;
            sub_144e7ee50(a2, v20);
        }
        v21 = *(uint64_t __seg_gs *)0x58;
        if (*(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v21 = *(uint64_t __seg_gs *)0x58;
            v22 = *(uint8_t *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v7->f0x1208_64 = 0;
            if (v22 == 0) {
                sub_1455db994();
                v21 = __clobbered_rcx;
            }
        } else {
            v7->f0x1208_64 = 0;
        }
        v7->f0x1210_32 = 0xffffffff;
        v10 = 1;
    continue_b8:
        if (v9 == v5) {
            rax = (struct s_144f36c40_34 *)(v9 - v5 + 1);
            break;
        }
        v9 = v9 + 1;
        v11 = v11 + 1;
        v6 = v6 + 1;
    }
    return (uint64_t)rax;
}

int32_t sub_144f36fd0(struct s_144f37260_0 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v29, v30, v31, v32, v33, v34, v35;
    int32_t v4;
    void *v5, *v25;
    uint64_t v26;
    uint8_t v27, v28;

    if (__builtin_expect(!!((uint32_t)sub_144f37260(a1) == 0), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a1;
        v3 = *(uint128_t *)((void *)a1 + 16);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = *(uint32_u *)&g_1484ddf10;
        if (v4 < 1) {
            v1 = 2;
        } else {
            v5 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v6 = v_fmul32x4(v_fadd32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v7 = *(uint128_t *)(v5 + 2480);
            v8 = *(uint128_t *)(v5 + 2496);
            v9 = *(uint128_t *)(v5 + 2512);
            v10 = (uint32_t)v6;
            v11 = v_fmuladd32x4(v9, v_shuffle32x4(v6, v6, 2, 2, 6, 6), v_fmuladd32x4(v8, v_shuffle32x4(v6, v6, 1, 1, 5, 5), v_fmuladd32x4(v7, v_shuffle32x4(v10, v10, 0, 0, 0, 0), *(uint128_u *)(v5 + 2528))));
            v12 = v_fmul32x4(v_fsub32x4(v3, v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v13 = (uint32_t)v12;
            v14 = v_fmuladd32x4(v_shuffle32x4(v12, v12, 2, 2, 6, 6), v9 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v12, v12, 1, 1, 5, 5), v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmul32x4(v7 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
            v15 = v_fadd32x4(v14, v11);
            v16 = v_fsub32x4(v11, v14);
            v17 = (uint32_t)v16;
            v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
            v19 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
            v20 = v_shuffle32x4(v16, v16, 2, 2, 6, 6);
            v21 = (uint32_t)v15;
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_shuffle32x4(v15, v15, 1, 1, 5, 5);
            v24 = v_shuffle32x4(v15, v15, 2, 2, 6, 6);
            v25 = (void *)&g_1484dde40;
            v26 = 1;
            v27 = 1;
            v28 = 1;
            for (;;) {
                v29 = *(uint128_t *)(v25 - 16);
                v30 = *(uint128_t *)v25;
                v31 = *(uint128_t *)(v25 - 32);
                v32 = *(uint128_t *)(v25 - 48);
                v33 = v_fcmp_olt32x4(0, v29);
                v34 = v_fcmp_olt32x4(0, v31);
                v35 = v_fcmp_olt32x4(0, v32);
                if ((v_fcmp_ugt32x4(v_fmuladd32x4(v32, v_select32x4(v35, v18, v22), v_fmuladd32x4(v31, v_select32x4(v34, v19, v23), v_fmuladd32x4(v29, v_select32x4(v33, v20, v24), v30))), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                v28 = v28 & ((v_fcmp_ugt32x4(v_fmuladd32x4(v32, v_select32x4(v35, v22, v18), v_fmuladd32x4(v31, v_select32x4(v34, v23, v19), v_fmuladd32x4(v29, v_select32x4(v33, v24, v20), v30))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
                v27 = v26 < (uint64_t)v4;
                if (v26 != (uint64_t)v4) {
                    v25 = v25 + 64;
                    v26 = v26 + 1;
                } else {
                    break;
                }
            }
            v1 = (v27 & 1) == 0 ? ((uint32_t)v28 & 1) + 1 : 0;
        }
    }
    return v1;
}

int32_t sub_144f37260(struct s_144f37260_0 *a1)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20;
    void *v13;

    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = a1->f0x0_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v3 = a1->f0x10_32;
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = a1->f0x4_32;
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = a1->f0x14_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = a1->f0x8_32;
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = a1->f0x18_32;
    v12 = v_shuffle32x4(v11, v11, 0, 0, 0, 0);
    v13 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4792);
    v14 = *(uint128_t *)(v13 + 1296);
    v15 = *(uint128_t *)(v13 + 1312);
    v16 = *(uint128_t *)(v13 + 1328);
    v17 = v_fcmp_olt32x4(v14, 0);
    v18 = v_fcmp_olt32x4(v15, 0);
    v19 = v_fcmp_olt32x4(v16, 0);
    v20 = *(uint128_t *)(v13 + 1344);
    return ((v_fcmp_olt32x4(v_fmuladd32x4(v14, v_select32x4(v17, v4, v2), v_fmuladd32x4(v15, v_select32x4(v18, v8, v6), v_fmuladd32x4(v16, v_select32x4(v19, v12, v10), v20))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) + (uint32_t)((v_fcmp_olt32x4(v_fmuladd32x4(v14, v_select32x4(v17, v2, v4), v_fmuladd32x4(v15, v_select32x4(v18, v6, v8), v_fmuladd32x4(v16, v_select32x4(v19, v10, v12), v20))), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0);
}
