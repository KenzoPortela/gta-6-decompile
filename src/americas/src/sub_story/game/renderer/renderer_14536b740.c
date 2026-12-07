#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b740.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/task/ai_1451e8d80.h"

void sub_14536b740(struct s_14536b740_0 *a1, uint64_t a2, struct s_1406a1ec0_3 *a3)
{
    uint64_t v1;
    uint64_t local_8;

    local_8 = a2;
    v1 = *(uint64_u *)(a1->f0x0_64 + 368);
    if (__builtin_expect(!!(v1 != (uint64_t)sub_14536b8c0), 0)) {
        ((fn_t)v1)(a1, &local_8);
    } else {
        sub_14536b8c0(a1, &local_8, a3);
    }
    return;
}

void sub_14536b780(uint64_t a1, void *a2)
{
    uint128_t v1, v9, v10, v11, v12;
    uint32_t v2;
    struct s_14536b780_32 *v3;
    uint64_t v4, v5, v7, v8;
    struct s_14536b780_33 *v6;
    uint64_t local_48;
    uint32_t local_40;

    if (a1 == 0) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    if ((a1 & 0xffffffff00000000) == 0x7fffffff00000000) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    sub_144e3ba40(a1, &local_40);
    v2 = local_40;
    v3 = *(ptr_u *)&g_14abbf348;
    v4 = v2 >> 16;
    v5 = v3->f0x28_64 + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v5 + 8) != (uint16_t)(v2 >> 16)) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v6 = *(ptr_u *)v5;
    if (v6 == NULL) {
        v1 = 0;
        *(uint128_t *)a2 = v1;
        return;
    }
    v7 = *(uint64_u *)(v6->f0x0_64 + 176);
    if (v7 != (uint64_t)sub_144f6f700) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(v6, v3, v4)   == 0) {
            v1 = 0;
            *(uint128_t *)a2 = v1;
            return;
        }
    }
    sub_1451e9320(a1, &local_48);
    v8 = sub_140193d70(v6, local_48, 1);
    v9 = *(uint128_t *)((void *)v6 + 96);
    v10 = *(uint32_u *)(*(uint64_u *)(v6->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v8 * 5) << 4) + 44);
    v11 = v_fadd32x4(v_shuffle32x4(v9, v_shuffle32x4(v9, *(uint128_u *)((void *)v6 + 112), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = (uint32_t)v11;
    v1 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v11, v11, 2, 2, 6, 6)));
    *(uint128_t *)a2 = v1;
    return;
}

void sub_14536b8c0(struct s_14536b8c0_0 *a1, void *a2, struct s_1406a1ec0_3 *a3)
{
    uint64_t v1, v3, v7, v8, v9, v12, v14, v15, v18, v20, v23, v26, v28;
    struct class_1463ce850 *v2;
    void *v4;
    v256_t v5;
    uint128_t v6, v19, v27, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    uint8_t v10;
    struct s_140005d90_0 *v11;
    uint32_t v13, v16, v21, v24, v29;
    bool v17, v22, v25, v30;
    uint128_t local_a8;
    uint64_t local_90;
    uint8_t local_88[64];

    v1 = *(uint64_u *)a2;
    if (v1 != 0) {
        if ((v1 & 0xffffffff00000000) != 0x7fffffff00000000) {
            v2 = *(ptr_u *)&g_14a9b1b48;
            v3 = *(uint64_u *)(a1->f0x0_64 + 136);
            if (__builtin_expect(!!(v3 != (uint64_t)class_146696f80__vf17), 0)) {
                ((fn_t)v3)(a1, local_88, local_88);
                v1 = *(uint64_u *)a2;
            } else {
                v4 = (void *)a1->f0x20_64;
                if (__builtin_expect(!!(v4 == NULL), 0)) {
                    *(uint64_u *)local_88 = 0x3f800000;
                    *(uint64_u *)&local_88[8] = 0;
                    *(uint64_u *)&local_88[16] = 0x3f80000000000000;
                    *(uint64_u *)&local_88[24] = 0;
                } else {
                    v5 = *(v256_u *)v4;
                    *(v256_u *)&local_88[32] = *(v256_u *)(v4 + 32);
                    *(v256_u *)local_88 = v5;
                }
            }
            v6 = *(uint128_u *)&local_88[16];
            local_a8 = v_fadd32x4(v_shuffle32x4(v6, v6, 3, 3, 3, 3), u128(0x3f8000003f800000, 0x3f8000003f800000));
            sub_144e3ba40(v1, &local_90);
            v7 = local_90;
            v8 = (uint64_t)v2->vt->vf60;
            if (v8 != (uint64_t)class_146696ce0__vf60) {
                ((fn_t)v8)(v2, v7, &local_a8, a3);
                return;
            }
            class_146696ce0__vf60((struct class_146696ce0 *)(uint64_t)192, v7, &local_a8, a3);
            return;
        }
    }
    v9 = VCALL(a1, 25)(a1);
    if (__builtin_expect(!!(v9 != 0), 0)) {
        v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_14a95df40 + 192);
        if (v10 != 255) {
            v11 = *(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16);
            if (v11 != NULL) {
                v12 = VCALL(a1, 13)(a1);
                v13 = *(uint64_u *)a2;
                v14 = (uint64_t)v11 + (int64_t)(int32_t)v12 * 24 + 32;
                for (;;) {
                    v15 = *(uint32_u *)v14;
                    for (;;) {
                        if ((uint32_t)v15 == -1) break;
                        v16 = atomic_cas32(v14, (uint32_t)v15, (uint32_t)(v15 + 1));
                        v17 = (uint32_t)v15 == v16;
                        if ((uint32_t)v15 != v16) {
                            v15 = v17 ? v15 : (uint64_t)v16;
                        } else {
                            v18 = sub_140005d90(v11, v13, (uint32_t)v12);
                            if (v18 == 0) {
                                v19 = u128(0x3f80000000000000, 0x0);
                            } else {
                                v19 = *(uint128_t *)(v18 + 16);
                            }
                            v20 = *(uint32_u *)v14;
                            for (;;) {
                                v21 = atomic_cas32(v14, (uint32_t)v20, (uint32_t)(v20 - 1));
                                v22 = (uint32_t)v20 == v21;
                                if ((uint32_t)v20 != v21) {
                                    v20 = v22 ? v20 : (uint64_t)v21;
                                } else {
                                    break;
                                }
                            }
                            for (;;) {
                                v23 = *(uint32_u *)v14;
                                for (;;) {
                                    if ((uint32_t)v23 == -1) break;
                                    v24 = atomic_cas32(v14, (uint32_t)v23, (uint32_t)(v23 + 1));
                                    v25 = (uint32_t)v23 == v24;
                                    if ((uint32_t)v23 == v24) {
                                        v26 = sub_140005d90(v11, v13, (uint32_t)v12);
                                        if (__builtin_expect(!!(v26 == 0), 0)) {
                                            v27 = u128(0x3f80000000000000, 0x0);
                                        } else {
                                            v27 = *(uint128_t *)v26;
                                        }
                                        v28 = *(uint32_u *)v14;
                                        for (;;) {
                                            v29 = atomic_cas32(v14, (uint32_t)v28, (uint32_t)(v28 - 1));
                                            v30 = (uint32_t)v28 == v29;
                                            if ((uint32_t)v28 != v29) {
                                                v28 = v30 ? v28 : (uint64_t)v29;
                                            } else {
                                                break;
                                            }
                                        }
                                        v31 = v_fadd32x4(v27, v27);
                                        v32 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
                                        v33 = v_shuffle32x4(v27, v27, 3, 3, 7, 7);
                                        *(uint128_t *)((void *)a3 + 48) = v19;
                                        v34 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
                                        v35 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
                                        v36 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
                                        v37 = v_fmuladd32x4(v34, v31, v_fmul32x4(v35, v33));
                                        v38 = v_fmuladd32x4(v_fneg32x4(v33), v36, v_fmul32x4(v32, v31));
                                        v39 = v_fmuladd32x4(v_fneg32x4(v36), v34, v_fneg32x4(v_fmuladd32x4(v32, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                                        *(uint128_t *)a3 = v_shuffle32x4(v38, v_shuffle32x4(v39, v37, 0, 5, 2, 3), 4, 5, 2, 3);
                                        *(uint128_t *)((void *)a3 + 16) = v_shuffle32x4(v37, v_shuffle32x4(v38, v39, 0, 5, 2, 3), 4, 5, 2, 3);
                                        *(uint128_t *)((void *)a3 + 32) = v_shuffle32x4(v39, v_shuffle32x4(v37, v38, 0, 5, 2, 3), 4, 5, 2, 3);
                                        return;
                                    }
                                    v23 = v25 ? v23 : (uint64_t)v24;
                                }
                                pause();
                            }
                        }
                    }
                    pause();
                }
            }
        }
    }
    *(uint64_u *)a3 = 0x3f800000;
    *(uint64_u *)((void *)a3 + 8) = 0;
    *(uint64_u *)((void *)a3 + 16) = 0x3f80000000000000;
    *(uint64_u *)((void *)a3 + 24) = 0;
    *(uint64_u *)((void *)a3 + 32) = 0;
    *(uint64_u *)((void *)a3 + 40) = 0x3f800000;
    *(uint128_t *)((void *)a3 + 48) = 0;
    return;
}
