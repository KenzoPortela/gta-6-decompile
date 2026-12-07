#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ee1d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140038430.h"
#include "americas/src/sub_story/game/physics/physics_140051bc0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/physics/physics_1400c4de0.h"
#include "americas/src/sub_story/game/audio/audio_14013b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_140312660.h"
#include "americas/src/sub_story/game/renderer/renderer_14038d9a0.h"
#include "americas/src/sub_story/game/peds/peds_140392d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1408cb880.h"
#include "americas/src/sub_story/game/renderer/renderer_1426086f0.h"
#include "americas/src/sub_story/game/renderer/renderer_143281c20.h"
#include "americas/src/sub_story/game/renderer/renderer_1432ae380.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed7e40.h"
#include "americas/src/sub_story/game/camera/camera_144f8c2d0.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff4a70.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fa790.h"
#include "americas/src/sub_story/game/renderer/renderer_1451fab80.h"
#include "americas/src/sub_story/game/renderer/renderer_14522c000.h"
#include "americas/src/sub_story/game/network/network_14522c020.h"
#include "americas/src/sub_story/game/scene/scene_145386e10.h"
#include "americas/src/sub_story/game/scene/scene_145386e70.h"
#include "americas/src/sub_story/game/renderer/renderer_1453872b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1455afbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1456a38a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145eb7860.h"

void sub_1406ee1d0(struct s_1406ee1d0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint8_t a13)
{
    uint32_t v1, v4, v6, v11, v14, v21, v22, v26, v27, v32;
    uint8_t v2, v3, v10, v12, v18, v20, v31;
    void *v5, *v13;
    uint64_t v7, v8, v9, v15, v16, v17, v19, v23, v24, v25, v28, v29, v30, v33;
    uint8_t local_a8[80];
    uint8_t local_58[16];

    v1 = a6;
    v2 = a12;
    v3 = a7;
    v4 = v1 != 3 ? (uint32_t)(v1 != 2) + 5 : 1;
    sub_1406ee5f0(a1, (uint8_t)a3);
    sub_145386e10(a1->f0x162c_32, local_58);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint128_t *)(g_148528460 + ((uint32_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 4)) = *(uint128_t *)local_58;
    *(uint32_u *)&local_a8[76] = v3;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        if (sub_143281c20(a2, v1) == 0) {
            return;
        }
        v5 = (void *)a1 + 5360;
        *(uint8_t *)&local_58[2] = 0;
        *(uint16_u *)local_58 = 0;
        v6 = 0;
        for (;;) {
            if (__builtin_expect(!!((a1->f0x160d_8 & 0x10) == 0), 1)) {
                if (a9 != 0) {
                    if (!((*(uint32_u *)&local_a8[76] >> (v6 & 0x1f)) & 1)) goto L_b36;
                }
                v7 = sub_144e7d5e0(v1);
                v8 = v6;
                v9 = v8 >> ((uint8_t)v7 & 0x3f);
                if (__builtin_expect(!!((uint8_t)v7 != 0), 0)) {
                    if (__builtin_expect(!!(a8 != 0), 0)) {
                        v10 = *(uint8_t *)(local_a8 + v9 + 80) == 0;
                    } else {
                        v10 = 0;
                    }
                    *(uint8_t *)(local_a8 + v9 + 80) = 1;
                } else {
                    v10 = a8;
                }
                sub_1406ee770(a2, v1, v9, v8, v10, 1);
                sub_14522c020();
                if (__builtin_expect(!!((a1->f0x160d_8 & 0x10) != 0), 0)) {
                    sub_1406ef510(v5, v6, __noarg, __noarg);
                } else {
                    sub_1432ae3d0(a1->f0xc_32, v5, v6);
                }
                sub_1406ee680();
            }
        L_b36:
            v11 = v6 + 1;
            if (v4 == v11) break;
            v6 = v11;
        }
    } else {
        if (sub_145386e70(a2, v1) == 0) {
            return;
        }
        v12 = a9;
        v13 = (void *)a1 + 5360;
        *(uint8_t *)&local_58[2] = 0;
        *(uint16_u *)local_58 = 0;
        if (__builtin_expect(!!(v12 == 0), 1)) {
            if (a8 != 0) {
                v14 = 0;
                for (;;) {
                    v15 = sub_144e7d5e0(v1);
                    v16 = v14;
                    v17 = v16 >> ((uint8_t)v15 & 0x3f);
                    if (__builtin_expect(!!((uint8_t)v15 == 0), 1)) {
                        v18 = 1;
                    } else {
                        v19 = (uint64_t)local_a8 + v17 + 80;
                        *(uint8_t *)v19 = 1;
                        v20 = *(uint8_t *)v19;
                        v18 = v20 == 0;
                    }
                    sub_1406ee770(a2, v1, v17, v16, v18, 0);
                    sub_14522c020();
                    if ((a1->f0x160d_8 & 0x10) != 0) {
                        sub_1406ef510(v13, v14, __noarg, __noarg);
                    } else {
                        sub_1406eea00(a1->f0xc_32, v13, v14, (uint8_t)a3, a4, a5, a11, a13);
                    }
                    sub_1406ee680();
                    v21 = v14 + 1;
                    if (v4 == v21) break;
                    v14 = v21;
                }
            } else {
                v22 = 0;
                do {
                    v23 = sub_144e7d5e0(v1);
                    v24 = v22;
                    v25 = v24 >> ((uint8_t)v23 & 0x3f);
                    if ((uint8_t)v23 != 0) {
                        *(uint8_t *)(local_a8 + v25 + 80) = 1;
                    }
                    sub_1406ee770(a2, v1, v25, v24, 0, 0);
                    sub_14522c020();
                    if ((a1->f0x160d_8 & 0x10) != 0) {
                        sub_1406ef510(v13, v22, __noarg, __noarg);
                    } else {
                        sub_1406eea00(a1->f0xc_32, v13, v22, (uint8_t)a3, a4, a5, a11, a13);
                    }
                    sub_1406ee680();
                    v26 = v22 + 1;
                    v22 = v26;
                } while (v4 != v22);
            }
        } else {
            v27 = 0;
            for (;;) {
                if ((*(uint32_u *)&local_a8[76] >> (v27 & 0x1f)) & 1) {
                    v28 = sub_144e7d5e0(v1);
                    v29 = v27;
                    v30 = v29 >> ((uint8_t)v28 & 0x3f);
                    if ((uint8_t)v28 != 0) {
                        if (a8 != 0) {
                            v31 = *(uint8_t *)(local_a8 + v30 + 80) == 0;
                        } else {
                            v31 = 0;
                        }
                        *(uint8_t *)(local_a8 + v30 + 80) = 1;
                    } else {
                        v31 = a8;
                    }
                    sub_1406ee770(a2, v1, v30, v29, v31, 0);
                    sub_14522c020();
                    if (__builtin_expect(!!((a1->f0x160d_8 & 0x10) != 0), 0)) {
                        sub_1406ef510(v13, v27, __noarg, __noarg);
                    } else {
                        sub_1406eea00(a1->f0xc_32, v13, v27, (uint8_t)a3, a4, a5, a11, a13);
                    }
                    sub_1406ee680();
                }
                v32 = v27 + 1;
                if (v4 == v32) break;
                v27 = v32;
            }
        }
    }
    if (__builtin_expect(!!(a10 != 0), 0)) {
        v33 = sub_14022c3a0(v1);
        sub_1406ef440(a2, (uint32_t)v33, v1, (uint8_t)(a9 != 0 ? *(uint32_u *)&local_a8[76] : 63));
    }
    return;
}

void sub_1406ee5f0(void *a1, uint8_t a2)
{
    sub_1406ee620(a1 + ((uint32_t)a2 << 9) + ((int64_t)*(int32_u *)&g_14a210d14 << 8) + 2480); return;
}

void sub_1406ee620(uint64_t a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    *(uint64_u *)(g_148528430 + ((uint64_t)*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4756) << 3)) = a1;
    return;
}

struct s_1406ee680_16 *sub_1406ee680(void)
{
    uint64_t v1;
    struct s_1406ee680_16 *v2;
    void *v3;
    uint128_t local_18;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = *(ptr_u *)v1;
    local_18 = u128(0x3fff00003fff, 0x0);
    v3 = (void *)v2 + 0x12350;
    if (__builtin_expect(!!(*(uint128_u *)v3 != u128(0x3fff00003fff, 0x0)), 0)) {
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0x3fff00003fff;
        v2->f0x12520_64 = ((uint32_t)(*(uint128_u *)v3 != *(uint128_u *)((void *)v2 + 0x123d0)) << 28) | (v2->f0x12520_64 & 0xffffffffefffffff);
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(ptr_u *)v1;
    }
    v2->f0x1237c_8 = 0;
    return v2;
}

void sub_1406ee770(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint64_t rbx;
    uint8_t v1, v7, v9;
    uint32_t v2, v10, v11;
    struct s_1406ee770_35 *v3;
    struct s_1406ee770_36 *v4;
    struct s_1406ee770_37 *v5;
    struct s_1406ee770_38 *v6, *v8;
    uint8_t local_36[6];

    v1 = a6;
    v2 = (rbx & 0xffffffffffffff00) | a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a1 = (uint32_t)a1;
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v4 = (struct s_1406ee770_36 *)sub_143281c20(a1, a2);
    } else {
        v4 = (struct s_1406ee770_36 *)sub_145386e70(a1, a2);
    }
    v5 = *(ptr_u *)(v4->f0x38_64 + ((uint64_t)a3 << 3));
    v6 = (struct s_1406ee770_38 *)v5->f0x8_64;
    if (v6 != NULL) {
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint32_u *)local_36 = 0xffffffff;
            v3->f0x121a4_8 = 1;
            *(uint16_u *)&local_36[4] = 0xffff;
            sub_144dbce00(v3, 0, v6, local_36, 274);
        }
    }
    sub_144fc6a50(v3, 0, 0, 1);
    v7 = *(uint8_t *)(v5->f0x8_64 + 65);
    if (v3->f0x1237a_8 != v7) {
        v3->f0x1237a_8 = v7;
        v3->f0x12523_8 = v3->f0x12523_8 | 0x80;
    }
    sub_144fc69b0(v3, v5, 1, 0);
    v3->f0x1237c_8 = 1;
    v3->f0x12522_8 = v3->f0x12522_8 | 0x40;
    v3->f0x121a4_8 = 1;
    sub_1450a5e80(v3, 0, v2, 0, 255);
    v8 = (struct s_1406ee770_38 *)v5->f0x8_64;
    v9 = (v5->f0x12_8 >> 1) & 0xf;
    v10 = lshr32((uint32_t)v8->f0x3a_16, v9);
    v11 = lshr32((uint32_t)v8->f0x38_16, v9);
    sub_1406ee900(a2, a4, v11 + (v11 == 0), v10 + (v10 == 0)); return;
}

void sub_1406ee900(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;
    struct s_1406ee900_35 *v3;
    void *v4;
    uint8_t local_28[16];

    if (__builtin_expect(!!((((int32_t)a2 > 3) | ((uint8_t)sub_144e7d5e0(a1) ^ 1)) != 0), 1)) {
        return;
    }
    *(uint64_u *)local_28 = 0;
    *(uint32_u *)&local_28[8] = a3;
    *(uint32_u *)&local_28[12] = a4;
    if (!(a2 > 1)) {
        v2 = a3 >> 1;
        *(uint32_u *)&local_28[8] = v2;
        if (__builtin_expect(!!(a2 == 2), 0)) {
            *(uint32_u *)local_28 = v2;
        }
    } else {
        v1 = a4 >> 1;
        *(uint32_u *)&local_28[12] = v1;
        if (__builtin_expect(!!(a2 == 1), 0)) {
            *(uint32_u *)&local_28[4] = v1;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v4 = (void *)v3 + 0x12350;
    if (*(uint128_u *)local_28 != *(uint128_u *)v4) {
        *(uint128_u *)v4 = *(uint128_u *)local_28;
        v3->f0x12520_64 = ((uint32_t)(*(uint128_u *)v4 != *(uint128_u *)((void *)v3 + 0x123d0)) << 28) | (v3->f0x12520_64 & 0xffffffffefffffff);
    }
    return;
}

void sub_1406eea00(uint32_t a1, void *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint8_t a7, uint8_t a8)
{
    uint8_t v1, v2, v7, v22, v32, v33, v39, v44;
    uint64_t v3, v16, v17, v21, v23, v24, v25, v27, v29, v30, v31, v35, v36, v40, v41;
    uint32_t v4, v5, v6, v9, v10, v12, v14, v28, v43;
    bool v8;
    void *v11, *v46, *v48;
    struct s_1408cb940_0 *v13;
    struct s_1406eea00_33 *v15;
    uint16_t v18, v26, v37, v42;
    struct s_1406eea00_35 *v19;
    struct s_1406eea00_36 *v20;
    float v34, v45;
    struct s_1406eea00_39 *v38;
    struct s_1406eea00_42 *v47;
    uint8_t local_ce;
    uint8_t local_cd;
    uint32_t local_cc;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b4;
    uint64_t local_b0;
    uint8_t local_a8[76];

    v1 = a6;
    v2 = a5;
    v3 = a3;
    local_c8 = (uint64_t)a2;
    local_cd = a4;
    if (a4 == 0) {
        v4 = (uint32_t)a7 + 1;
        v5 = 8;
        v6 = 1;
    } else if (v2 == 0) {
        v4 = (uint32_t)a8 + 3;
        v5 = 2;
        v6 = 2;
    } else {
        v4 = 0;
        v5 = 4;
        v6 = 4;
    }
    v7 = v2 ^ 1;
    v8 = v1 == 0;
    v9 = v8 ? 0 : v4;
    v10 = v8 ? v6 : v5;
    sub_1432ae380(v9);
    v11 = *(ptr_u *)&g_14ab7f990;
    if ((*(uint8_t *)(v11 + 465) & *(uint8_t *)(v11 + 397) & v1) != 1) {
        v12 = 0;
    } else {
        v12 = (uint32_t)sub_1451d15c0((__clobbered_rcx & 0xffffffffffffff00) | local_cd);
    }
    v13 = (struct s_1408cb940_0 *)local_c8;
    local_ce = v7;
    sub_1408cb880(v13, a3, v7, v12);
    local_cc = *(uint32_u *)&g_146add8d8;
    v14 = *(uint32_u *)&g_146add8dc;
    v15 = *(ptr_u *)&g_149c3b740;
    local_b4 = v14;
    v16 = sub_1450e52e0(v15->f0x520_64, 21);
    v17 = *(int32_u *)&g_14a210d14;
    ((struct s_144ff4a70_0 * (*)(FD_ANYARGS))sub_144ff4a70)(local_a8, 21);
    if (v10 == 8) {
        *(uint16_u *)&local_a8[74] = 4;
    } else if (v10 == 2) {
        *(uint16_u *)&local_a8[74] = 16;
    } else if (v10 == 1) {
        *(uint16_u *)&local_a8[72] = 16;
    }
    if (v9 != 0) {
        *(ptr_u *)local_a8 = (void *)sub_1432ae690;
    }
    if ((uint8_t)sub_1455afbd0() != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144ed7e40)(1, 21);
    }
    ((int32_t (*)(FD_ANYARGS))sub_1400c4de0)(0, 21);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v18 = *(uint16_u *)&g_1484a345a;
    v19 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_c0 = (uint64_t)v19;
    v20 = (struct s_1406eea00_36 *)v19->f0x12a8_64;
    if (__builtin_expect(!!(v20->f0x1236e_16 != v18), 0)) {
        v20->f0x1236e_16 = v18;
        v20->f0x12520_64 = ((uint32_t)(v20->f0x123ee_16 != v18) << 20) | (v20->f0x12520_64 & 0xffffffffffefffff);
    }
    v21 = v17 * 1352;
    v22 = *(uint8_t *)&g_1484a345c;
    if (__builtin_expect(!!(v20->f0x1236c_8 != v22), 0)) {
        v20->f0x1236c_8 = v22;
        v23 = v20->f0x12520_64;
        if (v20->f0x123ec_8 == v22) {
            v24 = v23 & 0xfffffffffff7ffff;
        } else {
            v24 = v23 | 0x80000;
        }
        v20->f0x12520_64 = v24;
    }
    v25 = v21 + 0x1497e0060;
    v26 = *(uint16_u *)&g_1484a3458;
    if (v20->f0x12378_16 != v26) {
        v20->f0x12378_16 = v26;
        v20->f0x12522_8 = v20->f0x12522_8 | 0x20;
    }
    sub_1453872b0(0, 0, 1);
    sub_1451fa790(local_cc, 0, 0.0);
    v27 = (uint32_t)v16;
    v28 = v3 + ((uint64_t)(a3 * 5) << 2);
    v30 = v25 + (uint64_t)a1 * 24 + 8;
    v29 = a3 + v28;
    local_b0 = v29;
    sub_144ff4760(v29 * 48 + *(uint64_u *)v30, 0, 2, v27, 32, 0xffffffff, local_a8, 0);
    v31 = v3 + v28;
    sub_144ff4760((uint64_t)(uint32_t)(v31 + 1) * 48 + *(uint64_u *)v30, 0, 2, v27, 32, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v31 + 2) * 48 + *(uint64_u *)v30, 0, 2, v27, 32, 0xffffffff, local_a8, 0);
    sub_144f8c2d0();
    sub_1453872b0(0, 0xffffffff, 1);
    v32 = local_ce;
    if (__builtin_expect(!!(local_cd == 0), 1)) {
        v33 = 0;
    } else {
        v34 = f32_max_x86(*(float_u *)(g_146ade7b4 + ((int64_t)*(int32_u *)&g_14a210d14 << 2)) + -1.0f, 0.0f) * *(float_u *)&g_146ade7bc;
        if (!(v34 > 0.0f)) {
            v33 = 0;
        } else {
            sub_1408cbd20(local_c8, v32, v34, 0);
            v33 = 1;
        }
    }
    sub_1453872b0(1, 0, 1);
    sub_1451fa790(local_cc, 0, 0.0);
    v35 = local_b0;
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 3) * 48 + *(uint64_u *)v30, 0, 2, v27, 64, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 4) * 48 + *(uint64_u *)v30, 0, 2, v27, 64, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 5) * 48 + *(uint64_u *)v30, 0, 2, v27, 64, 0xffffffff, local_a8, 0);
    sub_144f8c2d0();
    sub_1453872b0(1, 0xffffffff, 1);
    if (v33 != 0) {
        sub_1408cbd20(local_c8, local_ce, 0.0, 0);
    }
    v36 = local_c0 + 4776;
    sub_14522c000();
    sub_144ed7e40((uint64_t)(uint8_t)sub_1455afbd0() * 3 + 1);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v37 = *(uint16_u *)&g_1484a3462;
    v38 = *(ptr_u *)v36;
    if (__builtin_expect(!!(v38->f0x1236e_16 != v37), 0)) {
        v38->f0x1236e_16 = v37;
        v38->f0x12520_64 = ((uint32_t)(v38->f0x123ee_16 != v37) << 20) | (v38->f0x12520_64 & 0xffffffffffefffff);
    }
    v39 = *(uint8_t *)&g_1484a3464;
    if (v38->f0x1236c_8 != v39) {
        v38->f0x1236c_8 = v39;
        v40 = v38->f0x12520_64;
        if (__builtin_expect(!!(v38->f0x123ec_8 == v39), 0)) {
            v41 = v40 & 0xfffffffffff7ffff;
        } else {
            v41 = v40 | 0x80000;
        }
        v38->f0x12520_64 = v41;
    }
    v42 = *(uint16_u *)&g_1484a3460;
    local_c0 = v36;
    if (v38->f0x12378_16 != v42) {
        v38->f0x12378_16 = v42;
        v38->f0x12522_8 = v38->f0x12522_8 | 0x20;
    }
    v43 = local_cc;
    sub_1451fa790(v43, 0, 0.0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 6) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 7) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 8) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144f8c2d0();
    sub_1451fa790(v43, 0, 0.0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 9) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 10) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 11) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144f8c2d0();
    sub_144ed7e40(3);
    if (local_cd == 0) {
        v44 = 0;
    } else {
        v45 = f32_max_x86(*(float_u *)(g_146ade7b4 + ((int64_t)*(int32_u *)&g_14a210d14 << 2)) + -1.0f, 0.0f) * *(float_u *)&g_146ade7bc;
        if (!(v45 > 0.0f)) {
            v44 = 0;
        } else {
            sub_1408cbd20(local_c8, local_ce, v45, 0);
            v44 = 1;
        }
    }
    sub_1451fa790(local_cc, 0, 0.0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 12) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 13) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 14) * 48 + *(uint64_u *)v30, 0, 2, v27, 1, 0xffffffff, local_a8, 0);
    sub_144f8c2d0();
    if (v44 != 0) {
        sub_1408cbd20(local_c8, local_ce, 0.0, 0);
    }
    sub_1451fa790(local_b4, 3, 0.39215687f);
    sub_144ff4760((uint64_t)(uint32_t)(v35 + 17) * 48 + *(uint64_u *)v30, 3, 2, v27, 1, 0xffffffff, local_a8, 0);
    v46 = (void *)local_c0;
    if ((*(uint8_t *)(local_c8 + 285) & 8) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v47 = *(ptr_u *)v46;
        v48 = (void *)v47 + 0x12310;
        if ((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)v48) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            *(uint64_u *)v48 = 0x3f8000003f800000;
            *(uint64_u *)(v48 + 8) = 0x3f8000003f800000;
            v47->f0x12520_64 = ((uint32_t)((v_fcmp_une32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), *(uint128_u *)((void *)v47 + 0x12390)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) << 26) | (v47->f0x12520_64 & 0xfffffffffbffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v47 = *(ptr_u *)v46;
        }
        if (v47->f0x12360_64 != -1) {
            v47->f0x12360_64 = 0xffffffffffffffff;
            v47->f0x12522_8 = v47->f0x12522_8 | 0x20;
        }
        sub_1451fab80(0.0);
        sub_144ff4760((uint64_t)(uint32_t)(v35 + 18) * 48 + *(uint64_u *)v30, 3, 2, v27, 1, 0xffffffff, local_a8, 0);
    }
    sub_144f8c2d0();
    if ((uint8_t)sub_1426086f0() != 0) {
        sub_1451fa790(local_cc, 1, 0.0);
        sub_144ff4760((uint64_t)((uint32_t)v35 + 19) * 48 + *(uint64_u *)v30, 1, 2, v27, 1, 0xffffffff, local_a8, 0);
        sub_144f8c2d0();
    }
    sub_1400c4de0(1);
    sub_14038d9a0();
    return;
}

void sub_1406ef440(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;
    struct s_1406ef440_35 *v3;
    struct s_1406ef440_37 *v4;
    struct s_1406ef440_38 *v5;
    uint8_t local_48[6];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    v2 = 0;
    do {
        if (!(((uint32_t)a4 >> ((uint32_t)v2 & 0x1f)) & 1)) goto continue_b5;
        v3 = *(ptr_u *)(*(uint64_u *)(sub_145386e70(a1, a3) + 56) + (v2 << 3));
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v4 = (struct s_1406ef440_37 *)v3->f0x8_64;
        if ((uint16_t)((uint32_t)v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v5 = *(ptr_u *)v1;
            *(uint16_u *)&local_48[4] = v3->f0x1c_16;
            *(uint32_u *)local_48 = v3->f0x18_32;
            v5->f0x121a4_8 = 1;
            sub_144dbce00(v5, 0, v4, local_48, 259);
        }
    continue_b5:
        v2 = v2 + 1;
    } while (a2 != v2);
    return;
}

void sub_1406ef510(struct s_1408cb940_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v3;
    uint16_t v4, v9;
    struct s_1406ef510_35 *v5;
    uint8_t v6;
    float v10, v11;

    v1 = sub_145eb7860();
    sub_1408cb880(a1, a2, 1, (a4 & 0xffffffffffffff00) | 1);
    v2 = *(uint32_u *)&g_146add8d8;
    v3 = *(uint32_u *)&g_146add8dc;
    sub_1400c4de0(0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_1484a345a;
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (__builtin_expect(!!(v5->f0x1236e_16 != v4), 0)) {
        v5->f0x1236e_16 = v4;
        v5->f0x12520_64 = ((uint32_t)(v5->f0x123ee_16 != v4) << 20) | (v5->f0x12520_64 & 0xffffffffffefffff);
    }
    v6 = *(uint8_t *)&g_1484a345c;
    if (v5->f0x1236c_8 != v6) {
        v5->f0x1236c_8 = v6;
        v7 = v5->f0x12520_64;
        if (__builtin_expect(!!(v5->f0x123ec_8 == v6), 0)) {
            v8 = v7 & 0xfffffffffff7ffff;
        } else {
            v8 = v7 | 0x80000;
        }
        v5->f0x12520_64 = v8;
    }
    v9 = *(uint16_u *)&g_1484a3458;
    if (v5->f0x12378_16 != v9) {
        v5->f0x12378_16 = v9;
        v5->f0x12522_8 = v5->f0x12522_8 | 0x20;
    }
    if (((uint8_t)v1 & 1) != 0) {
        sub_14522c000();
        v10 = f32_max_x86(*(float_u *)(g_146ade7b4 + ((int64_t)*(int32_u *)&g_14a210d14 << 2)) + -1.0f, 0.0f) * *(float_u *)&g_146ade7bc;
        if (!(v10 > 0.0f)) {
            sub_1451fa790(v2, 0, 0.0);
            sub_1456a38a0(21, 0, 1);
            sub_144f8c2d0();
        } else {
            sub_1408cbd20(a1, 1, v10, 0);
            sub_1451fa790(v2, 0, 0.0);
            sub_1456a38a0(21, 0, 1);
            sub_144f8c2d0();
            sub_1408cbd20(a1, 1, 0.0, 0);
        }
    } else {
        if (((uint8_t)v1 & 4) == 0) {
            sub_1453872b0(0, 0, 1);
            sub_1451fa790(v2, 0, 0.0);
            sub_1456a38a0(21, 0, 32);
            sub_144f8c2d0();
            sub_1453872b0(0, 0xffffffff, 1);
        }
        if (((uint8_t)v1 & 0x20) != 0) {
            v11 = f32_max_x86(*(float_u *)(g_146ade7b4 + ((int64_t)*(int32_u *)&g_14a210d14 << 2)) + -1.0f, 0.0f) * *(float_u *)&g_146ade7bc;
            if (!(v11 > 0.0f)) {
                sub_1453872b0(1, 0, 1);
                sub_1451fa790(v2, 0, 0.0);
                sub_1456a38a0(21, 0, 64);
                sub_144f8c2d0();
                sub_1453872b0(1, 0xffffffff, 1);
            } else {
                sub_1408cbd20(a1, 1, v11, 0);
                sub_1453872b0(1, 0, 1);
                sub_1451fa790(v2, 0, 0.0);
                sub_1456a38a0(21, 0, 64);
                sub_144f8c2d0();
                sub_1453872b0(1, 0xffffffff, 1);
                sub_1408cbd20(a1, 1, 0.0, 0);
            }
        }
        sub_14522c000();
    }
    sub_1451fa790(v3, 3, 0.39215687f);
    sub_1456a38a0(21, 3, 1);
    sub_144f8c2d0();
    sub_1400c4de0(1);
    sub_14038d9a0(); return;
}
