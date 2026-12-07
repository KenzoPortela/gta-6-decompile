#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001c6c0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400947e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_14014b910.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/audio/audio_140310ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/network/network_140421850.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9a730.h"
#include "americas/src/sub_story/game/system/system_140b15d70.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/system/system_140c929a0.h"
#include "americas/src/sub_story/game/system/system_143507350.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/peds/peds_1452da5b0.h"
#include "americas/src/sub_story/game/system/system_145334830.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1456ed650.h"

uint64_t sub_140b1c870(struct s_140b1cbd0_3 *a1, struct s_140b1c870_1 *a2, struct s_143507350_2 *a3, float a4, uint64_t a5)
{
    struct s_140b1c870_32 *v1;
    uint64_t v2, v6, v7, v8;
    float v3, v9;
    uint128_t v4, v5;
    uint8_t local_78[36];
    uint8_t local_50[24];

    v1 = (struct s_140b1c870_32 *)a5;
    if (a2 != NULL) {
        v2 = ((uint64_t)(sub_144f3a1d0(a2->f0x9c_32)));
        if (v2 != 0) {
            sub_140b1c9d0(((struct s_140b1c9d0_0 *)(v2 + 5520)), a2, a3, a1, a4, ((uint64_t)(v1)));
        }
    }
    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_50)), 0x663a23b4);
    *(uint64_u *)&local_78[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_78[16] = 0;
    *(ptr_u *)local_78 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_78[32] = 0;
    if ((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_50)), ((struct s_145334830_2 *)(local_78))) != 0) {
        v3 = *(float_u *)&local_78[32];
    } else {
        v3 = 1.0f;
    }
    v1->f0xc_f32 = v3 * v1->f0xc_f32;
    v4 = v_fmul32x4((uint128_t)v1->f0x4_64, v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0));
    v5 = v_fcmp_uge32x4(v4, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v4);
    v1->f0x4_64 = v5;
    v6 = *(uint64_u *)&g_146df5b88;
    v7 = v6 >> 32;
    v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + v7;
    *(uint64_u *)&g_146df5b88 = v8;
    v9 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), (as_f32((uint32_t)v_shuffle32x4(v5, v5, 1, 1, 7, 7)) - as_f32((uint32_t)v5)) * 3.051851e-5f, as_f32((uint32_t)v5));
    v1->f0x0_f32 = v9;
    if (__builtin_expect(!!(1e-12f >= v9), 0)) {
        v1->f0x10_8 = 1;
    }
    return v7;
}

void sub_140b1c9d0(struct s_140b1c9d0_0 *a1, struct s_140b1c9d0_1 *a2, struct s_143507350_2 *a3, struct s_140b1cbd0_3 *a4, uint32_t a5, uint64_t a6)
{
    struct s_140b1c9d0_32 *v1;
    uint32_t v2, v10;
    struct s_140b1cbb0_0 *v3;
    float v4, v6, v7, v8;
    uint128_t v5, v9, v11;

    v1 = (struct s_140b1c9d0_32 *)a6;
    v2 = a5;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2->f0x9c_32) != 0), 0)) {
        v3 = (struct s_140b1cbb0_0 *)a1->f0x20_64;
        if (v3 == NULL) {
            v4 = 1.0f;
            v5 = 0;
        } else {
            v5 = sub_140b1cbb0(v3);
            v4 = a1->f0x3c_f32;
        }
    } else {
        sub_140b1cbd0(((struct s_140b1cbd0_0 *)(a1)), a2, a3, a4, v2, ((uint64_t)(v1)));
        v4 = v1->f0x8_f32;
        v5 = v1->f0x4_32;
    }
    v6 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    v7 = f32_min_x86(as_f32((uint32_t)v5), v6);
    v1->f0x8_f32 = v6;
    v1->f0x4_f32 = v7;
    v8 = (v7 + v6) * 0.5f;
    v9 = insert128(v5, as_u32(v8), 0, 32);
    v1->f0xc_f32 = v8;
    v10 = a1->f0x34_32;
    if (v10 != 0) {
        ((uint128_t (*)(FD_ANYARGS))sub_140b1cad0)(v10, a1->f0x44_32, v9, v2,   &v11);
        v1->f0xc_32 = v11;
    }
    return;
}

uint128_t sub_140b1cad0(uint32_t a1, float a2, uint128_t a3, uint128_t a4)
{
    if (!(a2 > as_f32((uint32_t)a3))) {
        a3 = insert128(a3, as_u32(f32_fma(as_f32((uint32_t)sub_140b1cb20(a1, a4)), as_f32((uint32_t)a3) - a2, a2)), 0, 32);
    }
    return a3;
}

uint128_t sub_140b1cb20(uint32_t a1, uint128_t a2)
{
    uint128_t v1, v2, v4;
    float v3;

    v1 = sub_1452da5b0(a1, *(uint32_u *)&g_14abbef40);
    if (-2.0f > as_f32((uint32_t)v1)) {
        v2 = 0x3f000000;
    } else if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = 0;
    } else {
        v3 = as_f32((uint32_t)v1) * -0.5f;
        v4 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 8.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v2 = ~insert128(v1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(v4, as_u32(f32_min_x86(as_f32((uint32_t)v4), v3)), 0, 32);
    }
    return v2;
}

float sub_140b1cbb0(struct s_140b1cbb0_0 *a1)
{
    void *v1;

    if (a1->f0x14_8 == 1) {
        v1 = ((char *)((void *)a1)) + 12;
    } else {
        v1 = (void *)a1->f0x0_64;
        if (v1 == NULL) {
            return 0.0f;
        }
    }
    return *(float_u *)v1;
}

uint64_t sub_140b1cbd0(struct s_140b1cbd0_0 *a1, struct s_140b1cbd0_1 *a2, struct s_143507350_2 *a3, struct s_140b1cbd0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v4, v19, v26, v38, v46;
    struct s_140b1cbd0_32 *v2;
    struct s_140b1cbd0_35 *v3;
    struct s_140b1cbd0_36 *v5;
    bool v6, v9;
    struct s_140c929a0_0 *v7;
    uint128_t v8, v15, v16, v17, v20, v22, v23, v27, v30, v32, v39, v43, v51;
    float v10, v21, v24, v28, v29, v31, v33, v45, v47;
    struct s_140b1cbd0_37 *v11;
    struct s_140b1cbd0_38 *v12;
    int64_t v13, v14, v18, v37, v40, v41, v42, v48, v49, v50;
    void *v25, *v36, *v44, *v52;
    struct s_140b1cbd0_33 *v34;
    struct s_140b1cbd0_34 *v35;
    uint32_t local_204;
    uint8_t local_200[376];

    v1 = a5;
    v2 = (struct s_140b1cbd0_32 *)a6;
    if (__builtin_expect(!!(*(uint8_t *)&g_149e4224c != 1), 0)) {
        v3 = (struct s_140b1cbd0_35 *)sub_140a9a810(a1->f0x10_64);
        v4 = a2->f0x9c_32;
        v5 = (struct s_140b1cbd0_36 *)sub_14526f780(v4);
        v6 = v5 == NULL;
        if (v6) {
            v7 = (struct s_140c929a0_0 *)((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v4), 66,   &v8);
        } else {
            v8 = v5->f0x1730_32;
            v7 = (struct s_140c929a0_0 *)v5;
        }
        v9 = f32_unordered(as_f32((uint32_t)v8), 0.0f);
        if (f32_lessgreater(as_f32((uint32_t)v8), 0.0f) || v9) {
            v10 = as_f32((uint32_t)v8) * v3->f0x30_f32;
            sub_1435086c0(a2, ~insert128(v8, (uint32_t)-(int32_t)(v10 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v10)), 0, 32));
            v11 = (struct s_140b1cbd0_37 *)a4->f0x28_64;
            if (v11 != NULL) {
                v12 = (struct s_140b1cbd0_38 *)v11->f0x28_64;
                if (v12 != NULL) {
                    v13 = a1->f0x10_64;
                    v14 = v12->f0x10_64;
                    ((void (*)(FD_ANYARGS))sub_143508840)(v13, a2->f0x9c_32, a2->f0xe8_32, __noarg, v14,   &v15);
                    sub_143508960(v13, a2, v15, v1, v14, ((uint64_t)(a3)));
                }
            }
            sub_143508a80(a1, a2, a3,   ((uint128_t)(&v16)));
            ((uint128_t (*)(FD_ANYARGS))sub_143508f60)(a1, a2, a3, v16,   &v17);
            v18 = a1->f0x10_64;
            v19 = a2->f0x9c_32;
            sub_143509500(v18, v19, a3, v17);
            ((__regs_t (*)(FD_ANYARGS))sub_143509590)(v18, v19,   &v20);
            if (v6) {
                v21 = as_f32((uint32_t)v20);
            } else {
                v22 = sub_140b1d2f0(v5->f0x1618_32, v5->f0x161c_32);
                ((void (*)(FD_ANYARGS))sub_1435096a0)(a1->f0x10_64, v5, insert128(v22, as_u32(as_f32((uint32_t)v22) * as_f32((uint32_t)v20)), 0, 32),   &v23);
                v21 = as_f32((uint32_t)v23);
            }
            v24 = as_f32((uint32_t)sub_143509720(&a5, a4)) * v21;
            v25 = ((char *)((void *)a1)) + 8;
            v26 = (uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(1.0f, v24));
            v2->f0x4_32 = v26;
            v2->f0x8_32 = v26;
            v27 = sub_140b1d660(((struct s_140b1d660_0 *)(v25)), ((struct s_140b1d660_1 *)(sub_140a9a810(a1->f0x10_64))), a2, a3);
            v28 = as_f32((uint32_t)v27) * v2->f0x4_f32;
            v2->f0x4_f32 = v28;
            v29 = v28 * as_f32((uint32_t)sub_140c927c0((uint8_t)a1->f0xc_16, a1->f0x10_64, a2->f0x9c_32));
            v30 = insert128(v27, as_u32(v29), 0, 32);
            v2->f0x4_f32 = v29;
            v7 = (struct s_140c929a0_0 *)sub_140c91bb0(a2->f0x9c_32);
            if (v7 == NULL) {
                v31 = 0.0f;
            } else {
                v32 = ((float (*)(FD_ANYARGS))sub_140c929a0)(v7,   &v7);
                v31 = as_f32((uint32_t)v32);
                v30 = v2->f0x4_32;
            }
            v33 = as_f32((uint32_t)v30) - as_f32((uint32_t)~(int32_t)-(int32_t)(v31 < 0.0f) & as_u32(f32_min_x86(1.0f, v31)));
            v2->f0x4_32 = ~insert128(v30, (uint32_t)-(int32_t)(v33 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v33)), 0, 32);
            return (uint64_t)v7;
        }
        v2->f0x4_32 = v8;
    } else {
        v34 = (struct s_140b1cbd0_33 *)sub_140b1d7b0(a2->f0x9c_32);
        v35 = (struct s_140b1cbd0_34 *)sub_140b1d270();
        v36 = ((char *)((void *)a1)) + 8;
        v37 = ((uint64_t)(sub_140a9a810(a1->f0x10_64)));
        *(uint32_u *)&local_200[4] = 0xffffffff;
        *(v256_u *)&local_200[220] = v256(0, 0, 0, 0);
        *(v256_u *)&local_200[241] = v256(0, 0, 0, 0);
        *(ptr_u *)&local_200[328] = a2;
        *(ptr_u *)&local_200[336] = a3;
        *(ptr_u *)&local_200[344] = a4;
        *(uint32_u *)&local_200[352] = v1;
        *(uint64_u *)&local_200[360] = v37;
        *(ptr_u *)&local_200[368] = v36;
        v38 = v34->f0x24_32;
        if (__builtin_expect(!!(v38 == 0), 0)) {
            v39 = 0x3f800000;
            v7 = (struct s_140c929a0_0 *)(uint64_t)v38;
        } else {
            v39 = 0x3f800000;
            v40 = 40;
            v41 = 0;
            v7 = (struct s_140c929a0_0 *)(uint64_t)v38;
            do {
                v42 = v34->f0x28_64 + v40;
                if (-1.0f > as_f32((uint32_t)v39) * *(float_u *)(v42 - 24)) break;
                v41 = v41 + 1;
                if (v41 >= (uint32_t)(uint64_t)v7) {
                    v43 = 0xbf800000;
                } else {
                    v43 = insert128(0xbf800000, as_u32(-1.0f / *(float_u *)v42), 0, 32);
                }
                local_204 = 0x3f800000;
                *(uint32_u *)local_200 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v39)), 0, 32), insert128(v43, as_u32(as_f32((uint32_t)v43) / as_f32((uint32_t)v39)), 0, 32), v43);
                v44 = *(ptr_u *)(v42 - 32);
                VCALL(v44, 0)(v44, &local_204, local_200);
                v39 = insert128(v39, as_u32(as_f32((uint32_t)v39) * as_f32(local_204)), 0, 32);
                *(uint32_u *)local_200 = 0xbf800000;
                v7 = (struct s_140c929a0_0 *)(uint64_t)v34->f0x24_32;
                v40 = v40 + 24;
            } while (v41 < (uint64_t)v7);
        }
        *(uint32_u *)&local_200[4] = 0xffffffff;
        if ((v34->f0xc_8 & 1) != 0) {
            v45 = as_f32((uint32_t)v39);
        } else {
            v46 = v35->f0x24_32;
            if (v46 == 0) {
                v45 = 1.0f;
                v7 = (struct s_140c929a0_0 *)(uint64_t)v46;
            } else {
                v47 = 1.0f;
                v48 = 40;
                v49 = 0;
                v7 = (struct s_140c929a0_0 *)(uint64_t)v46;
                do {
                    v50 = v35->f0x28_64 + v48;
                    if (__builtin_expect(!!(-1.0f > v47 * *(float_u *)(v50 - 24)), 1)) {
                        v45 = v47;
                        break;
                    }
                    v49 = v49 + 1;
                    if (v49 >= (uint32_t)(uint64_t)v7) {
                        v51 = 0xbf800000;
                    } else {
                        v51 = insert128(0xbf800000, as_u32(-1.0f / *(float_u *)v50), 0, 32);
                    }
                    local_204 = 0x3f800000;
                    *(uint32_u *)local_200 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v47), 0, 32), insert128(v51, as_u32(as_f32((uint32_t)v51) / v47), 0, 32), v51);
                    v52 = *(ptr_u *)(v50 - 32);
                    VCALL(v52, 0)(v52, &local_204, local_200);
                    v45 = v47 * as_f32(local_204);
                    *(uint32_u *)local_200 = 0xbf800000;
                    v7 = (struct s_140c929a0_0 *)(uint64_t)v35->f0x24_32;
                    v47 = v45;
                    v48 = v48 + 24;
                } while (v49 < (uint64_t)v7);
            }
        }
        v8 = ~insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v39))), 0, 32);
        v2->f0x4_32 = (uint32_t)~(int32_t)-(int32_t)(v45 < 0.0f) & as_u32(f32_min_x86(as_f32((uint32_t)v8), v45));
    }
    v2->f0x8_32 = v8;
    return (uint64_t)v7;
}

int8_t class_14641a5c0::vf0(void *a2, struct s_1400947e0_0 *a3)
{
    uint32_t v1;
    float v2, v3, v4;
    uint64_t v5, v6, v7, v8;
    uint128_t v9, v10;
    void *v11;
    uint32_t local_6c;

    v1 = this->f0x34_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 1.0f;
    } else {
        v3 = a3->f0x0_f32;
        v4 = 1.0f;
        v5 = 40;
        v6 = 0;
        v7 = v1;
        for (;;) {
            v8 = this->f0x38_64 + v5;
            if (v3 > v4 * *(float_u *)(v8 - 24)) break;
            v6 = v6 + 1;
            if (v6 < (uint32_t)v7) {
                v9 = (uint128_t)as_u32(v3 / *(float_u *)v8);
            } else {
                v9 = (uint128_t)as_u32(v3);
            }
            v10 = insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < v4), 0, 32);
            a3->f0x0_32 = v_select32x4(v10, insert128(v9, as_u32(as_f32((uint32_t)v9) / v4), 0, 32), v9);
            local_6c = 0x3f800000;
            v11 = *(ptr_u *)(v8 - 32);
            VCALL(v11, 0)(v11, &local_6c, v10);
            v2 = v4 * as_f32(local_6c);
            a3->f0x0_f32 = v3;
            v7 = this->f0x34_32;
            if (v6 >= v7) {
                *(float_u *)a2 = v2;
                return 1;
            }
            v4 = v2;
            v5 = v5 + 24;
        }
        a3->f0x4_32 = v6;
        v2 = v4;
    }
    *(float_u *)a2 = v2;
    return 1;
}

uint64_t class_14641a9f0::vf1(void *a2)
{
    int32_t v1;
    void *v2, *v3;
    uint64_t v4, v5;

    v1 = this->f0x10_32;
    v2 = ((char *)(a2)) + v1;
    v3 = ((char *)(v2)) + 220;
    if (*(uint8_t *)v3 == 0) {
        *(uint8_t *)(((char *)(v2)) + 273) = 0;
        *(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8) = 0xc479c000;
        *(uint8_t *)v3 = 1;
        v4 = *(uint64_u *)&g_1487659e0;
        v5 = *(uint64_u *)&g_1487659e8;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            ((fn_t)v5)(v4, (uint32_t)v1, a2);
        } else {
            ((fn_t)v5)((uint32_t)v1);
        }
    }
    if (*(uint8_t *)(((char *)(v2)) + 273) != 1) {
        return 0;
    }
    return ((uint64_t)(sub_1453491b0(*(uint32_u *)(((char *)(a2)) + ((int64_t)v1 << 2) + 8), this->f0x18_32, this->f0x14_32)));
}

uint64_t class_14641a990::vf1()
{
    uint64_t rax;
    uint64_t v1, v3;
    void *v2;

    if (__builtin_expect(!!(this->f0x14_32 != 0), 1)) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(this->f0x18_64 + (v1 << 3));
            v3 = VCALL(v2, 1)(v2);
            if ((uint8_t)v3 == 0) {
                return v3;
            }
            v1 = v1 + 1;
            if (v1 >= this->f0x14_32) {
                return v3;
            }
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

void *sub_140b1d270(void)
{
    uint32_t v1;
    uint64_t v2, v4, v5;
    void *v3;
    uint32_t local_34;
    uint8_t local_30[17];

    local_34 = 0x9ae7bad;
    sub_140b1db80(((struct s_1400155c0_1 *)(local_30)), &local_34);
    v1 = *(uint32_u *)&local_30[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_30[16] != 0), 0)) {
        v2 = v1 & 0xf;
        v3 = *(ptr_u *)local_30;
        v4 = v1 >> 4;
        v5 = v2 * 56 + (v4 * 912 + (uint64_t)v3);
        *(uint32_u *)(v5 + 16) = 0x9ae7bad;
        ((struct class_14641a5d8 *)((struct class_14641a5d8 *)(v5 + 24)))->ctor();
    } else {
        v4 = v1 >> 4;
        v2 = v1 & 0xf;
        v3 = *(ptr_u *)local_30;
    }
    return ((char *)(v3)) + v4 * 912 + v2 * 56 + 24;
}

uint128_t sub_140b1d2f0(uint128_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef40 >= a2), 0)) {
        a1 = 0x3f800000;
    }
    return a1;
}

int8_t sub_140b1d310(uint32_t a1)
{
    struct s_140b1d310_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (__builtin_expect(!!(a1 == 0x1ffff), 1)) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14a9ec958));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = v2 * v1->f0x8_32;
            return *(uint64_u *)(((char *)(v4)) + v5 + 224) != 0;
        }
    }
    return 0;
}

int32_t sub_140b1d370(struct s_140b1d370_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xf8ae8664);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68)));
    return v1;
}

int8_t sub_140b1d400(struct s_140b1d400_0 *a1, struct s_140b1d400_1 *a2)
{
    struct s_144edb730_0 *v1;
    struct s_140083460_0 *v2;

    v1 = (struct s_144edb730_0 *)sub_144fa1860(a1->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144edb730(v1, 70) != 0), 0)) {
            return 0;
        }
    }
    v2 = (struct s_140083460_0 *)sub_145234a80(((struct s_1400016d0_33 *)(a1)), 0, 0);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_140083460(v2) != 0) {
            return 0;
        }
        v2 = (struct s_140083460_0 *)sub_144e2dfb0(a2->f0x9c_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    }
    return 1;
}

void sub_140b1d470(struct s_140b1d470_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x959c8e41);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

void sub_140b1d500(struct s_140b1d500_0 *a1)
{
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xb2e1461c);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    (void)((uint8_t)sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68))) == 0);
    return;
}

int32_t sub_140b1d590(struct s_140b1d590_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0xd8a47394);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68)));
    return v1;
}

int32_t sub_140b1d620(struct s_1452c44c0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14004d4a0_0 *v1, *v2;

    v1 = (struct s_14004d4a0_0 *)sub_1452c44c0(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else {
        *(uint8_t *)a3 = 0;
        v2 = (struct s_14004d4a0_0 *)sub_14004d4a0(v1, a2, a3);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

float sub_140b1d660(struct s_140b1d660_0 *a1, struct s_140b1d660_1 *a2, void *a3, struct s_143507350_2 *a4)
{
    uint32_t v1, v3;
    uint16_t v2;
    float v4, v6, v8, v9, v10;
    uint128_t v5;
    uint8_t v7;

    if (__builtin_expect(!!((a1->f0x6_8 & 1) != 0), 0)) {
        v1 = a1->f0x0_32;
    } else {
        a1->f0x0_32 = 0x3f800000;
        v2 = a1->f0x4_16;
        if (((uint8_t)v2 & 1) != 0) {
            v3 = a2->f0xe8_32;
            a1->f0x0_32 = v3;
            v1 = v3;
        } else {
            v1 = 0x3f800000;
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 0x10) != 0), 0)) {
            v4 = as_f32(v1) * a2->f0xec_f32;
            a1->f0x0_f32 = v4;
            v1 = as_u32(v4);
        }
        if (__builtin_expect(!!(((uint8_t)v2 & 2) != 0), 0)) {
            v5 = sub_143507350(((struct s_143507350_0 *)(a2)), a3, a4);
            v6 = as_f32((uint32_t)v5) * a1->f0x0_f32;
            a1->f0x0_f32 = v6;
            v7 = a1->f0x4_16;
            v1 = as_u32(v6);
        } else {
            v7 = v2;
        }
        if (__builtin_expect(!!((v7 & 4) != 0), 0)) {
            v8 = as_f32(v1) * a2->f0xf4_f32;
            a1->f0x0_f32 = v8;
            v1 = as_u32(v8);
        }
        if ((v7 & 0x20) != 0) {
            v9 = as_f32(v1) * a2->f0xf8_f32;
            a1->f0x0_f32 = v9;
            v1 = as_u32(v9);
        }
        if ((v7 & 0x40) != 0) {
            v10 = as_f32(v1) * a2->f0xfc_f32;
            a1->f0x0_f32 = v10;
            v1 = as_u32(v10);
        }
        a1->f0x6_8 = a1->f0x6_8 | 1;
    }
    return as_f32(v1);
}

int32_t sub_140b1d720(struct s_140b1d720_0 *a1)
{
    uint64_t v1;
    uint8_t local_68[36];
    uint8_t local_40[24];

    sub_1405fd8f0(((struct s_1405fd8f0_0 *)(local_40)), 0x648541a7);
    *(uint64_u *)&local_68[8] = 0xe4df46d58451f94f;
    *(uint8_t *)&local_68[16] = 0;
    *(ptr_u *)local_68 = (void *)&g_1466ceab0;
    *(uint32_u *)&local_68[32] = 0;
    v1 = sub_145334830(a1, ((struct s_140001550_33 *)(local_40)), ((struct s_145334830_2 *)(local_68)));
    return v1;
}

void *sub_140b1d7b0(uint32_t a1)
{
    struct s_140b1d7b0_32 *v1;
    struct s_140b1d7b0_33 *v2;
    uint8_t v3;
    struct s_140b1d7b0_34 *v4;
    uint32_t v5, v6, v8, v9, v11, v13, v14, v17, v19, v20, v21, v22, v23;
    uint64_t v7, v24, v26, v27;
    void *v10, *v15, *v18, *v25;
    uint128_t v12, v16;
    uint32_t local_34;
    uint8_t local_30[17];

    v1 = (struct s_140b1d7b0_32 *)sub_144edb7b0(a1);
    if (v1 != NULL) {
        v2 = (struct s_140b1d7b0_33 *)sub_145451dc0(v1);
        v3 = v2->f0x450_8;
        if (__builtin_expect(!!((v3 & 0x10) == 0), 0)) {
            v4 = (struct s_140b1d7b0_34 *)sub_140a404f0(v2->f0x344_32);
            if (v4 == NULL) goto L_b5;
        } else {
            if ((v3 & 8) != 0) goto L_b5;
            v4 = ((struct s_140006c10_32 *)(((char *)((void *)v2)) + 584));
        }
        v5 = v4->f0xc_32;
        if (__builtin_expect(!!(v5 != 0), 0)) {
            v6 = (uint32_t)sub_1435097b0(v5);
            v7 = v6 != -1 ? (uint64_t)(v6 & 0xf) * 56 + ((uint64_t)(v6 >> 4) * 912 + *(uint64_u *)&g_1487659c8) + 16 : 0;
            if (v6 != -1) {
                return (void *)(v7 + 8);
            }
        }
    L_b5:
        v8 = v1->f0x1808_32;
        if (v8 != 0) {
            v9 = *(uint32_u *)&g_1487659c0;
            if (v9 != 0) {
                v10 = *(ptr_u *)&g_1487659c8;
                v11 = v9 - 1;
                v12 = (uint8_t)v8 & 0x7f;
                v13 = v8 >> 7;
                for (;;) {
                    v14 = v13 & v11;
                    v15 = ((char *)(v10)) + (uint64_t)v14 * 912;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = ((char *)(v15)) + 16;
                        v19 = (uint16_t)v17;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v18)) + (uint64_t)v20 * 56) == v8) {
                                v21 = (v14 << 4) | v20;
                                if (v21 == -1) goto break_b13;
                                v7 = v21 != -1 ? (uint64_t)(v20 & 0xf) * 56 + ((uint64_t)v10 + (uint64_t)(v21 >> 4) * 912) + 16 : 0;
                                return (void *)(v7 + 8);
                            }
                            v22 = (v19 - 1) & v19;
                            v19 = v22;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                    v13 = v14 + 1;
                }
            }
        }
    }
break_b13:
    local_34 = 0x34ddc967;
    sub_140b1db80(((struct s_1400155c0_1 *)(local_30)), &local_34);
    v23 = *(uint32_u *)&local_30[12];
    if (__builtin_expect(!!(*(uint8_t *)&local_30[16] != 0), 0)) {
        v24 = v23 & 0xf;
        v26 = v23 >> 4;
        v25 = *(ptr_u *)local_30;
        v27 = v24 * 56 + (v26 * 912 + (uint64_t)v25);
        *(uint32_u *)(v27 + 16) = 0x34ddc967;
        ((struct class_14641a5d8 *)((struct class_14641a5d8 *)(v27 + 24)))->ctor();
    } else {
        v26 = v23 >> 4;
        v24 = v23 & 0xf;
        v25 = *(ptr_u *)local_30;
    }
    return ((char *)(v25)) + v26 * 912 + v24 * 56 + 24;
}

int8_t sub_140b1d980(struct s_140b1d980_0 *a1, struct s_140b1d980_1 *a2, uint8_t a3, void *a4)
{
    uint32_t v1, v3, v4, v7, v10, v11;
    struct s_140b1d980_32 *v2;
    uint64_t v5, v6, v8, v9;
    uint128_t v12, v14, v15, v16, v17;
    struct s_140b1d980_33 *v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72580(v1) == 0 || a2->f0x30_8 != 3 || ((a2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        v2 = (struct s_140b1d980_32 *)sub_144edb7b0(v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x1ce4_32;
        sub_140004b40(((struct s_140004b40_0 *)(&g_148766910)));
        v4 = v3 & 0x3fffff;
        if (v4 > 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            return 0;
        }
        v5 = (uint64_t)v4 * 24;
        v6 = v5 + (uint64_t)g_148765994;
        v7 = *(uint32_u *)v6;
        if (v7 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            return 0;
        }
        v8 = v5 + (uint64_t)g_148765988;
        if (__builtin_expect(!!(v7 == -1 || v7 > *(uint32_u *)&g_14abbef40), 0)) {
            v9 = v5 + (uint64_t)g_148765990;
            v10 = *(uint32_u *)v9;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            if (v10 != v3) {
                return 0;
            }
            sub_140004b40(((struct s_140004b40_0 *)(&g_148766910)));
            if (v3 == 0) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                return 0;
            }
            v11 = *(uint32_u *)v6;
            if (v11 != -1) {
                if (v11 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                    return 0;
                }
                if (v11 <= *(uint32_u *)&g_14abbef40) goto L_b22;
            }
            if (*(uint32_u *)v9 != v3) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                return 0;
            }
            ((void (*)(FD_ANYARGS))sub_1402b5e20)(v11,   &v12);
            if (!(as_f32((uint32_t)v12) > 0.0f)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
                return 0;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
            v13 = (struct s_140b1d980_33 *)sub_144fa1860(a1->f0x9c_32);
            if (v13 == NULL) {
                return 0;
            }
            local_78 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v14 = v_fsub32x4(local_58, local_68);
            v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if ((v13->f0xe40_32 >> 23) & 1) {
                v17 = u128(0x4310000043100000, 0x4310000043100000);
            } else {
                v17 = u128(0x4120000041200000, 0x4120000041200000);
            }
            *(uint32_u *)a4 = v12;
            return ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)), v17) & u128(0x8000000080000000, 0x8000000080000000)) != 0) ^ a3;
        }
    L_b22:
        *(uint32_u *)v6 = 0;
        *(uint64_u *)v8 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_148766910)));
    }
    return 0;
}

void sub_140b1db80(struct s_140b1db80_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6, v8, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v26, v27, v28, v29, v45, v47, v50, v57, v59, v62, v63, v73;
    void *v2, *v9, *v12, *v25, *v40, *v41, *v43, *v44, *v52, *v53, *v54, *v55, *v56, *v58, *v60, *v61,
        *v64, *v66, *v68, *v69, *v71, *v72;
    uint8_t v7, v46;
    uint128_t v10, v49;
    uint64_t v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v42, v48, v51, v65, v67, v70, v74, v75,
        v76, v77;

    for (;;) {
        v1 = *(uint32_u *)&g_1487659c0;
        v2 = *(ptr_u *)&g_1487659c8;
        if (v1 == 0) {
            v3 = 0;
            v4 = 0;
        } else {
            v6 = *(uint32_u *)a2;
            v5 = v1 - 1;
            v7 = (uint8_t)v6 & 0x7f;
            v8 = (v6 >> 7) & v5;
            for (;;) {
                v9 = ((char *)(v2)) + (uint64_t)v8 * 912;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16((uint128_t)v7, (uint128_t)v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = ((char *)(v9)) + 16;
                    v13 = (uint16_t)v11;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 56) != v6) goto continue_140b1dc39;
                        v15 = v1 << 4;
                        v16 = v14 | (v8 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 912 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b52;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b52:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v2;
                        return;
                    continue_140b1dc39:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0));
                if (v21 != 0) break;
                v8 = (v8 + 1) & v5;
            }
            v22 = *(uint32_u *)&g_1487659c4;
            if (v22 != v1 * 1392 / 100) {
                v23 = ctz32(v21);
                *(uint8_t *)(((char *)(v9)) + v23) = v7;
                *(uint32_u *)&g_1487659c4 = *(uint32_u *)&g_1487659c4 + 1;
                v24 = (v8 << 4) | v23;
                v26 = *(uint32_u *)&g_1487659c0 << 4;
                v25 = *(ptr_u *)&g_1487659c8;
                if (v24 != v26) {
                    v27 = v24;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v25)) + (uint64_t)(v27 >> 4) * 912 + (v27 & 0xf)))) break;
                        v28 = v27 + 1;
                        if (v26 == v28) {
                            v27 = v26;
                            break;
                        }
                        v27 = v28;
                    }
                } else {
                    v27 = v24;
                }
                a1->f0x0_64 = (uint64_t)v25;
                a1->f0x8_32 = v26;
                a1->f0xc_32 = v27;
                a1->f0x10_8 = 1;
                break;
            }
            v3 = v22;
            v4 = v1;
        }
        v29 = v3 << 1;
        v30 = mulhi_u64((uint64_t)(v29 < 17 ? 16 : v29) * 100 + 86, 0x2f149902f149903) - 1;
        v31 = (v30 >> 1) | v30;
        v32 = (v31 >> 2) | v31;
        v33 = (v32 >> 4) | v32;
        v34 = (v33 >> 8) | v33;
        v35 = ((v34 >> 16) | v34) + 1;
        v36 = (v35 >> 4) * 912;
        v37 = sub_144d9c140(16, v36);
        *(uint64_u *)&g_1487659c8 = v37;
        *(uint32_u *)&g_1487659c0 = (uint32_t)(v35 >> 4);
        v38 = 0;
        do {
            *(uint64_u *)(v37 + v38) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v37 + v38))) + 8) = 0x8080808080808080;
            v38 = v38 + 912;
        } while (v36 != v38);
        if (v4 != 0) {
            v39 = (uint64_t)v4 * 912 + (uint64_t)v2;
            v40 = v2;
            do {
                v41 = ((char *)(v40)) + 16;
                v42 = 0;
                do {
                    v43 = ((char *)(v40)) + v42;
                    if (sub_overflow_s8(0, *(uint8_t *)v43)) goto continue_b16;
                    v44 = ((char *)(v41)) + v42 * 56;
                    v45 = *(uint32_u *)v44;
                    v47 = (*(uint32_u *)&g_1487659c0 - 1) & (v45 >> 7);
                    v46 = (uint8_t)v45 & 0x7f;
                    do {
                        v48 = *(uint64_u *)&g_1487659c8 + (uint64_t)v47 * 912;
                        v49 = *(uint128_t *)v48;
                        v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                        if (v50 == 0) goto continue_b41;
                        v51 = ctz32(v50);
                        *(uint8_t *)(v48 + v51) = v46;
                        v52 = (void *)(v48 + v51 * 56);
                        *(uint32_u *)(((char *)(v52)) + 16) = *(uint32_u *)v44;
                        *(ptr_u *)(((char *)(v52)) + 24) = (void *)&g_14641a5d8;
                        *(uint32_u *)(((char *)(v52)) + 32) = *(uint32_u *)(((char *)(v44)) + 16);
                        *(uint32_u *)(((char *)(v52)) + 36) = *(uint32_u *)(((char *)(v44)) + 20);
                        v53 = ((char *)(v44)) + 24;
                        *(uint64_u *)(((char *)(v52)) + 40) = *(uint64_u *)v53;
                        v54 = ((char *)(v44)) + 32;
                        *(uint32_u *)(((char *)(v52)) + 48) = *(uint32_u *)v54;
                        *(uint64_u *)v53 = 0;
                        *(uint32_u *)v54 = 0;
                        v55 = ((char *)(v52)) + 56;
                        *(uint128_u *)v55 = 0;
                        v56 = ((char *)(v44)) + 44;
                        v57 = *(uint32_u *)v56;
                        v58 = ((char *)(v44)) + 40;
                        v59 = *(uint32_u *)v58;
                        if (((v59 != 0) | (v57 == 0)) != 1) {
                            v60 = (void *)sub_144d9c140(8, ((uint64_t)v57 << 3) + ((uint64_t)v57 << 4));
                            v61 = ((char *)(v52)) + 64;
                            *(ptr_u *)v61 = v60;
                            if (v60 == NULL) {
                                __trap("bp");
                            }
                            *(uint32_u *)v55 = v57;
                            v62 = *(uint32_u *)v56;
                            if (v62 == 0) {
                                v63 = 0;
                            } else {
                                v64 = *(ptr_u *)(((char *)(v44)) + 48);
                                v65 = ((uint64_t)v62 << 3) + ((uint64_t)v62 << 4);
                                v66 = ((char *)(v64)) + 8;
                                v67 = 0;
                                do {
                                    v68 = ((char *)(v60)) + v67;
                                    if (v68 != NULL) {
                                        *(ptr_u *)v68 = (void *)&g_1462feb60;
                                        v69 = ((char *)(v66)) + v67;
                                        v70 = *(uint64_u *)(((char *)(v69)) + 6);
                                        *(uint64_u *)(((char *)(v68)) + 8) = *(uint64_u *)v69;
                                        *(uint64_u *)(((char *)(v68)) + 14) = v70;
                                    }
                                    v67 = v67 + 24;
                                } while (v65 != v67);
                                do {
                                    VCALL(v64, 0)(v64, 0);
                                    v64 = ((char *)(v64)) + 24;
                                    v65 = v65 - 24;
                                } while (v65 != 0);
                                v63 = *(uint32_u *)v56;
                                v60 = *(ptr_u *)v61;
                            }
                            *(uint32_u *)v58 = 0;
                            *(uint32_u *)v55 = *(uint32_u *)v58;
                            *(uint32_u *)(((char *)(v52)) + 60) = v63;
                            *(uint32_u *)v56 = 0;
                            if (v60 != NULL) {
                                ((void (*)(FD_ANYARGS))sub_144d9c130)(v60, 0);
                            }
                        } else {
                            *(uint32_u *)v55 = v59;
                            *(uint32_u *)(((char *)(v52)) + 60) = v57;
                            *(uint32_u *)v56 = 0;
                        }
                        v71 = ((char *)(v52)) + 64;
                        *(uint64_u *)v71 = 0;
                        v72 = ((char *)(v44)) + 48;
                        *(uint64_u *)v72 = 0;
                        *(uint64_u *)v71 = *(uint64_u *)v72;
                        *(uint32_u *)v58 = 0;
                        *(uint8_t *)v43 = 128;
                        *(ptr_u *)(((char *)(v44)) + 8) = (void *)&g_14641a5d8;
                        v73 = *(uint32_u *)v56;
                        if (v73 != 0) {
                            v74 = 0;
                            v75 = ((uint64_t)v73 << 3) + ((uint64_t)v73 << 4);
                            do {
                                VCALL(v74, 0)(v74, 0);
                                v74 = v74 + 24;
                                v75 = v75 - 24;
                            } while (v75 != 0);
                            v76 = *(uint64_u *)v72;
                            *(uint32_u *)v56 = 0;
                            if (v76 != 0) {
                                sub_144d9c130(v76);
                            }
                        }
                        *(uint32_u *)v58 = 0;
                        *(uint64_u *)v72 = 0;
                        if (*(uint16_u *)(((char *)(v44)) + 34) == 0) goto continue_b41;
                        v77 = *(uint64_u *)v53;
                        if (v77 != 0) {
                            sub_144d9c130(v77);
                        }
                    continue_b41:
                        v47 = (v47 + 1) & (*(uint32_u *)&g_1487659c0 - 1);
                    } while ((uint16_t)v50 == 0);
                continue_b16:
                    v42 = v42 + 1;
                } while (v42 != 16);
                v40 = ((char *)(v40)) + 912;
            } while ((uint64_t)v40 != v39);
        }
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
    }
    return;
}
