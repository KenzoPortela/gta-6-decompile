#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14243dcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/physics/physics_14012c050.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/audio/audio_1404fecb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_1419a22c0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/stats/stats_144ed48c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df220.h"

int32_t sub_14243dcd0(struct s_14243dcd0_0 *a1, struct s_140e09700_1 *a2)
{
    uint32_t v1, v2, v10;
    void *v3, *v7, *v9, *v12;
    float v4, v8, v15;
    uint64_t v5, v6, v11, v14;
    int32_t v13, v16;

    v1 = (uint32_t)sub_14243e500(a1, a2);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x7498_64;
        v4 = *(float_u *)(v3 + ((uint64_t)*(uint8_t *)(v3 + 0xb864) << 2) + 0xb858);
        if (v4 >= 0.0f) {
            *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0)), *(uint128_t *)((void *)a2 + 32), *(uint128_u *)((void *)a1 + ((uint64_t)v1 << 4) + 288));
        }
        v5 = (uint64_t)a1 + ((uint64_t)v1 << 4) + 288;
        *(uint128_t *)((void *)a2 + 16) = *(uint128_t *)v5;
        v6 = sub_140e09700(a1, a2);
        if ((uint8_t)v6 != 0) {
            v7 = (void *)a1->f0x7498_64;
            v8 = *(float_u *)(v7 + ((uint64_t)*(uint8_t *)(v7 + 0xb834) << 2) + 0xb828);
            if (v8 != 0.0f) {
                v9 = (void *)a1 + 272;
                *(uint128_t *)v5 = 0;
                qsort((void *)a1 + 288, a1->f0x114_32, 16, sub_14243e600);
                v10 = (uint32_t)sub_14243e640(v9);
                if (v10 != -1) {
                    a1->f0x114_32 = v10;
                }
            }
        }
        v12 = (void *)a1->f0x7498_64;
        v11 = *(uint64_u *)&g_146df5b88;
        v13 = f32_to_i32_trunc(*(float_u *)(v12 + ((uint64_t)*(uint8_t *)(v12 + 0xb844) << 2) + 0xb838));
        v14 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        v15 = f32_fma((float)(int32_t)((uint32_t)v14 & 0x7fff), 6.103702e-5f, -1.0f) * *(float_u *)(v12 + ((uint64_t)*(uint8_t *)(v12 + 0xb854) << 2) + 0xb848);
        *(uint64_u *)&g_146df5b88 = v14;
        v16 = f32_to_i32_trunc(v15) + v13;
        a1->f0xaf68_32 = (~(v16 >> 31) & v16) + *(uint32_u *)&g_149f13f40;
        v2 = v6;
    }
    return v2;
}

void *sub_14243de60(uint8_t a1)
{
    struct s_14243de60_32 *v1;
    void *v2, *v3, *v10, *v26;
    uint64_t v4, v6, v14, v16, v22;
    uint32_t v5, v8, v9, v13, v21, v24, v25;
    struct s_14243de60_33 *v7;
    struct s_14243de60_34 *v11;
    struct s_1402c5990_1 *v12;
    struct s_14243de60_36 *v15;
    struct s_14243de60_38 *v17;
    uint16_t v18, v19;
    uint128_t v20;
    struct s_14243de60_39 *v23;
    uint8_t local_b8[32];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    if (a1 == 0) {
        v1 = (struct s_14243de60_32 *)sub_1403174a0(0x3a5504c2);
    } else {
        v1 = NULL;
    }
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14ab56e38;
    }
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = (void *)sub_1452cd0b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (void *)VCALL(v2, 1)(v2);
    v4 = VCALL(v2, 2)(v2);
    if ((int32_t)(uint32_t)((v4 - (uint64_t)v3) >> 2) < 1 || (uint64_t)v3 == v4) {
        return NULL;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_14243df4f;
        v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
        if (v7 == NULL) goto continue_14243df4f;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_14243df4f;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_14243df4f;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_14243df4f;
        v11 = v10 + (uint32_t)v6 * v7->f0x8_32;
        for (;;) {
            v12 = (struct s_1402c5990_1 *)v11->f0x38_64;
            if (v12 != NULL) {
                sub_1451986d0(v12, local_b8);
                v13 = *(uint32_u *)local_b8;
                v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v13 << 4);
                if (*(uint16_u *)(v14 + 8) == (uint16_t)(v13 >> 16)) {
                    v15 = *(ptr_u *)v14;
                    if (v15 != NULL) {
                        v16 = v15->f0xf8_64;
                        v17 = *(ptr_u *)(v15->f0x8_64 + 32);
                        if (v17->f0x10_8 == 6) {
                            v18 = *(uint16_u *)&local_b8[4];
                            if (v18 != 0xfffe) {
                                if (v17->f0x88_64 != 0) {
                                    *(uint64_u *)&local_b8[24] = v16;
                                    v19 = (uint16_t)sub_1403dc2f0(v15, v18);
                                    if (v19 == 0xffff) goto L_b32;
                                    v16 = *(uint64_u *)&local_b8[24] & *(uint64_u *)(v17->f0x88_64 + ((uint32_t)v19 << 4));
                                }
                            }
                        }
                        if ((v16 >> 19) & 1) {
                            local_98 = *(uint128_t *)((void *)v11 + 112);
                            sub_144dc3790(&local_98, local_78);
                            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_78,   &v20);
                            if (__builtin_expect(!!(100.0f > as_f32((uint32_t)v20)), 1)) {
                                *(uint128_t *)local_b8 = 0;
                                VCALL(v11, 68)(v11, local_b8);
                                local_88 = *(uint128_t *)local_b8;
                                if ((uint8_t)sub_1453e1030(&local_88) != 0) {
                                    return (void *)v11;
                                }
                            }
                        }
                    }
                }
            }
            for (;;) {
            L_b32:
                v3 = v3 + 4;
                if ((uint64_t)v3 == v4) {
                    return NULL;
                }
                v21 = *(uint32_u *)v3;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 == 0x1ffff) continue;
                v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                if (v23 == NULL) continue;
                v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                if (((v24 >> 17) & 0x3ff) != v21 >> 22) continue;
                v25 = v23->f0x30_32;
                if ((v24 & v25) != v25) continue;
                v26 = (void *)v23->f0x0_64;
                if (v26 != NULL) break;
            }
            v11 = v26 + (uint32_t)v22 * v23->f0x8_32;
        }
    continue_14243df4f:
        v3 = v3 + 4;
    } while ((uint64_t)v3 != v4);
    return NULL;
}

uint64_t sub_14243e130(struct s_1404fecb0_0 *a1, struct s_140e0ac30_1 *a2, void *a3)
{
    struct s_1404cafc0_0 *v1;
    uint32_t v2;
    uint128_t v3;
    uint8_t local_7c[4];
    uint8_t local_78[64];

    *(uint128_t *)a3 = 0;
    v1 = (struct s_1404cafc0_0 *)sub_140e0ac30(a1, a2);
    if (v1 == NULL) {
        v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
    }
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_78 = 0x3f800000;
    *(uint32_u *)&local_78[20] = 0x3f800000;
    *(uint32_u *)&local_78[40] = 0x3f800000;
    sub_1404fecb0(a1, v1, local_78);
    *(uint128_t *)a3 = *(uint128_t *)&local_78[48];
    sub_144dece10(local_7c, v1);
    if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_7c, *(uint16_u *)&local_7c[2]) == 0) {
        v3 = v_fadd32x4(*(uint128_t *)a3, u128(0x40000000, 0x0));
    } else {
        if (__builtin_expect(!!((uint8_t)sub_1404cafc0(v1) != 0), 0)) {
            v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
            return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
        }
        v3 = 0;
    }
    *(uint128_t *)a3 = v3;
    v2 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3));
    return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v2 & 7) != 0);
}

void *sub_14243e210(struct s_14243e380_0 *a1, uint8_t a2)
{
    void *v1;
    uint32_t v2, v3, v8;
    struct class_1462e68f0 *v4;
    uint128_t v5, v6, v7;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (__builtin_expect(!!(a2 == 0), 1)) {
        *(uint8_t *)local_c8 = 0;
        v1 = (void *)sub_14243e380(a1, local_c8);
        if (*(uint8_t *)local_c8 != 0) {
            return v1;
        }
    } else {
        v1 = NULL;
    }
    if (v1 == NULL) {
        v1 = *(ptr_u *)&g_14ab56e38;
    }
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint32_t)sub_1404caea0(0xc9b954ea);
    if (v2 == 0) {
        return NULL;
    }
    v3 = 0;
    do {
        v4 = (struct class_1462e68f0 *)sub_1404caee0(0xc9b954ea, v3);
        if (v4 == NULL) goto continue_b11;
        local_a8 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_a8, &local_78);
        local_b8 = *(uint128_t *)((void *)v4 + 112);
        sub_144dc3790(&local_b8, &local_88);
        v5 = v_fsub32x4(local_88, local_78);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)))) {
            *(uint128_t *)local_c8 = 0;
            class_1462e68f0__vf68(v4, local_c8);
            local_98 = *(uint128_t *)local_c8;
            if ((uint8_t)sub_1453e1030(&local_98) != 0) {
                return (void *)v4;
            }
        }
    continue_b11:
        v8 = v3 + 1;
        v3 = v8;
    } while (v2 != v3);
    return NULL;
}

void *sub_14243e380(struct s_14243e380_0 *a1, void *a2)
{
    uint32_t v1, v2, v4, v7, v8, v9, v13;
    void *v3;
    uint64_t v5;
    struct s_14243e380_33 *v6;
    float v10;
    int32_t v11;
    uint128_t v12;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    *(uint8_t *)a2 = 0;
    v1 = (uint32_t)sub_1404caea0(0xc9b954ea);
    v2 = 0;
    while (v1 != v2) {
        v3 = (void *)sub_1404caee0(0xc9b954ea, v2);
        if (v3 == NULL) goto continue_b5;
        v4 = *(uint32_u *)(v3 + 156);
        if ((uint8_t)sub_1404cb550(v4) == 0) goto continue_b5;
        v5 = sub_1404cb5d0(v4);
        v6 = (struct s_14243e380_33 *)a1->f0x7498_64;
        if (*(float_u *)((void *)v6 + ((uint64_t)v6->f0xb774_8 << 2) + 0xb768) >= (float)(int32_t)v5) {
            *(uint8_t *)a2 = 1;
            return v3;
        }
    continue_b5:
        v7 = v2 + 1;
        v2 = v7;
    }
    v8 = (uint32_t)sub_1404caea0(0x3a5504c2);
    if (v8 == 0) {
        return NULL;
    }
    v9 = 0;
    v10 = 100000000.0f;
    v11 = 0xffffffff;
    do {
        v3 = (void *)sub_1404caee0(0x3a5504c2, v9);
        if (v3 == NULL) goto continue_b11;
        local_a8 = 0;
        class_1462e68f0__vf68((struct class_1462e68f0 *)v3, &local_a8);
        local_88 = local_a8;
        if ((uint8_t)sub_1453e1030(&local_88) != 0) {
            local_98 = *(uint128_t *)(v3 + 112);
            sub_144dc3790(&local_98, local_78);
            ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_78,   &v12);
            v11 = v10 > as_f32((uint32_t)v12) ? v9 : (uint32_t)v11;
            v10 = f32_min_x86(as_f32((uint32_t)v12), v10);
        }
    continue_b11:
        v13 = v9 + 1;
        v9 = v13;
    } while (v8 != v9);
    if (v11 > -1) {
        return v3;
    }
    v3 = (void *)sub_1403174a0(0x3a5504c2);
    if (v3 != NULL) {
        return v3;
    }
    return NULL;
}

int32_t sub_14243e500(struct s_14243e500_0 *a1, void *a2)
{
    uint128_t v1, v4, v5, v8, v9, v10, v11, v12, v13, v14, v15, v16;
    uint32_t v2, v3;
    void *v6;
    uint64_t v7;

    v1 = sub_140e089a0(a1->f0x7498_64, a2);
    v2 = a1->f0x114_32;
    if (v2 == 0) {
        v3 = 0xffffffff;
    } else {
        v4 = *(uint128_t *)a2;
        v5 = *(uint128_t *)(a2 + 32);
        v6 = (void *)a1 + 288;
        v3 = 0xffffffff;
        v7 = 0;
        do {
            v8 = *(uint128_t *)v6;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v8, 0)) & 7) != 0) {
                v9 = v_fsub32x4(v8, v4);
                v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                v13 = rsqrtps(v12);
                v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v5, v9), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v3 = as_f32((uint32_t)v16) >= as_f32((uint32_t)v1) ? (uint32_t)v7 : v3;
                v1 = v_select32x4(insert128(v1, (uint32_t)-(int32_t)!(as_f32((uint32_t)v1) <= as_f32((uint32_t)v16)), 0, 32), v1, v16);
            }
            v7 = v7 + 1;
            v6 = v6 + 16;
        } while (v2 != v7);
    }
    return v3;
}

int32_t sub_14243e600(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a2;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    return ((uint32_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) - 1) | 1;
}

int32_t sub_14243e640(struct s_14243e640_0 *a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = (void *)a1 + 16;
    v3 = v2;
    v4 = (uint64_t)v1 << 4;
    while ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v3)) & 7) != 0) {
        if (v4 == 16) {
            return 0xffffffff;
        }
        v3 = v3 + 16;
        v4 = v4 - 16;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 4);
}
