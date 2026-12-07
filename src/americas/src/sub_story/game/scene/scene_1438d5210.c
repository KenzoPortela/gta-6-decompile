#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1438d5210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8c00.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140df9f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f27d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417cb5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae57c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1438d5210(struct s_1438d5210_0 *a1)
{
    uint128_t xmm4;
    uint32_t v1, v29, v37, v41;
    int32_t v2, v30;
    void *v3, *v35, *v36, *v38;
    uint128_t v4, v9, v11, v13, v14, v15, v20, v33;
    int64_t v5, v6, v12, v16, v17, v22, v23, v24, v31, v32, v34, v39;
    v256_t v7, v8, v10, v18, v19, v21, v25, v26, v27, v28;
    float v40, v42;
    uint8_t local_88[16];

    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x2c_32;
    if (v2 < 0) {
        v3 = (void *)a1->f0x20_64;
        v4 = v_eq32x4(xmm4, xmm4);
        v5 = ((uint64_t)v1 + 7) >> 3;
        v6 = (v5 << 7) + (v5 << 8);
        v7 = zext256_64((uint64_t)v1 - 1);
        v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
        v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
        v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v11 = u128(0x1, 0x0);
        v12 = 0;
        v13 = u128(0x3, 0x2);
        v14 = u128(0x5, 0x4);
        v15 = u128(0x7, 0x6);
        do {
            v16 = v_truncsats32to16x4(v_sgt64x2(v11 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
            v17 = v_truncsats32to16x4((((uint128_t)v16 << 64) | v16) ^ v4);
            if (((uint8_t)v17 & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 36) = 0xbf800000;
            }
            if (((uint8_t)(v17 >> 16) & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 84) = 0xbf800000;
            }
            v18 = concat256_128(v13, v11);
            v19 = concat256_128(v15, v14);
            v20 = v_truncsats32to16x8(v19);
            v21 = concat256_128(v20, v_truncsats32to16x8(v_sgt64x4(xor256(v18, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
            v22 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), 128) ^ v4);
            if (((uint8_t)v22 & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 132) = 0xbf800000;
            }
            if (((uint8_t)(v22 >> 16) & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 180) = 0xbf800000;
            }
            v23 = v_truncsats32to16x4(v_sgt64x2(v14 ^ u128(0x8000000000000000, 0x8000000000000000), v9));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v4);
            if (((uint8_t)(v24 >> 32) & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 228) = 0xbf800000;
            }
            if (((uint8_t)(v24 >> 48) & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 276) = 0xbf800000;
            }
            v25 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
            v26 = concat256_128(v_truncsats32to16x8(v25), v20);
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), 128) ^ v4) >> 32) & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 324) = 0xbf800000;
            }
            if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v25, v25, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v4) >> 48) & 1) != 0) {
                *(uint32_u *)(v3 + v12 + 372) = 0xbf800000;
            }
            v27 = v_add64x4(v18, v256(0x8, 0x8, 0x8, 0x8));
            v28 = v_add64x4(v19, v256(0x8, 0x8, 0x8, 0x8));
            v12 = v12 + 384;
            v11 = trunc128_256(v27);
            v13 = extract128_256(v27, 128);
            v14 = trunc128_256(v28);
            v15 = extract128_256(v28, 128);
        } while (v6 != v12);
        v29 = v1;
    } else {
        v30 = v2;
        v31 = 1;
        v29 = v1;
        v32 = 36;
        for (;;) {
            if (v30 < 0) {
                v33 = 0xbf800000;
            } else {
                sub_1438d5540(a1, local_88);
                v33 = sub_1438d5560(a1, (uint32_t)(v31 - 1), local_88);
                v29 = a1->f0x1c_32;
            }
            v3 = (void *)a1->f0x20_64;
            *(uint32_u *)(v3 + v32) = v33;
            if (v31 >= v29) break;
            v30 = a1->f0x2c_32;
            v31 = v31 + 1;
            v32 = v32 + 48;
        }
    }
    if (v29 == 0) {
        return;
    }
    v34 = 0;
    do {
        v35 = v3 + v34 * 48;
        v36 = v35 + 40;
        *(uint32_u *)v36 = 0xffffffff;
        v37 = *(uint32_u *)(v35 + 20);
        if (v37 == 0) goto continue_1438d5504;
        v38 = *(ptr_u *)(v35 + 24);
        v39 = 0;
        v40 = *(float_u *)(v35 + 36);
        do {
            v41 = *(uint32_u *)(v38 + (v39 << 2));
            v42 = *(float_u *)(v3 + (uint64_t)v41 * 48 + 36);
            if (v42 >= 0.0f && v40 > v42) {
                *(uint32_u *)v36 = v41;
                v40 = v42;
            }
            v39 = v39 + 1;
        } while (v37 != v39);
    continue_1438d5504:
        v34 = v34 + 1;
    } while (v34 != v29);
    return;
}

void sub_1438d5540(struct s_1438d5540_0 *a1, struct s_1438d5be0_2 *a2)
{
    sub_1438d5be0(a1->f0x0_64, a1->f0x10_64, a2, a1->f0x2c_32); return;
}

float sub_1438d5560(struct s_1438d5560_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint32_t v2;
    float v3, v8, v9, v10;
    uint128_t v4, v5, v6, v7;
    uint128_t local_58;
    uint128_t local_48;

    local_48 = *(uint128_t *)a3;
    v1 = sub_1438d5650(a1, &local_48);
    if ((int32_t)v1 < 0 || a1->f0x1c_32 <= (uint32_t)v1) {
        v2 = 0xbf800000;
    } else {
        v3 = as_f32((uint32_t)sub_1438d5830(a1, a2, (uint32_t)v1));
        if (0.0f > v3) {
            v2 = 0xbf800000;
        } else {
            v4 = *(uint128_t *)a3;
            sub_141ae5dd0(a1, &local_58, (uint32_t)v1);
            v5 = v_fsub32x4(local_58, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
            v9 = as_f32(rsqrtss(as_u32(v8)));
            v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
            v2 = as_u32(v10 + v3);
        }
    }
    return as_f32(v2);
}

int32_t sub_1438d5650(struct s_1438d5650_0 *a1, void *a2)
{
    int32_t v1;
    uint64_t v2, v5, v15;
    float v3, v12, v13, v14, v22, v23;
    uint32_t v4, v7, v16, v17;
    void *v6;
    uint128_t v8, v9, v10, v11, v18, v19, v20, v21;
    uint32_t local_bc;
    uint128_t local_b8;
    uint128_t local_a8;

    local_a8 = *(uint128_t *)a2;
    v1 = (uint32_t)sub_1438d5b30(a1, &local_a8);
    local_bc = v1;
    if (v1 < 0) {
        return 0xffffffff;
    }
    if (a1->f0x1c_32 == 0) {
        return 0xffffffff;
    }
    v2 = 0;
    v3 = 3.4028235e38f;
    v4 = 0xffffffff;
    do {
        v5 = a1->f0x20_64 + v2 * 48;
        if (*(uint32_u *)(v5 + 32) != local_bc) goto continue_b10;
        sub_141ae5dd0(a1, &local_b8, (uint32_t)v2);
        v6 = (void *)(v5 + 20);
        v7 = *(uint32_u *)v6;
        v8 = v_fsub32x4(local_b8, *(uint128_u *)a2);
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = as_f32(rsqrtss((uint32_t)v11));
        v13 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v11)), 0, 32) & insert128(v11, as_u32(f32_fma(f32_fma(-0.5f, v12 * v12 * as_f32((uint32_t)v11), 0.5f), v12, v12) * as_f32((uint32_t)v11)), 0, 32)));
        v14 = f32_min_x86(v13, v3);
        v4 = v3 > v13 ? (uint32_t)v2 : v4;
        if (v7 == 0) {
            v3 = v14;
            goto continue_b10;
        }
        v15 = 0;
        v16 = v7;
        do {
            v17 = *(uint32_u *)(*(uint64_u *)(v5 + 24) + (v15 << 2));
            if ((int32_t)v17 >= 0 && a1->f0x1c_32 > v17) {
                sub_141ae5dd0(a1, &local_b8, v17);
                v18 = v_fsub32x4(local_b8, *(uint128_u *)a2);
                v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                v22 = as_f32(rsqrtss((uint32_t)v21));
                v23 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v21)), 0, 32) & insert128(v21, as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * as_f32((uint32_t)v21), 0.5f), v22, v22) * as_f32((uint32_t)v21)), 0, 32)));
                v16 = *(uint32_u *)v6;
                v4 = v14 > v23 ? v17 : v4;
                v14 = f32_min_x86(v23, v14);
            }
            v15 = v15 + 1;
        } while (v15 < v16);
        v3 = v14;
    continue_b10:
        v2 = v2 + 1;
    } while (v2 < a1->f0x1c_32);
    return v4;
}

float sub_1438d5830(struct s_1438d5830_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v8, v10, v16, v27, v28, v33;
    void *v3, *v7, *v11, *v13, *v14, *v24, *v26;
    uint64_t v5, v6, v9, v12, v15, v23, v29, v32;
    float v17, v21, v22, v25, v30, v31;
    uint128_t v18, v19, v20;
    uint32_t local_e4;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint128_t local_c8;
    uint128_t local_b8;

    if ((int32_t)a2 < 0) {
        return -1.0f;
    }
    v1 = a2;
    v2 = a1->f0x1c_32;
    if (v2 <= a2) {
        return -1.0f;
    }
    if (v2 <= a3) {
        return -1.0f;
    }
    v3 = (void *)sub_144d9c140(1, v2);
    v4 = a1->f0x1c_32;
    if (v4 == 0) {
        v5 = 0;
        v6 = 0;
        v7 = NULL;
    } else {
        v7 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v8 = a1->f0x1c_32;
        if (__builtin_expect(!!(v8 == 0), 0)) {
            v5 = 0;
            v6 = 0;
        } else {
            v5 = sub_144d9c140(4, (uint64_t)v8 << 2);
            if (a1->f0x1c_32 == 0) {
                v6 = 0;
            } else {
                v6 = 0;
                do {
                    *(uint8_t *)(v3 + v6) = 0;
                    v9 = v6 << 2;
                    *(uint32_u *)(v5 + v9) = 0xffffffff;
                    *(uint32_u *)(v7 + v9) = a2 == (uint32_t)v6 ? (uint32_t)0 : 0x7f7fffff;
                    v6 = v6 + 1;
                } while (a1->f0x1c_32 > (uint32_t)v6);
            }
        }
    }
    local_e0 = v5;
    if (__builtin_expect(!!(a2 == a3), 0)) {
        v10 = a3;
    } else {
        local_e4 = a3;
        local_d0 = v6;
        for (;;) {
            v11 = (void *)a1->f0x20_64;
            v12 = v1;
            local_d8 = v12;
            v13 = v11 + v12 * 48;
            v14 = v13 + 20;
            if (*(uint32_u *)v14 != 0) {
                v15 = 0;
                do {
                    v16 = *(uint32_u *)(*(uint64_u *)(v13 + 24) + (v15 << 2));
                    if ((int32_t)v16 < 0 || a1->f0x1c_32 <= v16 || *(uint8_t *)(v3 + (int32_t)v16) != 0) goto continue_b20;
                    v17 = *(float_u *)(v7 + (local_d8 << 2));
                    sub_141ae5dd0(a1, &local_b8, v1);
                    sub_141ae5dd0(a1, &local_c8, v16);
                    v18 = v_fsub32x4(local_b8, local_c8);
                    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                    v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
                    v22 = as_f32(rsqrtss(as_u32(v21)));
                    v23 = (int64_t)(int32_t)v16 << 2;
                    v24 = v7 + v23;
                    v25 = v17 + as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21));
                    if (__builtin_expect(!!(*(float_u *)v24 > v25), 0)) {
                        v26 = (void *)local_e0;
                        *(float_u *)v24 = v25;
                        *(uint32_u *)(v26 + v23) = v1;
                    }
                continue_b20:
                    v15 = v15 + 1;
                } while (v15 < *(uint32_u *)v14);
            }
            v27 = local_d0;
            *(uint8_t *)(v3 + local_d8) = 1;
            if (__builtin_expect(!!(v27 == 0), 1)) {
                v1 = 0xffffffff;
                v10 = local_e4;
                break;
            }
            v28 = local_e4;
            v29 = 0;
            v30 = 3.4028235e38f;
            v1 = 0xffffffff;
            do {
                if (*(uint8_t *)(v3 + v29) != 0) goto continue_b26;
                v31 = *(float_u *)(v7 + (v29 << 2));
                if (v30 > v31) {
                    v30 = v31;
                    v1 = v29;
                }
            continue_b26:
                v29 = v29 + 1;
            } while ((uint32_t)v6 != v29);
            if (v1 == -1) {
                v10 = v28;
                break;
            }
            if (v1 == v28) {
                v10 = v28;
                break;
            }
        }
    }
    v32 = local_e0;
    if (v1 != v10) {
        v33 = 0xbf800000;
    } else {
        v33 = *(uint32_u *)(v7 + ((uint64_t)v10 << 2));
    }
    if (v32 != 0) {
        sub_144d9c130(v32);
    }
    if (v7 != NULL) {
        sub_144d9c130(v7);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    return as_f32(v33);
}

int32_t sub_1438d5b30(struct s_1438d5b30_0 *a1, void *a2)
{
    struct s_1438d5b30_32 *v1;
    uint16_t v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    void *v10;
    uint64_t v11;
    uint8_t local_58[64];

    v1 = (struct s_1438d5b30_32 *)a1->f0x0_64;
    sub_1410f27d0(v1, a1->f0x10_64, local_58);
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)&local_58[48]);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)local_58), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)&local_58[16]), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)&local_58[32]), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7));
    v10 = (void *)(v1->f0x60_64 + 16);
    v11 = 0;
    while ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)(v10 - 16), v9) & v_fcmp_ole32x4(v9, *(uint128_u *)v10)) & 7) != 0) {
        v11 = v11 + 1;
        if (v2 == v11) {
            return 0xffffffff;
        }
        v10 = v10 + 48;
    }
    return v11;
}

void sub_1438d5be0(struct s_1438d5be0_0 *a1, void *a2, struct s_1438d5be0_2 *a3, uint32_t a4)
{
    uint128_t v1, v2, v3;
    uint8_t local_58[64];

    if ((int32_t)a4 >= 0) {
        if (__builtin_expect(!!(a1->f0x58_16 > a4), 1)) {
            *(uint128_t *)a3 = *(uint128_t *)(a1->f0x50_64 + ((uint64_t)a4 << 5));
            sub_1410f27d0(a1, a2, local_58);
            v1 = a3->f0x0_32;
            v2 = a3->f0x4_32;
            v3 = a3->f0x8_32;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
            return;
        }
    }
    *(uint128_t *)a3 = 0;
    return;
}

void sub_1438d5c60(struct s_1438d5c60_0 *a1)
{
    float v1;

    sub_1438d5ca0(a1);
    sub_1438d5ce0(a1);
    v1 = a1->f0x28_f32;
    if (v1 != 0.0f) {
        sub_1438d5d90(a1); return;
    }
    return;
}

void sub_1438d5ca0(struct s_1438d5ca0_0 *a1)
{
    float v1;

    sub_1438d7640(a1);
    v1 = a1->f0x34_f32;
    if (v1 != -1.0f) {
        a1->f0x34_f32 = f32_max_x86(0.0f, as_f32((uint32_t)sub_1438d76d0(a1)));
    }
    return;
}

void sub_1438d5ce0(struct s_1438d5ce0_0 *a1)
{
    float v1, v4, v6, v7, v8;
    void *v2;
    uint128_t v3, v5;

    v1 = a1->f0x34_f32;
    if (__builtin_expect(!!(v1 != -1.0f), 1)) {
        v2 = (void *)a1 + 16;
        sub_140004380();
        v3 = sub_1438d73d0(a1->f0x30_32, a1->f0x34_32);
        v4 = a1->f0x38_f32;
        ((void (*)(FD_ANYARGS))sub_1438d73f0)(a1->f0x0_64, *(uint64_u *)v2,   &v5);
        v6 = f32_fma(as_f32((uint32_t)v3), -37317.543f, 168302.11f) * (as_f32((uint32_t)v5) - a1->f0x38_f32) / v4;
        v7 = as_f32((uint32_t)(insert128(0xc711c58b, as_u32(v6), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
        v8 = f32_sqrt(f32_max_x86(v7, v6));
    } else {
        v8 = 0.0f;
    }
    a1->f0x28_32 = as_u32(v8);
    return;
}

void sub_1438d5d90(struct s_1438d5d90_0 *a1)
{
    struct s_1438d5d90_33 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9;
    uint16_t v10;
    bool v11;
    uint64_t v12, v16;
    struct s_140740520_0 *v13;
    struct s_1438d5d90_37 *v14;
    struct s_1438d5d90_38 *v15;
    uint8_t local_21c0[9];
    uint8_t local_21b0[16];
    uint8_t local_2198[64];
    uint8_t local_2158[208];
    uint8_t local_2088[8192];

    __chkstk();
    v1 = (struct s_1438d5d90_33 *)a1->f0x0_64;
    sub_1410f27d0(v1, a1->f0x10_64, local_2198);
    v2 = *(uint128_t *)local_2198;
    v3 = v1->f0x30_32;
    v4 = *(uint128_t *)&local_2198[16];
    v5 = v1->f0x34_32;
    v6 = *(uint128_t *)&local_2198[32];
    v7 = v1->f0x38_32;
    v8 = *(uint128_t *)((void *)v1 + 64);
    v9 = v_fmuladd32x4(v4, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_u *)&local_2198[48]));
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
        sub_1455db994();
    }
    v10 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026);
    *(uint64_u *)local_21c0 = 0;
    *(uint8_t *)&local_21c0[8] = v10 == 0;
    v11 = v10 != 0;
    if (!v11) {
        *(ptr_u *)local_21c0 = (void *)&g_14aad4568;
        sub_1400fd6e0(&g_14aad4568);
    }
    v12 = *(uint64_u *)&g_14abbf348;
    *(uint32_u *)&local_2158[128] = 4;
    *(uint128_t *)local_2158 = v2;
    *(uint128_t *)&local_2158[16] = v4;
    *(uint128_t *)&local_2158[32] = v6;
    *(uint128_t *)&local_2158[48] = v_fmuladd32x4(v6, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v9);
    *(uint128_t *)&local_2158[64] = v8;
    *(uint64_u *)&local_2158[144] = 8192;
    *(uint64_u *)&local_2158[152] = 0;
    *(uint64_u *)&local_2158[160] = 0xffffffffffffffff;
    *(uint8_t *)&local_2158[168] = 14;
    *(uint32_u *)&local_2158[172] = 0;
    *(uint16_u *)&local_2158[176] = 1;
    *(ptr_u *)&local_2158[200] = local_2088;
    *(uint64_u *)&local_2158[192] = 1024;
    sub_1453b1680(local_21b0, v12, local_2158);
    v13 = *(ptr_u *)&local_21b0[8];
    v14 = (struct s_1438d5d90_37 *)sub_1453b1570(*(uint64_u *)(*(uint64_u *)local_21b0 + 0x141a8), v13);
    while (v14 != NULL) {
        v15 = (struct s_1438d5d90_38 *)v14->f0x48_64;
        if (__builtin_expect(!!(((v15 == NULL) | ((v14->f0x154_8 & 1) == 0)) == 0 && v15->f0x30_8 == 4 && (v15->f0x36_8 & 6) == 0 && (v15->f0x31_8 & 0x41) == 0), 1)) {
            sub_1438d5ff0(a1, v15);
        }
        v14 = (struct s_1438d5d90_37 *)sub_140740520(v13);
    }
    sub_140740bc0(local_21b0);
    *(uint32_u *)&local_2158[196] = 0;
    v16 = *(uint64_u *)&local_2158[200];
    if (__builtin_expect(!!((uint64_t)local_2088 != v16 && v16 != 0), 0)) {
        sub_144d9c130(v16);
    }
    if (!v11) {
        sub_14098cf70(local_21c0);
    }
    return;
}

void sub_1438d5ff0(struct s_1438d64b0_0 *a1, struct s_1438d5ff0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v75;
    float v74;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[48];

    v1 = sub_1450bb780(a2->f0x9c_32);
    if (v1 != 0) {
        v2 = (void *)a2 + 112;
        v3 = *(uint128_t *)v2;
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_158 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v4, v4, 1, 3), v3);
        sub_1438d64b0(a1, &local_148, &local_158);
        v5 = local_148;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v8, v_fmul32x4(v9, v9)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
        v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v8), v_fmul32x4(v10, v5), 0x3f800000);
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_138);
        v12 = *(uint128_t *)v2;
        v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        local_168 = v11;
        v14 = *(uint128_t *)local_138;
        local_188 = v14;
        v15 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v12, v12, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v16 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v15, v15, 1, 3), v12);
        v17 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v18 = v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v17, 0x3f800000));
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = rsqrtps(v21);
        v23 = *(uint128_t *)&local_138[16];
        local_178 = v23;
        v24 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v22, v22), v21), u128(0x3f0000003f000000, 0x3f0000003f000000)), v22, v22), v18), 0x3f800000);
        v25 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
        v26 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
        v27 = v_fmuladd32x4(v_fneg32x4(v17), v26, v_fmul32x4(v25, v13));
        v28 = v_shuffle32x4(v27, v27, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v27, v27, 1, 2, 4, 7);
        v30 = v_fmuladd32x4(v_fneg32x4(v29), v13, v_fmul32x4(v28, v17));
        v31 = v_fmuladd32x4(v_fneg32x4(v25), v28, v_fmul32x4(v29, v26));
        v32 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = rcpps(v34);
        v36 = v_shuffle32x4(v30, v27, 0, 4, 1, 5);
        v37 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v34, u128(0xbf800000bf800000, 0xbf800000bf800000))), v35, v35);
        v38 = v_shuffle32x4(v31, 0, 0, 4, 1, 5);
        v39 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v14, v23));
        v40 = v_fmul32x4(v_shuffle32x4(v36, v38, 0, 4, 1, 5), v37);
        v41 = v_fmul32x4(v_shuffle32x4(v36, v38, 2, 6, 3, 7), v37);
        v42 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v30, v27, 2, 6, 3, 7), v_shuffle32x4(v31, 0, 2, 6, 3, 7), 0, 4, 1, 5), v37);
        v43 = (uint32_t)v39;
        v44 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
        v45 = v_shuffle32x4(v39, v39, 1, 1, 5, 5);
        v46 = v_shuffle32x4(v39, v39, 2, 2, 6, 6);
        v47 = v_fmuladd32x4(v46, *(uint128_u *)&a2->f0x60_32, v_fmuladd32x4(v45, *(uint128_u *)&a2->f0x50_32, v_fmuladd32x4(v44, *(uint128_t *)&a2->f0x40_32, v16)));
        v48 = (uint32_t)v47;
        v49 = a2->f0x40_32;
        v50 = a2->f0x44_32;
        v51 = a2->f0x50_32;
        v52 = a2->f0x54_32;
        v53 = (uint32_t)v16;
        v54 = a2->f0x60_32;
        v55 = a2->f0x64_32;
        v56 = a2->f0x48_32;
        v57 = v_fmuladd32x4(v42, v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
        v58 = a2->f0x58_32;
        v59 = v_fmuladd32x4(v42, v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
        v60 = a2->f0x68_32;
        *(ptr_u *)local_118 = local_f8;
        *(ptr_u *)&local_118[8] = (void *)sub_1438d6540;
        *(ptr_u *)&local_118[16] = (void *)sub_1405591b0;
        *(uint64_u *)local_f8 = v1;
        *(ptr_u *)&local_118[24] = (void *)sub_140004380;
        v61 = v_fmuladd32x4(v42, v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v41, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
        v62 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(local_178, local_188));
        v63 = v_fmuladd32x4(v61, v46, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v59), v45, v_fmuladd32x4(v_fneg32x4(v57), v44, v_fmuladd32x4(v_fneg32x4(v42), v_shuffle32x4(v16, v16, 2, 2, 6, 6), v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v16, v16, 1, 1, 5, 5), v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmuladd32x4(v42, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v41, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v40, v_shuffle32x4(v48, v48, 0, 0, 0, 0)))))))))));
        v64 = (uint32_t)v62;
        v65 = v_fmuladd32x4(v61 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v59 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v64, v64, 0, 0, 0, 0), v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
        v66 = v_fsub32x4(v63, v65);
        v67 = v_fadd32x4(v63, v65);
        v68 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v67, v66));
        v69 = v_shuffle32x4(v_fmul32x4(v24, v68), 0, 0, 1, 2, 7);
        v70 = v_shuffle32x4(v_fmul32x4(v68, v27), 0, 0, 1, 2, 7);
        v71 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
        v72 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
        v73 = local_168;
        *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fsub32x4(v67, v66), v_fmul32x4(v73, u128(0xbf000000bf000000, 0xbf000000bf000000)), v_fmuladd32x4(v27, v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), v_fmuladd32x4(v24, v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7)), v47)));
        v74 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v10, as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)), 0, 32)));
        v75 = (uint128_t)as_u32(v74 * v74 * 0.1f * as_f32((uint32_t)v67) * as_f32((uint32_t)v_shuffle64x2(v67, v67, 1, 2)));
        *(uint128_t *)&local_f8[32] = v_fmul32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0), v73);
        sub_1402e5b80(7, local_118);
    }
    return;
}

void sub_1438d64b0(struct s_1438d64b0_0 *a1, void *a2, void *a3)
{
    float v1, v2, v3;
    uint128_t v4;
    uint8_t local_38[16];
    uint128_t local_28;

    local_28 = *(uint128_t *)a3;
    sub_1438d6580(a1, local_38, &local_28);
    v1 = a1->f0x28_f32;
    v2 = f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1);
    if (!(v2 > 1e-6f)) {
        v3 = 1.0f;
    } else {
        v3 = as_f32((uint32_t)-(int32_t)!(a1->f0x30_f32 - a1->f0x34_f32 <= *(float_u *)&local_38[12] / v2) & 0x3f800000);
    }
    v4 = (uint128_t)as_u32(v3 * v2);
    *(uint128_t *)a2 = v_fmul32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)local_38);
    return;
}

uint64_t sub_1438d6540(void *a1)
{
    struct s_1438d6540_32 *v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(ptr_u *)a1;
    local_18 = *(uint128_t *)(a1 + 32);
    local_28 = *(uint128_t *)(a1 + 16);
    return sub_1417cb5f0(v1->f0x8_64, &local_28, &local_18);
}

void sub_1438d6580(struct s_1438d6580_0 *a1, struct s_1438d6580_1 *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v13, v15, v16, v17, v20, v21, v22, v23, v24, v25, v27,
        v28, v29, v30, v31, v32, v33, v34, v39, v41, v42, v44, v45, v46, v47, v48, v49, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v71, v72, v73, v74,
        v75, v76;
    uint64_t v9, v11, v40, v43, v51;
    void *v12;
    int32_t v14;
    float v18, v19, v26, v35, v36, v37, v38, v50, v65;
    uint8_t local_1c8[32];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;

    sub_1438d5540(a1, &local_f8);
    v1 = v_fsub32x4(local_f8, *(uint128_u *)a3);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5);
    v7 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v1, v6), 0x3f800000);
    *(uint128_t *)a2 = v7;
    v8 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v4) & v_fmul32x4(v6, v4);
    local_108 = *(uint128_t *)a3;
    v9 = sub_1438d5650(a1, &local_108);
    if (__builtin_expect(!!((int32_t)v9 < 0), 0)) {
        v10 = v7;
    } else {
        v11 = a1->f0x20_64 + (uint64_t)(uint32_t)v9 * 48;
        v12 = (void *)(v11 + 36);
        if (!(*(float_u *)v12 >= 0.0f)) {
            v10 = v7;
        } else {
            v13 = *(uint128_t *)a3;
            sub_141ae5dd0(a1, &local_118, (uint32_t)v9);
            v14 = *(uint32_u *)(v11 + 40);
            v15 = v_fsub32x4(local_118, v13);
            v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v18 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)));
            v19 = as_f32(rsqrtss(as_u32(v18)));
            v20 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v18), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v19 * v19 * v18, -0.5f, 0.5f), v19, v19) * v18), 0, 32);
            v8 = v_select32x4(insert128(v20, (uint32_t)-(int32_t)(as_f32((uint32_t)v20) < as_f32((uint32_t)v8)), 0, 32), insert128(v20, as_u32(as_f32((uint32_t)v20) + *(float_u *)v12), 0, 32), v8);
            if (v14 < 0) {
                v10 = v7;
            } else {
                sub_141ae5dd0(a1, local_1c8, (uint32_t)v14);
                sub_141ae5dd0(a1, &local_1a8, (uint32_t)v9);
                v21 = v_fsub32x4(*(uint128_t *)local_1c8, local_1a8);
                v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = rsqrtps(v24);
                local_128 = *(uint128_t *)a3;
                sub_1438d6ce0(a1, local_1c8, &local_128, (uint32_t)v14, (uint32_t)v9);
                local_138 = *(uint128_t *)a3;
                v26 = f32_fma(as_f32((uint32_t)sub_1438d6e30(a1, &local_138, (uint32_t)v14, (uint32_t)v9)), 1.3333334f, -0.33333334f);
                v27 = *(uint128_t *)local_1c8;
                local_158 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v24), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), 0x3f800000);
                v28 = (uint32_t)~(int32_t)-(int32_t)(v26 < 0.0f) & as_u32(f32_min_x86(1.0f, v26));
                local_168 = v27;
                local_148 = v_shuffle32x4(v28, v28, 0, 0, 0, 0);
                sub_145180510(a2, &local_148, &local_158, &local_168);
                v10 = *(uint128_t *)a2;
            }
        }
    }
    sub_1438d6f60(a1, local_1c8);
    v29 = *(uint128_t *)local_1c8;
    *(uint128_t *)&local_1c8[16] = v8;
    v30 = v_shuffle32x4(v_fmul32x4(v1, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fmuladd32x4(v_fneg32x4(v29), v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v1);
    v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = as_f32(rsqrtss(as_u32(v35)));
    v37 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v35) & as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35));
    if (1.25f > v37) {
        v38 = f32_fma(v37, 2.2222223f, -1.7777779f);
        local_188 = v7;
        local_198 = v10;
        v39 = (uint32_t)~(int32_t)-(int32_t)(v38 < 0.0f) & as_u32(f32_min_x86(1.0f, v38));
        local_178 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
        sub_145180510(&local_1a8, &local_178, &local_188, &local_198);
        *(uint128_t *)a2 = local_1a8;
        v10 = *(uint128_t *)a2;
    }
    v40 = *(uint64_u *)&g_146df5b88;
    v41 = v10 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v42 = (uint32_t)v41;
    v43 = (uint64_t)(uint32_t)v40 * 0x5cdcfaa7 + (v40 >> 32);
    v44 = v_select32x4(v_fcmp_ole32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_shuffle32x4(v41, v41, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 2, 5, 4), u128(0xbf800000, 0x3f80000000000000)), v_fmul32x4(v_shuffle32x4(v10, v10, 2, 1, 4, 5), u128(0x3f800000, 0xbf800000)));
    v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
    v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
    v48 = rsqrtps(v47);
    v49 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v48, v48), v47), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v48, v48), v44);
    v50 = f32_fma((float)(int32_t)((uint32_t)v43 & 0x7fff), 3.195891e-5f, -0.5235988f);
    v51 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
    *(uint64_u *)&g_146df5b88 = v51;
    v52 = (uint128_t)as_u32(v50 * 0.63661975f);
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_ftosi_rtz32x4(v_fadd32x4(v53, (v53 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
    v55 = v_sitof32x4(v54);
    v56 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v55, v_fmuladd32x4(v55, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v50), (uint128_t)as_u32(v50), 0, 0, 0, 0)));
    v57 = v_fmul32x4(v56, v56);
    v58 = v_fmuladd32x4(v_fmul32x4(v57, v56), v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v56);
    v59 = v_fmuladd32x4(v57, v_fmuladd32x4(v57, v_fmuladd32x4(v57, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v60 = v54 & u128(0x100000001, 0x100000001);
    v61 = v_select32x4(v_eq32x4(v60, 0), v58, v59);
    v62 = v_select32x4(v_sub32x4(0, v60), v58, v59);
    v63 = v_eq32x4(v54 & u128(0x200000002, 0x200000002), 0);
    v64 = v_eq32x4(v63, v63);
    v65 = f32_fma((float)(int32_t)((uint32_t)v51 & 0x7fff), 3.195891e-5f, -0.5235988f);
    v66 = (uint128_t)as_u32(v65 * 0.63661975f);
    v67 = v_shuffle32x4(v66, v66, 0, 0, 0, 0);
    v68 = v_ftosi_rtz32x4(v_fadd32x4((v67 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000), v67));
    v69 = v_sitof32x4(v68);
    v70 = v68 & u128(0x100000001, 0x100000001);
    v71 = v_fmuladd32x4(v69, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v69, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v65), (uint128_t)as_u32(v65), 0, 0, 0, 0)));
    v72 = v_fmul32x4(v71, v71);
    v73 = v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v74 = v_fmuladd32x4(v_fmul32x4(v71, v72), v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v71);
    v75 = v_select32x4(v_eq32x4(v70, 0), v74, v73);
    v76 = v_select32x4(v_sub32x4(0, v70), v74, v73);
    *(uint128_t *)a2 = v_fmuladd32x4(v49, v_select32x4(v_eq32x4(v68 & u128(0x200000002, 0x200000002), 0), v75, v75 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_shuffle32x4(v10, v10, 1, 2, 4, 7)))), v_select32x4(v63, v61, v61 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v10, v_select32x4(v_eq32x4(v_sub32x4(v54, v64) & u128(0x200000002, 0x200000002), 0), v62, v62 ^ u128(0x8000000080000000, 0x8000000080000000)))), v_select32x4(v_eq32x4(v_sub32x4(v68, v64) & u128(0x200000002, 0x200000002), 0), v76, v76 ^ u128(0x8000000080000000, 0x8000000080000000))));
    a2->f0xc_32 = *(uint128_t *)&local_1c8[16];
    return;
}

void sub_1438d6ce0(struct s_141ae5dd0_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a5;
    sub_141ae5dd0(a1, &local_98, v1);
    sub_141ae5dd0(a1, &local_78, a4);
    sub_141ae5dd0(a1, &local_88, v1);
    v2 = *(uint128_t *)a3;
    v3 = v_fsub32x4(local_78, local_88);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    v8 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v6), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v3), 0x3f800000);
    v9 = local_98;
    v10 = v_shuffle32x4(v_fmul32x4(v8, v_fsub32x4(v2, v9)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fmuladd32x4(v8, v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)), v_fsub32x4(v9, v2));
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), 0x3f800000);
    return;
}

uint128_t sub_1438d6e30(struct s_141ae5dd0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    float v14, v15;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    sub_141ae5dd0(a1, &local_68, a4);
    sub_141ae5dd0(a1, &local_48, a3);
    sub_141ae5dd0(a1, &local_58, a4);
    v1 = v_fsub32x4(local_48, local_58);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v4), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1), 0x3f800000);
    v7 = local_68;
    v8 = *(uint128_t *)a2;
    v9 = v_shuffle32x4(v_fmul32x4(v6, v_fsub32x4(v8, v7)), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v8, v_fmuladd32x4(v_fneg32x4(v6), v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), v_fneg32x4(v7)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v14), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v15 * v15 * v14, -0.5f, 0.5f), v15, v15) * v14), 0, 32);
}

uint64_t sub_1438d6f60(struct s_1438d6f60_0 *a1, void *a2)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_1438d6f80)(a1->f0x0_64, a1->f0x10_64, a2, a1->f0x2c_32);
}

void sub_1438d6f80(struct s_1438d6f80_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;
    float v2, v3, v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45;
    uint8_t local_f8[48];

    if ((int32_t)a4 >= 0) {
        if (a1->f0x58_16 > a4) {
            v1 = a1->f0x50_64 + ((uint64_t)a4 << 5);
            v2 = *(float_u *)(v1 + 16);
            v3 = *(float_u *)(v1 + 20);
            v4 = *(float_u *)(v1 + 24);
            sub_1410f27d0(a1, a2, local_f8);
            v5 = (uint128_t)as_u32(v2 * 0.017453292f);
            v6 = (uint128_t)as_u32(v2 * 0.01111111f);
            v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
            v8 = v_ftosi_rtz32x4(v_fadd32x4(v7, (v7 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v9 = v_sitof32x4(v8);
            v10 = v8 & u128(0x100000001, 0x100000001);
            v11 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v9, v_fmuladd32x4(v9, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v5, v5, 0, 0, 0, 0)));
            v12 = v_fmul32x4(v11, v11);
            v13 = v_fmuladd32x4(v_fmul32x4(v12, v11), v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v11);
            v14 = v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v15 = v_select32x4(v_eq32x4(v10, 0), v13, v14);
            v16 = v_select32x4(v_sub32x4(0, v10), v13, v14);
            v17 = v_select32x4(v_eq32x4(v8 & u128(0x200000002, 0x200000002), 0), v15, v15 ^ u128(0x8000000080000000, 0x8000000080000000));
            v18 = *(uint128_t *)&local_f8[32];
            v19 = v_select32x4(v_eq32x4(v_sub32x4(v8, v_eq32x4(v15, v15)) & u128(0x200000002, 0x200000002), 0), v16, v16 ^ u128(0x8000000080000000, 0x8000000080000000));
            v20 = *(uint128_t *)&local_f8[16];
            v21 = (uint128_t)as_u32(0.01111111f * v3);
            v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
            v23 = v_ftosi_rtz32x4(v_fadd32x4(v22, (v22 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v24 = (uint128_t)as_u32(0.017453292f * v3);
            v25 = v_sitof32x4(v23);
            v26 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v25, v_fmuladd32x4(v25, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v24, v24, 0, 0, 0, 0)));
            v27 = v_fmul32x4(v26, v26);
            v28 = v_fmuladd32x4(v_fmul32x4(v27, v26), v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v26);
            v29 = v_fmuladd32x4(v27, v_fmuladd32x4(v27, v_fmuladd32x4(v27, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v30 = v23 & u128(0x100000001, 0x100000001);
            v31 = v_select32x4(v_eq32x4(v30, 0), v28, v29);
            v32 = v_select32x4(v_sub32x4(0, v30), v28, v29);
            v33 = v_eq32x4(v31, v31);
            v34 = (uint128_t)as_u32(v4 * 0.017453292f);
            v35 = (uint128_t)as_u32(v4 * 0.01111111f);
            v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
            v37 = v_ftosi_rtz32x4(v_fadd32x4(v36, (v36 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v38 = v_sitof32x4(v37);
            v39 = v_fmuladd32x4(v38, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v38, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v34, v34, 0, 0, 0, 0)));
            v40 = v_fmul32x4(v39, v39);
            v41 = v_fmuladd32x4(v40, v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v42 = v_fmuladd32x4(v_fmul32x4(v40, v39), v_fmuladd32x4(v40, v_fmuladd32x4(v40, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v39);
            v43 = v37 & u128(0x100000001, 0x100000001);
            v44 = v_select32x4(v_eq32x4(v43, 0), v42, v41);
            v45 = v_select32x4(v_sub32x4(0, v43), v42, v41);
            *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmuladd32x4(v20, v17, v_fneg32x4(v_fmul32x4(v19, v18))), v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v23, v33) & u128(0x200000002, 0x200000002), 0), v32, v32 ^ u128(0x8000000080000000, 0x8000000080000000)), *(uint128_u *)local_f8))), v_select32x4(v_eq32x4(v37 & u128(0x200000002, 0x200000002), 0), v44, v44 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v37, v33) & u128(0x200000002, 0x200000002), 0), v45, v45 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fmuladd32x4(v18, v17, v_fmul32x4(v20, v19))));
            *(uint128_t *)a3 = *(uint128_t *)&local_f8[16];
            return;
        }
    }
    *(uint64_u *)a3 = 0x3f80000000000000;
    *(uint64_u *)(a3 + 8) = 0;
    return;
}

uint128_t sub_1438d73d0(uint128_t a1, float a2)
{
    return (uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)) & insert128(a1, as_u32((as_f32((uint32_t)a1) - a2) / as_f32((uint32_t)a1)), 0, 32);
}

void sub_1438d73f0(void)
{
    sub_140004380();
    sub_1438d7410(10000.0f); return;
}

float sub_1438d7410(float a1)
{
    float v1, v3, v4, v7;
    uint64_t v2, v5, v6;

    v1 = a1 * 0.001f;
    if (!(0.0f >= v1)) {
        if (!(1.0f > v1)) {
            if (1.0f >= v1) {
                v2 = 1;
                return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
            }
            if (!(2.0f > v1)) {
                if (__builtin_expect(!!(2.0f >= v1), 0)) {
                    v2 = 2;
                    return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                }
                if (!(3.0f > v1)) {
                    if (__builtin_expect(!!(3.0f >= v1), 0)) {
                        v2 = 3;
                        return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                    }
                    if (!(4.0f > v1)) {
                        if (__builtin_expect(!!(4.0f >= v1), 0)) {
                            v2 = 4;
                            return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                        }
                        if (!(5.0f > v1)) {
                            if (__builtin_expect(!!(5.0f >= v1), 0)) {
                                v2 = 5;
                                return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                            }
                            if (!(6.0f > v1)) {
                                if (__builtin_expect(!!(6.0f >= v1), 0)) {
                                    v2 = 6;
                                    return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                                }
                                if (!(7.0f > v1)) {
                                    if (__builtin_expect(!!(7.0f >= v1), 0)) {
                                        v2 = 7;
                                        return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                                    }
                                    if (!(8.0f > v1)) {
                                        if (__builtin_expect(!!(8.0f >= v1), 0)) {
                                            v2 = 8;
                                            return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                                        }
                                        if (!(9.0f > v1)) {
                                            if (9.0f >= v1) {
                                                v2 = 9;
                                                return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                                            }
                                            if (!(10.0f > v1)) {
                                                if (10.0f >= v1) {
                                                    v2 = 10;
                                                    return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
                                                }
                                                return (uint32_t)22.0f * 1000.0f;
                                            }
                                            v3 = 10.0f;
                                            v4 = 9.0f;
                                            v5 = 9;
                                            v6 = 10;
                                        } else {
                                            v3 = 9.0f;
                                            v4 = 8.0f;
                                            v5 = 8;
                                            v6 = 9;
                                        }
                                    } else {
                                        v3 = 8.0f;
                                        v4 = 7.0f;
                                        v5 = 7;
                                        v6 = 8;
                                    }
                                } else {
                                    v3 = 7.0f;
                                    v4 = 6.0f;
                                    v5 = 6;
                                    v6 = 7;
                                }
                            } else {
                                v3 = 6.0f;
                                v4 = 5.0f;
                                v5 = 5;
                                v6 = 6;
                            }
                        } else {
                            v3 = 5.0f;
                            v4 = 4.0f;
                            v5 = 4;
                            v6 = 5;
                        }
                    } else {
                        v3 = 4.0f;
                        v4 = 3.0f;
                        v5 = 3;
                        v6 = 4;
                    }
                } else {
                    v3 = 3.0f;
                    v4 = 2.0f;
                    v5 = 2;
                    v6 = 3;
                }
            } else {
                v3 = 2.0f;
                v4 = 1.0f;
                v5 = 1;
                v6 = 2;
            }
        } else {
            v3 = 1.0f;
            v4 = 0.0f;
            v5 = 0;
            v6 = 1;
        }
        v7 = *(float_u *)(g_14651bf90 + (v5 << 2));
        return ((*(float_u *)(g_14651bf90 + (v6 << 2)) - v7) * (v1 - v4) / (v3 - v4) + v7) * 1000.0f;
    }
    v2 = 0;
    return *(float_u *)(g_14651bf90 + (v2 << 2)) * 1000.0f;
}

void sub_1438d7640(struct s_1438d7640_0 *a1)
{
    float v1, v2, v4;
    uint128_t v3, v5;

    v1 = a1->f0x34_f32;
    if (v1 != -1.0f) {
        v2 = as_f32((uint32_t)sub_1438d76d0(a1));
        if (!(v2 > 0.0f)) {
            return;
        }
        ((void (*)(FD_ANYARGS))sub_1438d73f0)(a1->f0x0_64, a1->f0x10_64,   &v3);
        v4 = a1->f0x38_f32;
        v5 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), (as_f32((uint32_t)v3) - v4) * *(float_u *)&g_14abbef4c * a1->f0x3c_f32 / v2 + v4)), 0, 32);
    } else {
        sub_140dfa8f0();
        v5 = sub_1438d7410(1700.0f);
    }
    a1->f0x38_32 = v5;
    return;
}

float sub_1438d76d0(struct s_1438d76d0_0 *a1)
{
    uint128_t v1, v3;
    float v2, v4;

    v1 = sub_1438d7730(a1->f0x0_64);
    v2 = a1->f0x38_f32;
    ((void (*)(FD_ANYARGS))sub_1438d73f0)(  &v3);
    v4 = as_f32((uint32_t)sub_1438d7750((v2 - as_f32((uint32_t)v3)) / v2)) * as_f32((uint32_t)v1);
    return v4;
}

float sub_1438d7730(struct s_1438d7730_0 *a1)
{
    return a1->f0x40_f32 * 0.0019355988f * a1->f0x44_f32 * a1->f0x48_f32;
}

float sub_1438d7750(float a1)
{
    float v1, v2, v5;
    uint64_t v3, v4;

    if (!(0.0f >= a1)) {
        if (!(0.1f > a1)) {
            if (__builtin_expect(!!(0.1f >= a1), 1)) {
                return *(float_u *)(g_14651bfc0 + ((uint64_t)1 << 2));
            }
            if (!(0.2f > a1)) {
                if (__builtin_expect(!!(0.2f >= a1), 0)) {
                    return *(float_u *)(g_14651bfc0 + ((uint64_t)2 << 2));
                }
                if (!(0.3f > a1)) {
                    if (__builtin_expect(!!(0.3f >= a1), 0)) {
                        return *(float_u *)(g_14651bfc0 + ((uint64_t)3 << 2));
                    }
                    if (!(0.4f > a1)) {
                        if (__builtin_expect(!!(0.4f >= a1), 0)) {
                            return *(float_u *)(g_14651bfc0 + ((uint64_t)4 << 2));
                        }
                        if (!(0.5f > a1)) {
                            if (__builtin_expect(!!(0.5f >= a1), 0)) {
                                return *(float_u *)(g_14651bfc0 + ((uint64_t)5 << 2));
                            }
                            if (!(0.6f > a1)) {
                                if (__builtin_expect(!!(0.6f >= a1), 0)) {
                                    return *(float_u *)(g_14651bfc0 + ((uint64_t)6 << 2));
                                }
                                if (!(0.7f > a1)) {
                                    if (__builtin_expect(!!(0.7f >= a1), 0)) {
                                        return *(float_u *)(g_14651bfc0 + ((uint64_t)7 << 2));
                                    }
                                    if (!(0.8f > a1)) {
                                        if (0.8f >= a1) {
                                            return *(float_u *)(g_14651bfc0 + ((uint64_t)8 << 2));
                                        }
                                        if (!(0.9f > a1)) {
                                            if (0.9f >= a1) {
                                                return *(float_u *)(g_14651bfc0 + ((uint64_t)9 << 2));
                                            }
                                            return 4.0f;
                                        }
                                        v1 = 0.9f;
                                        v2 = 0.8f;
                                        v3 = 8;
                                        v4 = 9;
                                    } else {
                                        v1 = 0.8f;
                                        v2 = 0.7f;
                                        v3 = 7;
                                        v4 = 8;
                                    }
                                } else {
                                    v1 = 0.7f;
                                    v2 = 0.6f;
                                    v3 = 6;
                                    v4 = 7;
                                }
                            } else {
                                v1 = 0.6f;
                                v2 = 0.5f;
                                v3 = 5;
                                v4 = 6;
                            }
                        } else {
                            v1 = 0.5f;
                            v2 = 0.4f;
                            v3 = 4;
                            v4 = 5;
                        }
                    } else {
                        v1 = 0.4f;
                        v2 = 0.3f;
                        v3 = 3;
                        v4 = 4;
                    }
                } else {
                    v1 = 0.3f;
                    v2 = 0.2f;
                    v3 = 2;
                    v4 = 3;
                }
            } else {
                v1 = 0.2f;
                v2 = 0.1f;
                v3 = 1;
                v4 = 2;
            }
        } else {
            v1 = 0.1f;
            v2 = 0.0f;
            v3 = 0;
            v4 = 1;
        }
        v5 = *(float_u *)(g_14651bfc0 + (v3 << 2));
        return (*(float_u *)(g_14651bfc0 + (v4 << 2)) - v5) * (a1 - v2) / (v1 - v2) + v5;
    }
    return *(float_u *)(g_14651bfc0 + ((uint64_t)0 << 2));
}
