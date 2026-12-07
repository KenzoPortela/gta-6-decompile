#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1407b21f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/renderer/renderer_1405510d0.h"
#include "americas/src/sub_story/game/control/control_140785000.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2610.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2630.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1453cf6f0.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541e760.h"

void sub_1407b21f0(struct class_1465ad3a0 *a1, struct s_1407b21f0_1 *a2, struct s_1407b21f0_2 *a3, uint8_t a4)
{
    uint32_t v1, v15, v17, v25, v26, v27;
    uint64_t v2, v5, v8, v11, v13;
    uint16_t v3, v6, v9;
    void *v4, *v7, *v10;
    int32_t v12;
    uint128_t v14, v20, v22;
    uint8_t v16, v19;
    struct s_1407b21f0_33 *v18;
    float v21;
    struct s_1407b21f0_34 *v23;
    struct s_1407b21f0_35 *v24;
    uint32_t local_9c;
    uint32_t local_98;
    uint128_t local_88;
    uint32_t local_78;

    sub_1407b2560(a1->f0x4bc_32, &local_88, &local_78, &local_98);
    sub_1407b2540(a1, &local_9c);
    v1 = local_9c;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 2;
    } else {
        v3 = *(uint16_u *)&g_1499fd258;
        if (v3 != 0) {
            v4 = *(ptr_u *)&g_1499fd250;
            v5 = v3;
            do {
                if (*(uint32_u *)v4 == v1) {
                    v2 = *(uint32_u *)(v4 + 24);
                    goto L_b5;
                }
                v4 = v4 + 64;
                v5 = v5 - 1;
            } while (v5 != 0);
        }
        v6 = *(uint16_u *)&g_1499fd268;
        if (v6 != 0) {
            v7 = *(ptr_u *)&g_1499fd260;
            v8 = v6;
            do {
                if (*(uint32_u *)v7 == v1) {
                    v2 = *(uint32_u *)(v7 + 24);
                    goto L_b5;
                }
                v7 = v7 + 64;
                v8 = v8 - 1;
            } while (v8 != 0);
        }
        v9 = *(uint16_u *)&g_1499fd278;
        if (__builtin_expect(!!(v9 == 0), 1)) {
            v2 = 2;
        } else {
            v10 = *(ptr_u *)&g_1499fd270;
            v11 = v9;
            while (*(uint32_u *)v10 != v1) {
                if (v11 == 1) {
                    v2 = 2;
                    goto L_b5;
                }
                v10 = v10 + 64;
                v11 = v11 - 1;
            }
            v2 = *(uint32_u *)(v10 + 24);
        }
    }
L_b5:
    v12 = *(uint32_u *)(a1->f0x478_64 + 24);
    if (__builtin_expect(!!(v12 < 2 || !(a1->f0x92c_f32 > 0.5f)), 1)) {
        v13 = sub_1453cf6f0(v2, (uint32_t)(v12 + 1));
        v14 = local_88;
        if ((uint8_t)v13 != 0) {
            v15 = local_98;
            v16 = 1;
        } else {
            v15 = local_78;
            v16 = 0;
        }
    } else {
        v14 = local_88;
        v15 = local_98;
        v16 = 1;
    }
    v17 = (uint32_t)sub_14541e760(a1->f0x8f8_32, 0.0f, 1.0f, v14, v15, 0);
    a1->f0x930_32 = v17;
    a1->f0x940_32 = v17;
    v18 = (struct s_1407b21f0_33 *)a3->f0x20_64;
    if (__builtin_expect(!!((uint8_t)sub_1452654d0(v18) != 0), 0)) {
        a1->f0x940_32 = v14;
        v19 = 1;
    } else if ((uint8_t)sub_144ead9e0(v18->f0x264_32) == 0) {
        a1->f0x940_32 = v14;
        v19 = 1;
    } else {
        v19 = 0;
    }
    v20 = v_shuffle32x4(v14, *(uint128_u *)&a1->f0x930_32, 4, 1, 6, 7);
    v21 = *(float_u *)((v16 != 0 ? (uint64_t)&local_98 : (uint64_t)&local_78) + 4);
    *(uint128_t *)&a1->f0x930_32 = v20;
    *(uint128_t *)&a1->f0x940_32 = v_shuffle32x4(v14, *(uint128_u *)&a1->f0x940_32, 4, 1, 6, 7);
    if (a4 != 0) {
        *(uint128_t *)&a1->f0x930_32 = v_shuffle32x4(v20, 0x3fa00000, 0, 4, 2, 3);
    } else {
        v22 = v_shuffle32x4(v14, v14, 1, 1, 3, 3);
        if (__builtin_expect(!!(as_f32((uint32_t)v22) >= v21), 0)) {
            return;
        }
        if ((uint8_t)sub_145406fa0(a2, 1) != 0) {
            a1->f0x934_32 = 0x3f000000;
            a1->f0x944_32 = 0x3e4ccccd;
        } else {
            if (a1->f0x4cc_32 == 2) {
                return;
            }
            v23 = (struct s_1407b21f0_34 *)sub_144dd79f0(a2->f0x9c_32);
            if (v23 != NULL) {
                v24 = (struct s_1407b21f0_35 *)v23->f0x11e8_64;
                if (v24 != NULL) {
                    if ((uint8_t)sub_1401781c0(v24->f0x2dc_32) != 0 || v24->f0x3c4_8 != 0 || v24->f0x4ad_8 != 0) {
                        return;
                    }
                }
            }
            v25 = (uint32_t)sub_14541e760(a1->f0x8f8_32, 0.0f, 1.0f, v22, v21, 0);
            a1->f0x934_32 = v25;
            if (__builtin_expect(!!(v19 != 0), 0)) {
                if (a1->f0x4d4_32 != 0) {
                    return;
                }
                v26 = a3->f0x9c_32;
                v27 = (uint32_t)sub_1407b2610(v26);
                if (v27 == 2) {
                    a1->f0x934_32 = 0x40400000;
                    return;
                }
                if ((uint32_t)sub_1407b2630(v26) != 2) {
                    if (__builtin_expect(!!(v27 == 1), 0)) {
                        a1->f0x934_32 = 0x3fc00000;
                        return;
                    }
                    a1->f0x934_32 = 0x3eb33333;
                    return;
                }
                a1->f0x934_32 = 0x40400000;
            } else {
                a1->f0x944_32 = v25;
            }
        }
    }
    return;
}

void sub_1407b2540(struct s_1407b2540_0 *a1, void *a2)
{
    uint32_t v1, v2;

    v1 = a1->f0x4b0_32;
    if (v1 != 0) {
        v2 = v1;
    } else {
        v2 = a1->f0x4b4_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_1407b2560(uint32_t a1, void *a2, void *a3, void *a4)
{
    uint128_t v1;
    uint16_t v2, v5, v7;
    void *v3;
    uint64_t v4, v6, v8;

    if (a1 == 0) {
        *(uint128_t *)a2 = 0;
        v1 = *(uint128_t *)a2;
    } else {
        v2 = *(uint16_u *)&g_1499fd228;
        if (v2 != 0) {
            v3 = *(ptr_u *)&g_1499fd220;
            v4 = v2;
            do {
                if (*(uint32_u *)v3 == a1) goto L_b14;
                v3 = v3 + 208;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
        v5 = *(uint16_u *)&g_1499fd238;
        if (v5 != 0) {
            v3 = *(ptr_u *)&g_1499fd230;
            v6 = v5;
            do {
                if (*(uint32_u *)v3 == a1) goto L_b14;
                v3 = v3 + 208;
                v6 = v6 - 1;
            } while (v6 != 0);
        }
        v7 = *(uint16_u *)&g_1499fd248;
        if (__builtin_expect(!!(v7 == 0), 1)) {
            *(uint128_t *)a2 = 0;
            v1 = *(uint128_t *)a2;
            goto L_b15;
        }
        v3 = *(ptr_u *)&g_1499fd240;
        v8 = v7;
        while (*(uint32_u *)v3 != a1) {
            if (v8 == 1) {
                *(uint128_t *)a2 = 0;
                v1 = *(uint128_t *)a2;
                goto L_b15;
            }
            v3 = v3 + 208;
            v8 = v8 - 1;
        }
    L_b14:
        *(uint128_t *)a2 = *(uint128_t *)(v3 + 144);
        v1 = *(uint128_t *)(v3 + 160);
        a2 = v3 + 176;
    }
L_b15:
    *(uint128_t *)a3 = v1;
    *(uint128_t *)a4 = *(uint128_t *)a2;
    return;
}
