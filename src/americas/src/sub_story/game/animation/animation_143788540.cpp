#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143788540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a2310.h"
#include "americas/src/sub_story/game/scene/scene_1404a9040.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"
#include "americas/src/sub_story/game/streaming/streaming_140fbb100.h"
#include "americas/src/sub_story/game/camera/camera_1437884d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143788db0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6e460.h"
#include "americas/src/sub_story/game/animation/animation_145b90b70.h"

int32_t class_146509860::vf8(struct s_143788540_1 *a2)
{
    struct s_143788540_32 *v1;
    void *v2, *v6;
    bool v3;
    struct s_1437886e0_0 *v4;
    struct s_1437886e0_1 *v5;
    uint8_t v7;
    uint64_t v8, v11;
    uint32_t v9, v10;
    struct s_143788540_33 *v12;
    uint128_t local_58;

    v1 = (struct s_143788540_32 *)a2->f0x0_64;
    v2 = (void *)sub_1401a2310(*(uint32_u *)(v1->f0x890_64 + 156));
    v3 = v2 == NULL;
    if (__builtin_expect(!!(v3), 0)) {
        v4 = NULL;
        v5 = NULL;
    } else {
        if (__builtin_expect(!!(a2->f0x100_32 == 0 || a2->f0x104_32 == 0), 1)) {
            v4 = NULL;
        } else {
            v4 = (struct s_1437886e0_0 *)sub_145b6e460(v2, a2->f0x100_64);
        }
        if (a2->f0x108_32 == 0 || a2->f0x10c_32 == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_1437886e0_1 *)sub_145b6e460(v2, a2->f0x108_64);
        }
    }
    v6 = (void *)sub_140a22d50(v1->f0x6e0_32);
    v7 = (v6 == NULL) | ((v5 == NULL) | (v4 == NULL)) | v3;
    if (v7 == 0) {
        v8 = sub_1437886e0(v4, v5);
        if ((uint32_t)v8 != 0) {
            return v8;
        }
        v8 = sub_1437887d0(v2, ((struct s_1400f9050_37 *)(v4)), ((struct s_1400f9050_37 *)(v5)), v6);
        if ((uint32_t)v8 != 0) {
            return v8;
        }
    }
    v9 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf7)(this);
    v10 = a2->f0x118_32;
    if ((v7 | (v9 != v10)) != 0) {
        return (uint64_t)(v9 - v10);
    }
    v11 = a2->f0xf8_64;
    v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)(a2->f0x0_64 + 2192)));
    local_58 = *(uint128_t *)(((char *)(v6)) + 112);
    v8 = sub_143788910(v2, ((struct s_14006aff0_33 *)(v4)), v5, v12, ((uint64_t)(&local_58)), ((uint64_t)(((char *)((void *)a2)) + 16)), v11);
    return v8;
}

uint64_t class_146509860::vf9(struct s_1437886a0_1 *a2)
{
    uint64_t v1;

    v1 = this->vt->vf7(this);
    a2->f0x118_32 = v1;
    if (a2->f0x100_32 != 0 && a2->f0x104_32 != 0) {
        v1 = a2->f0x100_64;
        a2->f0x108_64 = v1;
    }
    return v1;
}

int32_t sub_1437886e0(struct s_1437886e0_0 *a1, struct s_1437886e0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10, v11;
    struct s_1437886e0_32 *v2;
    struct s_1437886e0_33 *v6;
    struct s_1437886e0_34 *v8;
    void *v12;
    uint16_t v13;

    if ((((void *)a1 == a2) | (a1 == NULL)) != 0) {
        return 0;
    }
    v1 = a1->f0xa8_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if (__builtin_expect(!!((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)), 0)) {
            v6 = NULL;
        } else {
            v6 = (struct s_1437886e0_33 *)(v3 * v2->f0x8_32 + v2->f0x0_64);
        }
    } else {
        v6 = NULL;
    }
    v7 = a2->f0xa8_32;
    if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
        return 0;
    }
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((v7 ^ v10) > 0x1ffff || (v11 = v8->f0x30_32, (v10 & v11) != v11)) {
        return 0;
    }
    v12 = (void *)v8->f0x0_64;
    if (((v12 == NULL) | (v6 == NULL)) != 0) {
        return 0;
    }
    v13 = *(uint32_u *)(((char *)(v12)) + v9 * v8->f0x8_32 + 80);
    if ((v6->f0x51_8 & 0x20) != 0) {
        if (!((v13 >> 13) & 1)) {
            return 1;
        }
    } else if ((v13 >> 13) & 1) {
        return 0xffffffff;
    }
    return 0;
}

int32_t sub_1437887d0(void *a1, struct s_143788db0_2 *a2, struct s_143788db0_2 *a3, void *a4)
{
    uint32_t v1, v15;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v10, v11;
    float v9, v12, v13, v14;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    if ((void *)a2 == a3) {
        v1 = 0;
    } else {
        v2 = ((char *)(a4)) + 112;
        v3 = *(uint128_t *)v2;
        local_a8 = v3;
        sub_144dc3790(&local_a8, &local_58);
        local_b8 = v3;
        sub_144dc3790(&local_b8, local_78);
        sub_143788db0(a1, &local_68, a2, local_78);
        local_c8 = *(uint128_t *)v2;
        sub_144dc3790(&local_c8, local_98);
        sub_143788db0(a1, &local_88, a3, local_98);
        v4 = local_58;
        v5 = v_fsub32x4(v4, local_68);
        v6 = v_fsub32x4(v4, local_88);
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v9 = *(float_u *)&g_14a4a0164;
        v10 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v11 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v12 = v9 * v9;
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)));
        v15 = (uint32_t)(!(v12 > v14) | (v12 > v13)) - 1;
        v1 = v12 > v14 ? v15 : (!(v12 > v13) ? v15 : 1);
    }
    return v1;
}

int32_t sub_143788910(void *a1, struct s_143788910_1 *a2, void *a3, struct s_1450718c0_0 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v8, *v10, *v13, *v15, *v19;
    struct s_143788910_32 *v2;
    struct s_143788910_33 *v3;
    uint128_t v4, v6, v7;
    uint8_t v5;
    uint32_t v9, v11, v16, v17;
    uint64_t v12, v14, v18, v20;
    uint64_t local_f0;
    uint32_t local_e4;
    uint8_t local_e0[17];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];

    if (__builtin_expect(!!(a2 == a3), 0)) {
        return 0;
    }
    v1 = (void *)a5;
    local_f0 = (uint64_t)a3;
    v2 = (struct s_143788910_32 *)a7;
    v3 = (struct s_143788910_33 *)a6;
    v4 = *(uint128_t *)v1;
    local_a8 = *(uint128_t *)(((char *)((void *)a4)) + 112);
    sub_144dc3790(&local_a8, local_78);
    local_b8 = v4;
    sub_144dc3790(&local_b8, local_98);
    sub_145b90b70(v2, local_c8, local_88, a4, ((uint64_t)(local_98)));
    if (v2 == NULL) {
        v5 = 0;
    } else {
        v5 = v2->f0x30_8 >> 7;
    }
    v6 = sub_143788b40(a1, v3, a2, local_c8, ((uint64_t)(local_88)), ((uint64_t)(local_78)), v5);
    v7 = sub_143788b40(a1, v3, ((struct s_14006aff0_33 *)(local_f0)), local_c8, ((uint64_t)(local_88)), ((uint64_t)(local_78)), v5);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return ((uint64_t)(as_f32((uint32_t)v6) > as_f32((uint32_t)v7)) << 1) - 1;
    }
    v8 = (void *)v3->f0xe0_64;
    if (v8 == NULL) {
        return ((uint64_t)(as_f32((uint32_t)v6) > as_f32((uint32_t)v7)) << 1) - 1;
    }
    v9 = a2->f0x0_32;
    v10 = ((char *)(v8)) + 752;
    local_e4 = v9;
    sub_140fbb100(((struct s_140003fc0_0 *)(v10)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
    v11 = *(uint32_u *)&local_e0[12];
    if (*(uint8_t *)&local_e0[16] == 0) {
        v12 = v11 >> 4;
        v13 = *(ptr_u *)local_e0;
        v14 = v11 & 0xf;
    } else {
        v13 = *(ptr_u *)local_e0;
        v14 = v11 & 0xf;
        v12 = v11 >> 4;
        *(uint32_u *)(((char *)(v13)) + v12 * 144 + (v14 << 3) + 16) = v9;
    }
    v15 = (void *)local_f0;
    *(uint32_u *)(((char *)(v13)) + v12 * 144 + (v14 << 3) + 20) = v6;
    v16 = *(uint32_u *)v15;
    local_e4 = v16;
    sub_140fbb100(((struct s_140003fc0_0 *)(v10)), ((struct s_1400155c0_1 *)(local_e0)), &local_e4);
    v17 = *(uint32_u *)&local_e0[12];
    if (*(uint8_t *)&local_e0[16] == 0) {
        v19 = *(ptr_u *)local_e0;
        v18 = v17 >> 4;
        v20 = v17 & 0xf;
    } else {
        v19 = *(ptr_u *)local_e0;
        v20 = v17 & 0xf;
        v18 = v17 >> 4;
        *(uint32_u *)(((char *)(v19)) + v18 * 144 + (v20 << 3) + 16) = v16;
    }
    *(uint32_u *)(((char *)(v19)) + v18 * 144 + (v20 << 3) + 20) = v7;
    return ((uint64_t)(as_f32((uint32_t)v6) > as_f32((uint32_t)v7)) << 1) - 1;
}

float sub_143788b40(void *a1, struct s_143788b40_1 *a2, struct s_143788b40_2 *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    struct s_143788b40_32 *v1;
    uint32_t v2;
    uint128_t v3, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v22;
    bool v4;
    void *v5;
    uint8_t v6;
    float v8, v19, v20, v21;
    uint128_t local_58;
    uint128_t local_48;

    if (a2 != NULL) {
        v1 = (struct s_143788b40_32 *)a2->f0xe0_64;
        if (v1 != NULL) {
            v2 = v1->f0x2f0_32;
            v3 = sub_143788cf0(v2, ((void *)(v1->f0x2f8_64)), a3->f0x0_32);
            v4 = f32_unordered(as_f32((uint32_t)v3), 0.0f);
            if (f32_lessgreater(as_f32((uint32_t)v3), 0.0f) || v4) {
                return as_f32((uint32_t)v3);
            }
        }
    }
    v5 = (void *)a6;
    v6 = a7;
    local_58 = *(uint128_t *)v5;
    sub_143788db0(a1, &local_48, ((struct s_1400f9050_37 *)(a3)), &local_58);
    v7 = local_48;
    if (v6 != 0) {
        v8 = 1.0f;
    } else {
        v9 = v_fsub32x4(v7, *(uint128_u *)a4);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v9, *(uint128_u *)a5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13)), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v8 = f32_fma(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), 0.5f, 0.5f) * (float)(int64_t)(uint64_t)*(uint32_u *)&g_148fe3a78;
    }
    v16 = v_fsub32x4(*(uint128_t *)v5, v7);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19));
    if (0.5f >= v21) {
        v22 = 0x3f800000;
    } else {
        v22 = insert128(0x3f800000, as_u32(f32_min_x86(1.0f, 1.0f / (v21 + 0.5f)) * (float)(int64_t)(uint64_t)*(uint32_u *)&g_148fe3a74), 0, 32);
    }
    return as_f32((uint32_t)insert128(v22, as_u32(as_f32((uint32_t)v22) + v8), 0, 32));
}

float sub_143788cf0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v13, v14, v15;
    uint128_t v5, v9;
    void *v8;

    if (a1 == 0) {
        return 0.0f;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (__builtin_expect(!!(v10 != 0), 0)) {
            v11 = (uint16_t)v10;
            for (;;) {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v8)) + ((uint64_t)v12 << 3) + 16) == a3) {
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) {
                        return 0.0f;
                    }
                    return *(float_u *)(((char *)(a2)) + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20);
                }
                v14 = (v11 - 1) & v11;
                if (v14 == 0) break;
                v11 = v14;
            }
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0;
            break;
        }
        v6 = v7 + 1;
    }
    return as_f32(v15);
}
