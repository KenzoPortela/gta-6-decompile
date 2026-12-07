#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141070560.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_145058700.h"
#include "americas/src/sub_story/game/scene/scene_145148c90.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"

uint64_t sub_141070560(struct s_141070560_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1410705b0_0 *v3;

    v1 = a1->f0xec_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (struct s_1410705b0_0 *)a1->f0xf0_64;
        v4 = ((uint64_t)v1 << 5) + ((uint64_t)v1 << 8);
        do {
            v2 = sub_1410705b0(v3, a1->f0x8_64 & 0xfffffffffffffff0);
            v3 = (void *)v3 + 288;
            v4 = v4 - 288;
        } while (v4 != 0);
    }
    return v2;
}

uint64_t sub_1410705b0(struct s_1410705b0_0 *a1, struct s_1410705b0_1 *a2)
{
    uint64_t rbx;
    struct s_1410705b0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v21, v25, v26, v29, v34, v35, v49, v52;
    void *v4, *v13, *v33, *v38, *v40, *v42, *v45;
    uint128_t v10, v14, v28, v30, v32, v44, v47, v51, v53, v56;
    uint64_t v18, v27, v39, v41, v48;
    struct s_1410705b0_34 *v19;
    uint8_t v20, v36, v50, v57;
    struct s_1410705b0_35 *v22;
    struct s_1410705b0_36 *v23;
    float v24, v46, v55, v58;
    int32_t v31, v37, v54;
    struct s_1410705b0_37 *v43;
    uint32_t local_144;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[48];

    v1 = (struct s_1410705b0_32 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0xffffffff;
        v4 = (void *)v1->f0x38_64;
    } else {
        v5 = v2 - 1;
        v6 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v7 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
        v8 = ((v7 >> 13) ^ v7) * 0xc2b2ae35;
        v4 = (void *)v1->f0x38_64;
        v9 = (v8 >> 16) ^ v8;
        v10 = (uint8_t)v9 & 0x7f;
        v11 = v9 >> 7;
        for (;;) {
            v12 = v11 & v5;
            v13 = v4 + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                rbx = (uint16_t)v15;
                for (;;) {
                    v16 = ctz32((uint32_t)rbx);
                    if (*(uint32_u *)(v13 + ((uint64_t)v16 << 3) + 16) == v6) {
                        v3 = v16 | (v12 << 4);
                        goto break_b9;
                    }
                    v17 = ((uint32_t)rbx - 1) & (uint32_t)rbx;
                    if (v17 != 0) {
                        rbx = v17;
                    } else {
                        rbx = v17;
                        break;
                    }
                }
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = 0xffffffff;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b9:
    v18 = v1->f0x28_64;
    v19 = *(ptr_u *)(v18 + ((uint64_t)*(uint32_u *)(v4 + (uint64_t)(v3 >> 4) * 144 + ((uint64_t)(v3 & 0xf) << 3) + 20) << 3));
    v20 = v19->f0x12c_8;
    a1->f0x11c_8 = v20;
    if (__builtin_expect(!!(v20 != 1), 1)) {
        return (v18 & 0xffffffffffffff00) | v20;
    }
    v21 = a2->f0x9c_32;
    v22 = (struct s_1410705b0_35 *)sub_145148c90(v21);
    v23 = (struct s_1410705b0_36 *)sub_144ebbf10(v21);
    if (__builtin_expect(!!(v22 == NULL || v23 == NULL), 0)) {
        return (uint64_t)v23;
    }
    v24 = v19->f0x118_f32;
    if (!(v24 >= 0.0f)) {
        v24 = v19->f0x110_f32;
    }
    if (a2->f0xfa_8 != 5) {
        v25 = 0;
        v26 = 0;
        v27 = (uint64_t)v23;
    } else {
        v27 = ((uint64_t (*)(FD_ANYARGS))sub_141070ab0)(v21,   &v28);
        v25 = (rbx & 0xffffffffffffff00) | 1;
        v24 = 1.0f;
        v26 = v28;
    }
    v29 = a1->f0x70_32;
    v30 = sub_14519bf00(a1->f0x34_32, v29);
    v31 = v23->f0x2c4_32;
    *(uint64_u *)local_130 = 0;
    if (__builtin_expect(!!(v31 < 1), 0)) {
        v32 = v29;
    } else {
        v33 = (void *)a2 + 64;
        *(uint64_u *)local_140 = 0;
        local_138 = (uint64_t)v22;
        v34 = 0;
        v35 = v31;
        for (;;) {
            if (sub_145057230(v23, v34) == (uint64_t)a1) {
                v36 = *(uint8_t *)local_140 & 1;
                local_144 = v25;
                if (v36 == 0) {
                    a1->f0x74_64 = 0;
                    a1->f0x114_64 = 0;
                    v35 = v23->f0x2c4_32;
                    *(uint64_u *)local_140 = 1;
                }
                v37 = v22->f0x204_32;
                if (__builtin_expect(!!(v37 < 1), 0)) {
                    v25 = local_144;
                } else {
                    v38 = (void *)v22->f0x208_64;
                    v39 = sub_140cd8110(v35, v23->f0x2c8_64, v34);
                    v40 = v38 + 36;
                    v41 = 0;
                    for (;;) {
                        if (*(uint32_u *)v40 != (uint32_t)v39) goto continue_141070862;
                        v42 = (void *)(v37 <= (int32_t)v41 ? 0 : (uint64_t)v38 + v41 * 144);
                        if (__builtin_expect(!!((int32_t)a1->f0x108_32 < 0), 0)) {
                            a1->f0x108_32 = v41;
                            a1->f0x70_32 = *(uint32_u *)(v42 + 24);
                        }
                        v43 = *(ptr_u *)v42;
                        v44 = sub_141070a70(v43->f0x4_32, v43->f0xc_32);
                        a1->f0x114_f32 = as_f32((uint32_t)v44) + a1->f0x114_f32;
                        sub_145058700(local_e8, v33, v42, 0.0f);
                        v45 = v42 + 24;
                        v46 = v24 * *(float_u *)v45;
                        local_f8 = 0;
                        local_108 = 0;
                        v47 = sub_1402cae60(v42, local_e8, &local_108, &local_f8, v46, v26, 0);
                        a1->f0x118_f32 = as_f32((uint32_t)v47) + a1->f0x118_f32;
                        v48 = sub_141070a90(*(uint32_u *)(*(uint64_u *)v42 + 104));
                        v49 = local_144;
                        v50 = ((uint8_t)v49 & 1) | (uint8_t)v48;
                        v25 = ((uint64_t)v49 & 0xffffffffffffff00) | v50;
                        if (__builtin_expect(!!(v50 == 0), 0)) {
                            v51 = v_fmul32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), *(uint128_u *)&local_e8[32]);
                            v52 = *(uint32_u *)v45;
                            local_118 = 0;
                            local_128 = v_fmuladd32x4(u128(0x4000000040000000, 0x4000000040000000), *(uint128_u *)&local_e8[16], v51);
                            v53 = sub_1402cae60(v42, local_e8, &local_128, &local_118, v52, 0x3f800000, 1);
                            a1->f0x78_f32 = as_f32((uint32_t)v53) + a1->f0x78_f32;
                        }
                        v35 = v23->f0x2c4_32;
                        break;
                    continue_141070862:
                        v41 = v41 + 1;
                        if ((uint32_t)v37 == v41) {
                            v25 = local_144;
                            break;
                        }
                        v40 = v40 + 144;
                    }
                    v22 = (struct s_1410705b0_35 *)local_138;
                }
            }
            v54 = v34 + 1;
            if (v54 >= (int32_t)v35) break;
            v34 = v54;
        }
        v32 = a1->f0x70_32;
        v27 = *(uint64_u *)local_140;
        *(uint64_u *)local_130 = v27;
    }
    v55 = as_f32((uint32_t)v32) * as_f32((uint32_t)v30);
    if (a1->f0xec_8 != 0) {
        v56 = a1->f0x74_32;
    } else {
        v56 = 0;
    }
    v57 = *(uint8_t *)local_130 & 1;
    a1->f0x34_32 = v_select32x4(insert128(v32, (uint32_t)-(int32_t)(v55 < as_f32((uint32_t)v56)), 0, 32), v56, insert128(v32, as_u32(f32_min_x86(as_f32((uint32_t)v32), v55)), 0, 32));
    if (v57 == 0) {
        return v27;
    }
    if (((uint8_t)v25 & 1) == 0) {
        v58 = f32_min_x86(a1->f0x78_f32, v19->f0x130_f32);
    } else {
        v58 = v19->f0x130_f32;
    }
    a1->f0x78_f32 = v58;
    return v27;
}

float sub_141070a70(float a1, float a2)
{
    return a2 * a2 * (a1 * 0.33333f);
}

int8_t sub_141070a90(float a1)
{
    return a1 != 0.0f;
}

uint64_t sub_141070ab0(uint32_t a1)
{
    struct s_141070ab0_32 *v1;
    struct s_141070ab0_33 *v2;

    v1 = (struct s_141070ab0_32 *)sub_144ebbf10(a1);
    if (v1 != NULL) {
        v1 = (struct s_141070ab0_32 *)sub_140cd8110(v1->f0x2c4_32, v1->f0x2c8_64, 0);
        if ((uint32_t)(uint64_t)v1 != -1) {
            v2 = (struct s_141070ab0_33 *)sub_145148c90(a1);
            if (v2 != NULL) {
                return sub_141070b10(v2->f0x204_32, v2->f0x208_64, (uint32_t)(uint64_t)v1);
            }
            v1 = (struct s_141070ab0_32 *)v2;
        }
    }
    return (uint64_t)v1;
}

uint128_t sub_141070b10(int32_t a1, void *a2, int32_t a3)
{
    uint64_t v1;
    uint128_t v2, v4;
    struct s_141070b10_32 *v3;

    v1 = sub_145058460((uint32_t)a1, a2, (uint32_t)a3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)v1;
        v4 = sub_141070b80(v3->f0x40_32, v3->f0x44_32, (uint128_t)v3->f0x3c_32 ^ u128(0x8000000080000000, 0x8000000080000000));
        v2 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v4))), 0, 32));
    }
    return v2;
}

float sub_141070b80(float a1, float a2, uint128_t a3)
{
    float v1;

    if (a1 == 0.0f) {
        return 0.0f;
    }
    if (__builtin_expect(!!(!(0.0f > as_f32((uint32_t)a3))), 1)) {
        v1 = a1;
    } else if (a2 != 0.0f) {
        v1 = f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2);
    } else {
        v1 = a1;
    }
    return as_f32((uint32_t)a3) / v1;
}
