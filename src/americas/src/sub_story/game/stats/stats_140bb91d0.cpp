#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140291a00.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/script/script_14088add0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408faca0.h"
#include "americas/src/sub_story/game/control/control_140bb9ef0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8b880.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113f620.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fbe0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0fc40.h"
#include "americas/src/sub_story/game/renderer/renderer_144395ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/text/text_145268610.h"
#include "americas/src/sub_story/game/text/text_14599a770.h"
#include "americas/src/sub_story/game/network/network_145efd850.h"
#include "americas/src/sub_story/game/stats/stats_145efdab0.h"

void sub_140bb91d0(struct s_140bb91d0_0 *a1, struct s_140bb91d0_1 *a2)
{
    struct s_140bb91d0_32 *v1, *v9;
    struct s_140bb91d0_33 *v2;
    struct s_140bb91d0_34 *v3;
    uint32_t v4, v5;
    struct s_140bb91d0_36 *v6;
    struct s_140bb91d0_35 *v7;
    struct s_140bb9930_2 *v8;
    uint64_t v10;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_140bb91d0_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140bb91d0_33 *)sub_144e59150(a2->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v1->f0xb0_32 = 0;
    } else {
        v3 = (struct s_140bb91d0_34 *)v2->f0x88_64;
        v1->f0xb0_32 = 0;
        if (v3 != NULL) {
            v4 = v3->f0x118_32;
            if (v4 != 0) {
                v5 = v4;
                goto L_b5;
            }
        }
    }
    v6 = (struct s_140bb91d0_36 *)a2->f0x20_64;
    if (v6 != NULL) {
        v5 = v6->f0x21c_32;
    L_b5:
        v1->f0xb0_32 = 1;
        v1->f0xb4_32 = v5;
        v1 = (struct s_140bb91d0_32 *)a1->f0x0_64;
    }
    v1->f0x74_32 = *(uint32_u *)&g_14abbef40 - a1->f0xc_32;
    v7 = (struct s_140bb91d0_35 *)((struct class_146400e18 *)(*(uint64_u *)&g_14ab83d78))->sub_140bb9310(v1->f0xc_32);
    if (__builtin_expect(!!(v7 == NULL || v1->f0x208_32 == 0), 0)) {
        v8 = NULL;
    } else {
        v8 = (struct s_140bb9930_2 *)sub_140bb9320(((void *)(v7->f0x70_64)), v7->f0x78_16, v1->f0x20c_32);
    }
    sub_140bb9930(a1, a2, v8);
    sub_140d8bae0(a1, a2);
    sub_140bb9360(a1, a2);
    v9 = (struct s_140bb91d0_32 *)a1->f0x0_64;
    v9->f0xa8_f32 = f32_sqrt(a1->f0x14_f32);
    sub_140bb93f0(v9);
    v10 = a1->f0x0_64;
    if (v10 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v10, 64);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    return;
}

uint64_t class_146400e18::sub_140bb9310(uint32_t a2)
{
    return sub_144396720(((struct s_1403d5620_0 *)(this)), a2);
}

void *sub_140bb9320(void *a1, uint16_t a2, uint32_t a3)
{
    int32_t v1;
    void *v2;

    v1 = (uint32_t)sub_140e33090(a1, a2, a3);
    if (((v1 < a2) & ((int32_t)v1 > -1)) == 1) {
        v2 = *(ptr_u *)(((char *)(a1)) + ((uint64_t)v1 << 3));
    } else {
        v2 = NULL;
    }
    return v2;
}

void sub_140bb9360(struct s_140bb9360_0 *a1, void *a2)
{
    void *v1;
    uint128_t v2, v3, v4;
    float v5;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x0_64 != 0) {
        v1 = *(ptr_u *)&g_14ab56e38;
        if (v1 != NULL) {
            local_48 = *(uint128_t *)(((char *)(v1)) + 112);
            sub_144dc3790(&local_48, &local_28);
            local_58 = *(uint128_t *)(((char *)(a2)) + 112);
            sub_144dc3790(&local_58, &local_38);
            v2 = v_fsub32x4(local_28, local_38);
            v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
            v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            if (a1->f0x14_f32 > v5) {
                a1->f0x14_f32 = v5;
            }
        }
    }
    return;
}

void sub_140bb93f0(struct s_140bb93f0_0 *a1)
{
    uint32_t v1, v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    uint128_t v3, v13;
    uint32_t local_338;
    uint64_t local_330;
    uint32_t local_328;
    uint64_t local_320;
    uint32_t local_318;
    uint32_t local_310;
    uint64_t local_308;
    uint32_t local_300;
    uint32_t local_2f8;
    uint32_t local_2f0;
    uint32_t local_2ec;
    uint32_t local_2e8;
    uint32_t local_2e4;
    uint32_t local_2e0;
    uint32_t local_2dc;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint64_t local_2c0;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[600];

    v1 = a1->f0x200_32;
    v2 = a1->f0x208_32;
    v3 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v4 = a1->f0x234_32;
    v5 = a1->f0xa8_32;
    v6 = a1->f0xa4_32;
    local_2c0 = (uint64_t)a1 + 524;
    local_2c8 = (uint64_t)a1 + 432;
    local_2d0 = (uint64_t)a1 + 344;
    local_2dc = v1;
    v7 = a1->f0x154_32;
    local_2d8 = v2;
    v8 = a1->f0x1ac_32;
    local_2d4 = v4;
    v9 = local_2d4;
    local_2e4 = v7;
    v10 = a1->f0xb0_32;
    local_2e0 = v8;
    v11 = a1->f0xfc_32;
    local_2ec = v10;
    local_2e8 = v11;
    v12 = a1->f0xa0_32;
    local_2a8 = v3;
    v13 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    local_2f0 = v12;
    local_2b8 = v13;
    v14 = a1->f0x74_32;
    v15 = a1->f0x70_32;
    v16 = a1->f0x6c_32;
    v17 = a1->f0x18_32;
    v18 = a1->f0x10_32;
    v19 = a1->f0xc_32;
    v20 = a1->f0x8_32;
    v21 = a1->f0x0_32;
    v22 = a1->f0x4_32;
    local_2f8 = v9;
    v23 = local_2ec;
    local_300 = local_2d8;
    v24 = local_2f0;
    local_308 = local_2c0;
    local_310 = local_2dc;
    local_318 = local_2e0;
    local_320 = local_2c8;
    local_328 = local_2e4;
    local_330 = local_2d0;
    local_338 = local_2e8;
    ((struct class_1462036f0 *)((struct class_1462036f0 *)local_298))->ctor(v21, v22, v20, v19, v18, ((uint64_t)(((char *)((void *)a1)) + 28)), v17, ((uint64_t)(((char *)((void *)a1)) + 92)), v16, v15, v14, ((uint64_t)(&local_2b8)), ((uint64_t)(&local_2a8)), v24, v6, v5, ((uint64_t)(((char *)((void *)a1)) + 180)), v23, ((uint64_t)(((char *)((void *)a1)) + 256)), __unset(stack_a8), __unset(stack_b0), __unset(stack_b8), __unset(stack_c0), __unset(stack_c8), __unset(stack_d0), __unset(stack_d8), __unset(stack_e0), __unset(stack_e8));
    sub_140bb9650(local_298);
    return;
}

void sub_140bb9650(void *a1)
{
    if (*(uint64_u *)&g_149e24d98 != 0) {
        sub_140bb9660(a1); return;
    }
    return;
}

void sub_140bb9660(void *a1)
{
    uint64_t v1;

    v1 = sub_145268610();
    sub_140bb9680((uint32_t)v1, a1); return;
}

uint64_t sub_140bb9680(uint32_t a1, void *a2)
{
    uint64_t rbx;
    uint64_t v1, v6, v7, v8, v9, v13, v16;
    struct s_140bb9680_32 *v2, *v4;
    void *v3, *v5, *v12, *v15;
    uint32_t v10, v14;
    struct s_140bb9680_33 *v11;
    uint32_t local_58;
    uint32_t local_50;
    uint64_t local_48;
    uint32_t local_40;

    VCALL(a2, 4)(a2);
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 2), 1)) {
        return (uint32_t)((rbx & 0xffffffffffffff00) | 1);
    }
    if (*(uint8_t *)&g_149891cc0 != 1) {
        return sub_143da9250(a1, a2);
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2)   == 1 && *(uint8_t *)&g_149891cc1 != 1) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498ad7a0)));
    v1 = *(uint64_u *)&g_149891f20;
    if (((v1 - 98 < 0xffffffffffffff9c) & *(uint8_t *)&g_149891cc1) == 1) {
        v2 = ((struct s_140bb9680_32 *)(*(ptr_u *)&g_149891f10));
        if (v2 != NULL) {
            do {
                v3 = (void *)v2->f0x10_64;
                if (v3 == NULL) {
                    sub_1402675a0(((uint64_t)(&g_146cb4b88)), 1, __noarg, 4608, 0x9f9a8cab, 0);
                } else if (((uint32_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3)   == 1) {
                    v4 = (struct s_140bb9680_32 *)v2->f0x0_64;
                    sub_145efd850(v2);
                    sub_14599a770(v2);
                    sub_141b0fc40(v2, __noarg, __noarg);
                    v2 = v4;
                    continue;
                }
                v2 = (struct s_140bb9680_32 *)v2->f0x0_64;
            } while (v2 != NULL);
            v1 = *(uint64_u *)&g_149891f20;
        }
        *(uint8_t *)&g_149891cc1 = 0;
    }
    v5 = *(ptr_u *)a2;
    if (v1 > 99) {
        local_48 = VTCALL(v5, 3)(a2);
        local_50 = 8;
        local_58 = 0x5a86e63d;
        v6 = (uint64_t)&g_146cb4b88;
        v7 = 4;
        v8 = 4660;
    } else {
        v9 = VTCALL(v5, 7)(a2);
        v10 = v9 + 32;
        v11 = (struct s_140bb9680_33 *)sub_141b0fbe0(v10, __noarg, __noarg);
        if (v11 != NULL) {
            v12 = ((char *)((void *)v11)) + 32;
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 11))(a2, v12, (uint32_t)v9)   == 0), 0)) {
                v13 = VCALL(a2, 3)(a2);
                local_40 = v10;
                local_48 = v13;
                sub_1402675a0(((uint64_t)(&g_146cb4b88)), 1, __noarg, 4641, 0xe39760ca, 40);
                sub_141b0fc40(v11, __noarg, __noarg);
                v14 = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0)));
                return v14;
            }
            sub_143da9210(((struct class_146203680 *)(v12)));
            sub_145efdab0(((struct s_14055d480_35 *)(v11)), a1, v12);
            v15 = *(ptr_u *)&g_149891f18;
            if (v15 == NULL) {
                *(ptr_u *)&g_149891f18 = v11;
                *(ptr_u *)&g_149891f10 = v11;
            } else {
                *(ptr_u *)v15 = v11;
                v11->f0x8_64 = (uint64_t)v15;
                *(ptr_u *)&g_149891f18 = v11;
                if (*(uint64_u *)&g_149891f10 == 0) {
                    *(uint64_u *)&g_149891f20 = *(uint64_u *)&g_149891f20 + 1;
                    *(ptr_u *)&g_149891f10 = v11;
                    v14 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0)));
                    return v14;
                }
            }
            *(uint64_u *)&g_149891f20 = *(uint64_u *)&g_149891f20 + 1;
            v14 = ((uint64_t)v11 & 0xffffffffffffff00) | 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0)));
            return v14;
        }
        v16 = VCALL(a2, 3)(a2);
        local_40 = v10;
        local_48 = v16;
        local_50 = 56;
        local_58 = 0xc42d3439;
        v6 = (uint64_t)&g_146cb4b88;
        v7 = 4;
        v8 = 4654;
    }
    sub_1402675a0(v6, v7, __noarg, v8, local_58, local_50);
    v14 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498ad7a0)));
    return v14;
}

void sub_140bb9930(void *a1, struct s_140bb9930_1 *a2, struct s_140bb9930_2 *a3)
{
    struct s_140bb9930_32 *v1, *v19;
    uint32_t v2, v5, v10, v12, v13, v16, v20, v27, v28, v29, v30, v32, v33, v37, v40;
    struct s_140bb9930_33 *v3;
    int32_t v4, v7;
    int64_t v6;
    struct s_140bb9930_36 *v8;
    uint64_t v9, v17, v18, v36, v38, v39, v41, v42, v43;
    struct s_140bb9930_37 *v11;
    void *v14, *v24, *v26, *v31, *v34, *v35;
    struct s_140bb9930_38 *v15;
    struct s_144fc0770_0 *v21;
    struct s_140bb9930_34 *v22;
    uint16_t v23;
    struct s_140bb9930_35 *v25;
    uint64_t local_48;

    if (a3 == NULL) {
        return;
    }
    v1 = ((struct s_140291a00_51 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_140bb9930_33 *)sub_144fbf8e0(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = v3->f0x1c_32;
        if (v4 < 1) {
            v5 = v2;
        } else {
            v6 = 0;
            v7 = v4;
            do {
                v8 = ((struct s_140bb9930_36 *)(*(ptr_u *)(v3->f0x20_64 + (v6 << 3))));
                if (v8 == NULL) goto continue_b33;
                v9 = v8->f0xe0_64;
                if (__builtin_expect(!!(v9 == 0), 0)) {
                    v10 = v8->f0xc0_32;
                    if (v10 == 0x1ffff) goto continue_b33;
                    v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                    v12 = v10 & 0x1ffff;
                    v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
                    if ((~v13 & v11->f0x30_32) != 0 || (v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b33;
                    v14 = (void *)v11->f0x0_64;
                    if (v14 == NULL) goto continue_b33;
                    v15 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 32)));
                    if (v15 == NULL) goto continue_b33;
                    v9 = v15->f0x60_64;
                    if (v9 == 0) goto continue_b33;
                }
                v16 = v1->f0xfc_32;
                if (v16 == v1->f0xf8_32) goto continue_b33;
                if (__builtin_expect(!!(v16 != 0), 0)) {
                    v17 = (uint64_t)v16 << 3;
                    v18 = 0;
                    for (;;) {
                        if (*(uint64_u *)(((char *)((void *)v1)) + v18 + 256) == v9) goto continue_b33;
                        v18 = v18 + 8;
                        if (v17 == v18) break;
                    }
                }
                v19 = ((struct s_140291a00_51 *)(*(ptr_u *)a1));
                v20 = v19->f0xfc_32;
                v19->f0xfc_32 = v20 + 1;
                *(uint64_u *)(((char *)((void *)v19)) + ((uint64_t)v20 << 3) + 256) = v9;
                v7 = v3->f0x1c_32;
            continue_b33:
                v6 = v6 + 1;
            } while (v6 < v7);
            v5 = a2->f0x9c_32;
        }
    } else {
        v5 = v2;
    }
    v21 = (struct s_144fc0770_0 *)sub_144f3f020(v5);
    if (v21 == NULL) {
        return;
    }
    if ((uint8_t)sub_144fc0770(v21, 1) == 0) {
        return;
    }
    if ((uint8_t)sub_140d6b8d0(((struct s_1401e3f70_32 *)(a3->f0xd0_64))) == 0) {
        return;
    }
    v22 = (struct s_140bb9930_34 *)sub_144f3e9a0(a2->f0x9c_32, 0, 0xffffffff);
    if (v22 == NULL) {
        return;
    }
    v23 = v22->f0x140_16;
    if (v23 == 0) {
        return;
    }
    v24 = (void *)v22->f0x138_64;
    v25 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
    v26 = ((char *)(v24)) + ((uint64_t)v23 << 2);
    for (;;) {
        v27 = *(uint32_u *)v24;
        if (v27 != 0x1ffff) {
            v28 = v27 & 0x1ffff;
            v29 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v28 << 2));
            if ((v27 ^ v29) <= 0x1ffff && (v30 = v25->f0x30_32, (v29 & v30) == v30)) {
                v31 = (void *)v25->f0x0_64;
                if (v31 != NULL) {
                    v33 = v1->f0xfc_32;
                    v32 = v1->f0xf8_32;
                    v34 = ((char *)(v31)) + v28 * v25->f0x8_32;
                    v35 = ((char *)(v34)) + 208;
                    v36 = *(uint64_u *)v35;
                    if (v33 == v32) {
                        v37 = v33;
                    } else {
                        v38 = (uint64_t)v33 << 3;
                        if (__builtin_expect(!!(v33 != 0), 0)) {
                            v39 = 0;
                            for (;;) {
                                if (*(uint64_u *)(((char *)((void *)v1)) + v39 + 256) == v36) {
                                    v37 = v33;
                                    goto L_b17;
                                }
                                v39 = v39 + 8;
                                if (v38 == v39) break;
                            }
                        }
                        v40 = v33 + 1;
                        v1->f0xfc_32 = v40;
                        *(uint64_u *)(((char *)((void *)v1)) + v38 + 256) = v36;
                        v36 = *(uint64_u *)v35;
                        v37 = v40;
                    }
                L_b17:
                    sub_140bb9ef0(v36, (uint8_t)*(uint32_u *)(((char *)(v34)) + 252), &local_48);
                    if (v37 != v32) {
                        v41 = local_48;
                        if (v41 != 0) {
                            v42 = (uint64_t)v37 << 3;
                            if (v37 != 0) {
                                v43 = 0;
                                do {
                                    if (*(uint64_u *)(((char *)((void *)v1)) + v43 + 256) == v41) goto L_b24;
                                    v43 = v43 + 8;
                                } while (v42 != v43);
                            }
                            v1->f0xfc_32 = v37 + 1;
                            *(uint64_u *)(((char *)((void *)v1)) + v42 + 256) = v41;
                        }
                    }
                }
            }
        }
    L_b24:
        v24 = ((char *)(v24)) + 4;
        if (v24 == v26) break;
    }
    return;
}

struct class_1462036f0 *class_1462036f0::ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint64_t a9, uint32_t a10, uint32_t a11, uint32_t a12, uint64_t a13, uint64_t a14, uint32_t a15, uint32_t a16, uint32_t a17, uint64_t a18, uint32_t a19, uint64_t a20, uint32_t a21, uint64_t a22, uint32_t a23, uint64_t a24, uint32_t a25, uint32_t a26, uint64_t a27, uint32_t a28, uint32_t a29)
{
    void *v1, *v2, *v4, *v6, *v8, *v11, *v16, *v17, *v23;
    uint32_t v3, v5, v7, v9, v10, v12, v13, v14, v15, v18, v19, v20, v21, v22, v24, v25, v32, v33, v36,
        v37, v40, v41;
    uint64_t v26, v27, v28, v29, v30, v31, v34, v35, v38, v39, v42, v43, v44, v45, v46;

    v1 = (void *)a27;
    v2 = (void *)a24;
    v3 = a28;
    v4 = (void *)a22;
    v5 = a25;
    v6 = (void *)a20;
    v7 = a23;
    v8 = (void *)a18;
    v9 = a19;
    v10 = a21;
    v11 = (void *)a7;
    v12 = a29;
    v13 = a15;
    v14 = a26;
    v15 = a16;
    v16 = (void *)a14;
    v17 = (void *)a13;
    v18 = a12;
    v19 = a11;
    v20 = a10;
    v21 = a5;
    v22 = a6;
    v23 = (void *)a9;
    v24 = a8;
    v25 = a17;
    ((struct class_146397430 *)((struct class_146397430 *)this))->ctor();
    this->vt = ((struct class_1462036f0_vtbl *)((void *)&g_1462036f0));
    this->f0x28_32 = a2;
    this->f0x2c_32 = a3;
    this->f0x30_32 = a4;
    this->f0x34_32 = v21;
    this->f0x38_32 = v22;
    this->f0x7c_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 128) = *(uint128_u *)v23;
    this->f0x90_32 = v20;
    this->f0x94_32 = v19;
    this->f0x98_32 = v18;
    *(uint128_t *)(((char *)((void *)this)) + 160) = *(uint128_t *)v17;
    *(uint128_t *)(((char *)((void *)this)) + 176) = *(uint128_t *)v16;
    this->f0xc0_32 = v13;
    this->f0xc4_32 = v15;
    this->f0xc8_32 = v25;
    this->f0x10c_32 = 0;
    this->f0x160_32 = 0;
    this->f0x1b8_32 = 0;
    this->f0x210_32 = 0;
    this->f0x214_32 = v14;
    this->f0x240_32 = 0;
    this->f0x244_32 = v12;
    if (v24 != 0) {
        v26 = v24 < 16 ? (uint64_t)v24 : 16;
        v27 = 0;
        for (;;) {
            v28 = v27 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v28 + 60) = *(uint32_u *)(((char *)(v11)) + v28);
            this->f0x7c_32 = this->f0x7c_32 + 1;
            v27 = v27 + 1;
            if (v26 == v27) break;
        }
    }
    if (v9 != 0) {
        v29 = v9 < 16 ? v9 : 16;
        v30 = 0;
        do {
            v31 = v30 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v31 + 204) = *(uint32_u *)(((char *)(v8)) + v31);
            this->f0x10c_32 = this->f0x10c_32 + 1;
            v30 = v30 + 1;
        } while (v29 != v30);
    }
    v32 = v10 < 10 ? v10 : 10;
    if (v10 != 0) {
        v33 = this->f0x160_32;
        v34 = 0;
        do {
            v35 = v34 << 3;
            *(uint64_u *)(((char *)((void *)this)) + v35 + 272) = *(uint64_u *)(((char *)(v6)) + v35);
            v34 = v34 + 1;
        } while (v32 != v34);
        this->f0x160_32 = v33 + v32;
    }
    v36 = v7 < 10 ? v7 : 10;
    if (__builtin_expect(!!(v7 != 0), 0)) {
        v37 = this->f0x1b8_32;
        v38 = 0;
        do {
            v39 = v38 << 3;
            *(uint64_u *)(((char *)((void *)this)) + v39 + 360) = *(uint64_u *)(((char *)(v4)) + v39);
            v38 = v38 + 1;
        } while (v36 != v38);
        this->f0x1b8_32 = v37 + v36;
    }
    v40 = v5 < 10 ? v5 : 10;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        v41 = this->f0x210_32;
        v42 = 0;
        do {
            v43 = v42 << 3;
            *(uint64_u *)(((char *)((void *)this)) + v43 + 448) = *(uint64_u *)(((char *)(v2)) + v43);
            v42 = v42 + 1;
        } while (v40 != v42);
        this->f0x210_32 = v41 + v40;
    }
    if (v3 != 0) {
        v44 = v3 < 10 ? v3 : 10;
        v45 = 0;
        do {
            v46 = v45 << 2;
            *(uint32_u *)(((char *)((void *)this)) + v46 + 536) = *(uint32_u *)(((char *)(v1)) + v46);
            this->f0x240_32 = this->f0x240_32 + 1;
            v45 = v45 + 1;
        } while (v44 != v45);
    }
    return this;
}
