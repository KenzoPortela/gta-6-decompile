#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404ae8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/scene/scene_1404b0230.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/scene/scene_14095d0a0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/animation/animation_1431a73e0.h"
#include "americas/src/sub_story/game/animation/animation_1431a7410.h"
#include "americas/src/sub_story/game/streaming/streaming_144c993a0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/camera/camera_144dd5cf0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/physics/physics_144f60410.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_1450e55f0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103010.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"
#include "americas/src/sub_story/game/audio/audio_145103140.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/frontend/frontend_145229410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b8f90.h"
#include "americas/src/sub_story/game/renderer/renderer_1452b9230.h"
#include "americas/src/sub_story/game/camera/camera_1452b9240.h"
#include "americas/src/sub_story/game/network/network_1452cb800.h"
#include "americas/src/sub_story/game/camera/camera_14549f490.h"
#include "americas/src/sub_story/game/peds/peds_1455d2cb0.h"

void sub_1404ae8f0(struct s_1404ae8f0_0 *a1, struct s_1404ae940_0 *a2)
{
    uint128_t v1;
    float v2;
    bool v3;

    v1 = sub_1404aea20(a2, a1);
    v2 = a1->f0x474_f32;
    v3 = f32_unordered(as_f32((uint32_t)v1), v2);
    if (__builtin_expect(!!(f32_lessgreater(as_f32((uint32_t)v1), v2) || v3), 0)) {
        a1->f0x474_32 = v1;
        sub_1404ae940(a2, v1); return;
    }
    return;
}

void sub_1404ae940(struct s_1404ae940_0 *a1, uint128_t a2)
{
    uint32_t v1;
    struct s_1404ae940_33 *v2;
    struct s_1404ae940_34 *v3;
    struct s_1404ae940_35 *v4;
    struct s_1404ae940_36 *v5;
    struct s_1404ae940_32 *v6;
    struct s_1413eff20_0 *v7;
    uint64_t local_30;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            return;
        }
        v2 = (struct s_1404ae940_33 *)sub_1404afee0(a1);
        if (v2 != NULL) {
            sub_1404af550(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
            v3 = (struct s_1404ae940_34 *)local_30;
            v4 = (struct s_1404ae940_35 *)sub_14095d490(v3->f0x9f8_32, v3->f0x9fc_32, 0);
            if (v4 != NULL) {
                v5 = (struct s_1404ae940_36 *)v4->f0x210_64;
                if (v5 != NULL) {
                    sub_14042fa70(((struct class_14633aab0 *)(v5->f0x50_64)), v2->f0x18_32, a2); return;
                }
            }
        }
    } else {
        sub_1452b9230(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
        v6 = (struct s_1404ae940_32 *)local_30;
        if (__builtin_expect(!!((v6->f0x150_8 & 8) != 0), 0)) {
            v7 = (struct s_1413eff20_0 *)sub_145227ef0(((struct class_1466cb1e0 *)(v6->f0x160_64)));
            if (v7 != NULL) {
                sub_1413eff20(v7, insert128(a2, as_u32(as_f32((uint32_t)a2) * *(float_u *)(v6->f0x8_64 + 92)), 0, 32));
            }
        }
    }
    return;
}

float sub_1404aea20(struct s_1404aea20_0 *a1, struct s_1404af9f0_1 *a2)
{
    uint64_t v1, v4, v8, v28, v31, v33, v40;
    uint32_t v2, v21, v25;
    struct s_145103080_0 *v3;
    struct s_140240e40_0 *v5;
    struct s_1404aea20_32 *v6, *v17;
    struct s_1404af0e0_0 *v7;
    struct s_1404aefe0_0 *v9;
    uint128_t v10, v13, v15, v24, v35;
    float v11, v12, v14, v16, v18, v19, v22, v23, v26, v27, v29, v30, v32, v34, v36, v37, v38, v39, v41,
        v42, v43;
    uint8_t v20;
    uint8_t local_1a8[48];
    uint32_t local_178;
    uint32_t local_174;
    uint8_t local_170[8];
    uint8_t local_168[16];
    uint8_t local_150[48];
    uint8_t local_118[49];
    uint128_t local_b8;

    v1 = sub_1404aef40(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    local_174 = 0xbf800000;
    local_178 = 0xbf800000;
    *(uint128_t *)local_168 = 0;
    *(uint64_u *)local_170 = v1;
    ((struct class_1462fe9e8 *)((struct class_1462fe9e8 *)local_150))->ctor_4(a2, __noarg, ((void *)(__noarg)));
    sub_140240890(local_168, local_170, ((struct class_1463cd830 *)(*(uint64_u *)&local_150[24])), *(uint64_u *)&local_150[40], *(uint32_u *)(a1->f0x8_64 + 72));
    v2 = *(uint32_u *)(a1->f0x8_64 + 92);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_145103080_0 *)sub_1409c9040(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), v2);
    } else {
        sub_1450e5730(((struct s_1450e5730_0 *)(local_118)));
        v4 = *(uint64_u *)local_170;
        v5 = ((struct s_140240e40_0 *)(*(ptr_u *)&g_14ab5cdf8));
        *(uint128_t *)local_118 = *(uint128_t *)local_168;
        *(uint64_u *)&local_118[16] = v4;
        v6 = (struct s_1404aea20_32 *)a1->f0x8_64;
        *(uint32_u *)&local_118[24] = v6->f0x58_32;
        *(uint16_u *)&local_118[47] = 257;
        *(uint32_u *)&local_118[28] = v6->f0x60_32;
        v3 = (struct s_145103080_0 *)sub_145103010(v5, ((struct s_140219d90_2 *)(local_118)));
    }
    if (v3 != NULL) {
        v7 = (struct s_1404af0e0_0 *)sub_145103140(v3);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = sub_1404af0e0(v7, &local_174, &local_178, local_118);
        } else {
            v9 = (struct s_1404aefe0_0 *)sub_145103000(v3);
            if (v9 == NULL) goto L_b40;
            v8 = sub_1404aefe0(v9, &local_174, &local_178, local_118);
        }
        if ((uint8_t)v8 != 0) goto L_b7;
    }
L_b40:
    local_b8 = *(uint128_t *)local_168;
    ((void (*)(FD_ANYARGS))sub_1404aff50)(&local_b8, &local_178,   &v10);
    local_174 = v10;
L_b7:
    v11 = as_f32(local_174);
    if (0.0f > v11) {
        return 1.0f;
    }
    v12 = as_f32(local_178);
    if (0.0f >= v12) {
        return 1.0f;
    }
    v13 = sub_1404af3d0(a1);
    if (1e-5f > as_f32((uint32_t)v13)) {
        return 1.0f;
    }
    v14 = 60.0f / v12;
    v15 = insert128(0x42700000, as_u32(v14), 0, 32);
    v16 = as_f32((uint32_t)v13) / v14;
    *(float_u *)local_168 = v16;
    v17 = (struct s_1404aea20_32 *)a1->f0x8_64;
    v18 = v17->f0x50_f32;
    v19 = v17->f0x54_f32;
    *(uint8_t *)local_170 = 0;
    if (__builtin_expect(!!((uint8_t)sub_1404aeee0(a1) != 0), 0)) {
        if ((uint8_t)sub_1404afd50(((struct class_1463cda20 *)(a1->f0x48_64)), local_168, v19, __noarg, v14, ((uint64_t)(local_170))) == 0) {
            return 1.0f;
        }
    } else {
        sub_1404af060(local_168, v19, v18, local_170);
    }
    v20 = *(uint8_t *)local_170;
    *(uint64_u *)local_150 = 0xbf800000bf800000;
    *(uint32_u *)&local_150[8] = 0x3f800000;
    *(uint8_t *)&local_150[12] = 0;
    sub_1404af150(a1, a2, v20, ((struct s_1404af150_3 *)(local_150)));
    if (*(uint8_t *)&local_150[12] != 0) {
        v21 = 0x3f800000;
    } else {
        v22 = *(float_u *)local_150;
        if (__builtin_expect(!!(!(v22 > 0.0f)), 0)) {
            v23 = *(float_u *)local_168;
        } else {
            v24 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v16 < v19), 0, 32), insert128(0x42700000, as_u32(v14 * 0.5f), 0, 32), v15);
            if (__builtin_expect(!!(!(v19 > v16)), 1)) {
                v25 = 0;
            } else if (!(v11 > as_f32((uint32_t)v24))) {
                v25 = 0;
            } else {
                *(float_u *)&local_118[8] = v11 - as_f32((uint32_t)v24);
                v25 = 1;
            }
            v26 = *(float_u *)&local_150[4];
            *(float_u *)(local_1a8 + ((uint64_t)v25 << 2) + 152) = v11;
            v27 = v11;
            v28 = v25 | 2;
            for (;;) {
                v29 = v27 + as_f32((uint32_t)v24);
                v27 = v29;
                *(float_u *)(local_1a8 + ((uint64_t)(uint32_t)(v28 - 1) << 2) + 152) = v29;
                if ((uint32_t)v28 >= 2 && ((uint32_t)v28 == 8 || !(v26 > v29))) break;
                v28 = (uint32_t)v28 + 1;
            }
            v30 = *(float_u *)local_168;
            v31 = (uint32_t)v28;
            v32 = 1.0f / v30;
            v33 = 0;
            v34 = 10000.0f;
            v35 = 0xbf800000;
            do {
                v36 = v22 / f32_max_x86(*(float_u *)(local_1a8 + (v33 << 2) + 152), 1e-5f);
                if (v19 > v36) break;
                if (v36 > v18) goto continue_b27;
                v37 = f32_fma(v36, v32, -1.0f);
                v38 = f32_max_x86(as_f32(as_u32(v37) ^ 0x80000000), v37);
                if (v34 > v38) {
                    v34 = v38;
                    v35 = (uint128_t)as_u32(v36);
                }
            continue_b27:
                v33 = v33 + 1;
            } while (v31 != v33);
            if (__builtin_expect(!!(0.0f >= v26), 0)) {
                if (0.0f > as_f32((uint32_t)v35)) {
                    v23 = v30;
                    return v23 / *(float_u *)&local_150[8];
                }
                v39 = v30 * 0.9f;
                v23 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < v39), 0, 32), (uint128_t)as_u32(v39), (uint128_t)as_u32(f32_min_x86(v30 * 1.1f, as_f32((uint32_t)v35)))));
                return v23 / *(float_u *)&local_150[8];
            }
            v40 = 0;
            do {
                v41 = v26 / f32_max_x86(*(float_u *)(local_1a8 + (v40 << 2) + 152), 1e-5f);
                if (v19 > v41) break;
                if (v41 > v18) goto continue_b34;
                v42 = f32_fma(v41, v32, -1.0f);
                v43 = f32_max_x86(as_f32(as_u32(v42) ^ 0x80000000), v42);
                if (v34 > v43) {
                    v34 = v43;
                    v35 = (uint128_t)as_u32(v41);
                }
            continue_b34:
                v40 = v40 + 1;
            } while (v31 != v40);
            if (0.0f > as_f32((uint32_t)v35)) {
                v23 = v30;
            } else {
                v39 = v30 * 0.9f;
                v23 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(as_f32((uint32_t)v35) < v39), 0, 32), (uint128_t)as_u32(v39), (uint128_t)as_u32(f32_min_x86(v30 * 1.1f, as_f32((uint32_t)v35)))));
            }
        }
        v21 = as_u32(v23 / *(float_u *)&local_150[8]);
    }
    return as_f32(v21);
}

int8_t sub_1404aeee0(struct s_1404aeee0_0 *a1)
{
    void *v1;
    struct s_1404aeee0_32 *v2;
    uint64_t local_18;

    if (a1->f0x98_32 == 1) {
        sub_145100c00(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
        v1 = (void *)local_18;
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v1, 6))(v1, &local_18)   == 121) {
            sub_145100c00(((struct class_1463cda20 *)(a1->f0x48_64)), &local_18);
            v2 = (struct s_1404aeee0_32 *)local_18;
            return v2->f0x1d4_8 & 1;
        }
    }
    return 0;
}

uint64_t sub_1404aef40(struct s_145100600_0 *a1)
{
    struct s_1404aef40_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_1404aef40_33 *v4;
    uint64_t local_10;

    sub_145100600(a1, &local_10);
    v1 = (struct s_1404aef40_32 *)local_10;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   != 0) {
        v2 = v1->f0x110_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

int8_t sub_1404aefe0(struct s_1404aefe0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = sub_1404af040(a1->f0xcc_32, a1->f0x360_32);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = a1->f0x364_32;
        *(uint32_u *)a3 = a1->f0x360_32;
        *(uint32_u *)a4 = a1->f0x36c_32;
    }
    return v1;
}

int8_t sub_1404af040(uint32_t a1, float a2)
{
    return (220.0f >= a2) & (a1 != 0);
}

void sub_1404af060(void *a1, float a2, float a3, void *a4)
{
    float v1, v2, v3, v5, v6, v7;
    bool v4;

    v1 = *(float_u *)a1;
    if (__builtin_expect(!!(v1 > a3), 0)) {
        v2 = v1;
        do {
            v3 = v2 * 0.5f;
            v2 = v3;
        } while (v2 > a3);
        *(float_u *)a1 = v3;
        if (!(a2 > v3)) {
            return;
        }
        *(uint8_t *)a4 = 1;
        v4 = !(f32_fma(a3, -0.5f, v3) > a2 - v3);
    } else {
        if (!(a2 > v1)) {
            v5 = v1;
        } else {
            v5 = v1;
            do {
                v6 = v5 + v5;
                v5 = v6;
            } while (a2 > v6);
            *(float_u *)a1 = v6;
        }
        if (!(v5 > a3)) {
            return;
        }
        *(uint8_t *)a4 = 1;
        v4 = !(v5 - a3 > f32_fma(a2, 2.0f, -v5));
    }
    if (v4) {
        v7 = a3;
    } else {
        v7 = a2;
    }
    *(float_u *)a1 = v7;
    return;
}

int8_t sub_1404af0e0(struct s_1404af0e0_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1;

    v1 = sub_1404af130(a1->f0x28_32, a1->f0x54_32);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = a1->f0x2c_32;
        *(uint32_u *)a3 = a1->f0x28_32;
        *(uint32_u *)a4 = a1->f0x34_32;
    }
    return v1;
}

int8_t sub_1404af130(float a1, uint32_t a2)
{
    return (220.0f >= a1) & (a2 != 0);
}

void sub_1404af150(struct s_1404af560_0 *a1, struct s_1404af9f0_1 *a2, uint8_t a3, struct s_1404af150_3 *a4)
{
    float v1;
    uint128_t v2, v3;
    uint8_t local_58[40];

    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0x3f8000003f800000;
    *(uint16_u *)&local_58[24] = 0;
    *(uint64_u *)&local_58[32] = 0;
    if ((uint8_t)sub_1404af9f0(a1, a2, ((struct s_1404af9f0_2 *)(local_58))) == 0) {
        return;
    }
    a4->f0x8_32 = *(uint32_u *)&local_58[20];
    v1 = *(float_u *)&local_58[12];
    if (*(float_u *)local_58 > v1 || v1 > *(float_u *)&local_58[4]) {
        return;
    }
    if (__builtin_expect(!!((uint8_t)sub_1404af820(((struct s_1404af820_0 *)(local_58))) != 0), 0)) {
        a4->f0xc_8 = 1;
    } else {
        if (a3 != 0) {
            return;
        }
        v2 = sub_1404af240(a1, ((struct s_1404af240_1 *)(local_58)), v1);
        a4->f0x0_32 = v2;
        if (!(0.0f > as_f32((uint32_t)v2))) {
            v3 = insert128(v2, as_u32(as_f32((uint32_t)v2) + 1e-5f), 0, 32);
            if (__builtin_expect(!!(*(uint8_t *)&local_58[25] == 0), 0)) {
                v3 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            a4->f0x4_32 = (uint32_t)sub_1404af240(a1, ((struct s_1404af240_1 *)(local_58)), insert128(v3, as_u32(as_f32((uint32_t)v3) + v1), 0, 32));
        }
    }
    return;
}

float sub_1404af240(struct s_1404af560_0 *a1, struct s_1404af240_1 *a2, uint128_t a3)
{
    float v1, v2, v8, v9;
    uint128_t v3, v4, v5, v6, v7, v10;

    if (a2->f0x18_8 != 1) {
        v1 = a2->f0x0_f32;
        if (v1 > as_f32((uint32_t)a3)) {
            return as_f32((uint32_t)0xbf800000);
        }
        if (as_f32((uint32_t)a3) > a2->f0x4_f32) {
            return as_f32((uint32_t)0xbf800000);
        }
    } else {
        v2 = a2->f0x4_f32;
        v1 = a2->f0x0_f32;
        if (!(v1 > v2)) {
            if (v2 != v1) {
                if (v1 > as_f32((uint32_t)a3)) {
                    a3 = (uint128_t)as_u32(v2 - as_f32((uint32_t)as_u128(fmodf(v1 - as_f32((uint32_t)a3), v2 - v1))));
                } else if (as_f32((uint32_t)a3) > v2) {
                    v3 = fmodf(as_f32((uint32_t)a3) - v2, v2 - v1);
                    a3 = insert128(v3, as_u32(as_f32((uint32_t)v3) + v1), 0, 32);
                }
            } else {
                a3 = (uint128_t)as_u32(v1);
            }
        }
    }
    v4 = insert128(a3, as_u32(as_f32((uint32_t)a3) - v1), 0, 32);
    if (a2->f0x19_8 != 0) {
        v5 = a2->f0x8_32;
    } else {
        v5 = 0;
    }
    v6 = sub_1404af560(a1, a2, v4, v5);
    if (0.0f > as_f32((uint32_t)v6) && a2->f0x18_8 == 1) {
        if (a2->f0x19_8 != 0) {
            v7 = 0;
        } else {
            v7 = a2->f0x8_32;
        }
        v6 = sub_1404af560(a1, a2, v7, v4);
    }
    if (0.0f > as_f32((uint32_t)v6)) {
        return as_f32((uint32_t)0xbf800000);
    }
    v8 = a2->f0x8_f32;
    v9 = as_f32((uint32_t)v6) + a2->f0x0_f32 - a2->f0xc_f32;
    v10 = insert128(v6, as_u32(v9), 0, 32);
    if (0.0f > v8) {
        return as_f32((uint32_t)v10);
    }
    if (v8 == 0.0f) {
        return as_f32((uint32_t)0);
    }
    if (0.0f > v9) {
        v10 = (uint128_t)as_u32(v8 - as_f32((uint32_t)as_u128(fmodf(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v8))));
        return as_f32((uint32_t)v10);
    }
    if (v9 > v8) {
        v10 = fmodf(v9 - v8, v8);
        return as_f32((uint32_t)v10);
    }
    return as_f32((uint32_t)v10);
}

float sub_1404af3d0(struct s_1404af3d0_0 *a1)
{
    struct s_1404af3d0_33 *v1, *v3, *v11;
    uint64_t v2, v10;
    uint32_t v4, v5, v13;
    struct s_1404af3d0_40 *v6;
    int64_t v7;
    struct s_144d9f880_0 *v8;
    void *v9;
    struct s_144d9f880_0 *v12;
    struct s_1404af3d0_36 *v14;
    struct s_1404af3d0_37 *v15;
    struct s_1404af3d0_38 *v16;
    struct s_1404af3d0_39 *v17;
    struct s_1452b9240_0 *v18;
    struct s_1404af3d0_35 *v19;
    uint64_t local_30;

    v1 = ((struct s_1404af3d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1404af3d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dd62a0), 0)) {
        v4 = v3->f0x14_32;
        if (v4 < 2) {
            v5 = 0;
        } else {
            v6 = (struct s_1404af3d0_40 *)v3->f0x18_64;
            v7 = v4 - 1;
            v5 = as_u32((*(float_u *)(((char *)((void *)v6)) + v7 * 24 + 12) - v6->f0xc_f32) / (float)v7);
        }
    } else {
        v8 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
        v9 = *(ptr_u *)&g_146dd9630;
        v10 = sub_144d9f880(v8, v9);
        v11 = ((struct s_1404af3d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
        if (__builtin_expect(!!((uint8_t)v10 == 0), 1)) {
            v12 = (struct s_144d9f880_0 *)VCALL(v11, 1)(v11, v9);
            if ((uint8_t)sub_144d9f880(v12, ((void *)(*(uint64_u *)&g_146dd9658))) == 0) {
                return 0.0f;
            }
            v13 = a1->f0x98_32;
            if (__builtin_expect(!!(v13 != 1), 1)) {
                if (v13 != 2) {
                    return 0.0f;
                }
                v14 = (struct s_1404af3d0_36 *)sub_1404afee0(a1);
                if (v14 == NULL) {
                    return 0.0f;
                }
                sub_1404af550(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
                v15 = (struct s_1404af3d0_37 *)local_30;
                v16 = (struct s_1404af3d0_38 *)sub_1404afe70(v15->f0x9f8_32, v15->f0x9fc_32);
                if (v16 == NULL) {
                    return 0.0f;
                }
                v17 = (struct s_1404af3d0_39 *)v16->f0x210_64;
                if (v17 == NULL) {
                    return 0.0f;
                }
                v18 = (struct s_1452b9240_0 *)sub_1402019d0(((struct class_14633aab0 *)(v17->f0x50_64)), v14->f0x8_32);
                if (__builtin_expect(!!(v18 == NULL), 0)) {
                    return 0.0f;
                }
            } else {
                sub_1452b9230(((struct class_1463cda20 *)(a1->f0x48_64)), &local_30);
                v19 = (struct s_1404af3d0_35 *)sub_145227ef0(((struct class_1466cb1e0 *)(*(uint64_u *)(local_30 + 352))));
                if (v19 == NULL) {
                    return 0.0f;
                }
                v18 = (struct s_1452b9240_0 *)v19->f0x4c0_64;
                if (v18 == NULL) {
                    return 0.0f;
                }
            }
            return sub_1452b9240(v18);
        }
        v5 = as_u32(1.0f / v11->f0x8_f32);
    }
    return as_f32(v5);
}

void sub_1404af550(struct s_145100c00_0 *a1, void *a2)
{
    sub_145100c00(a1, a2); return;
}

uint128_t sub_1404af560(struct s_1404af560_0 *a1, struct s_1404af560_1 *a2, uint128_t a3, uint128_t a4)
{
    struct s_1404af560_33 *v1, *v3, *v9;
    uint64_t v2, v8, v27, v28;
    struct s_1404af560_36 *v4;
    uint128_t v5, v14, v15, v21, v23, v35;
    struct s_144d9f880_0 *v6;
    void *v7, *v19, *v29, *v32;
    float v10, v11, v12, v13, v16, v17, v34;
    struct s_144d9f880_0 *v18;
    struct s_1404af560_34 *v20, *v22, *v33;
    int32_t v24, v26;
    struct s_1404af560_35 *v25;
    int64_t v30, v31;
    uint8_t local_88[44];

    v1 = ((struct s_1404af3d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (v1 == NULL) {
        return 0xbf800000;
    }
    v2 = VCALL(v1, 1)(v1);
    v3 = ((struct s_1404af3d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
    if (__builtin_expect(!!(v2 == *(uint64_u *)&g_146dd62a0), 0)) {
        v4 = (struct s_1404af560_36 *)sub_144c993a0(v3->f0x14_32, ((void *)(v3->f0x18_64)), a3, a4);
        if (v4 == NULL) {
            v5 = 0xbf800000;
        } else {
            v5 = v4->f0xc_32;
        }
    } else {
        v6 = (struct s_144d9f880_0 *)VCALL(v3, 1)(v3);
        v7 = *(ptr_u *)&g_146dd9630;
        v8 = sub_144d9f880(v6, v7);
        v9 = ((struct s_1404af3d0_33 *)(*(ptr_u *)(a1->f0x8_64 + 56)));
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            v10 = v9->f0x8_f32;
            v11 = 1.0f / v10;
            v12 = v11 * v9->f0xc_f32;
            if (a2->f0x19_8 != 1) {
                if (0.0f > as_f32((uint32_t)a3)) {
                    return 0xbf800000;
                }
                v13 = f32_fma(f32_round_floor((f32_min_x86(a2->f0x8_f32, as_f32((uint32_t)a3)) - v12) * v10), v11, v12);
                v14 = v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)(v13 < 0.0f), 0, 32), 0xbf800000, insert128(0x3f800000, as_u32(v13), 0, 32));
                v15 = insert128(0x3f800000, (uint32_t)-(int32_t)(v13 < as_f32((uint32_t)a4)), 0, 32);
            } else {
                v16 = a2->f0x8_f32;
                if (as_f32((uint32_t)a3) > v16) {
                    return 0xbf800000;
                }
                v17 = f32_fma(f32_round_ceil((f32_max_x86(0.0f, as_f32((uint32_t)a3)) - v12) * v10), v11, v12);
                v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v16 < v17), 0xbf800000, insert128(0x3f800000, as_u32(v17), 0, 32));
                v15 = insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) < v17), 0, 32);
            }
            v5 = v_select32x4(v15, 0xbf800000, v14);
        } else {
            v18 = (struct s_144d9f880_0 *)VCALL(v9, 1)(v9, v7);
            v19 = *(ptr_u *)&g_146dd9658;
            if ((uint8_t)sub_144d9f880(v18, v19) == 0) {
                return 0xbf800000;
            }
            v20 = (struct s_1404af560_34 *)a2->f0x20_64;
            if (v20 == NULL) {
                return 0xbf800000;
            }
            v21 = VCALL(v20, 4)(v20, v19);
            v22 = (struct s_1404af560_34 *)a2->f0x20_64;
            v23 = v_shuffle32x4(v21, VCALL(v22, 4)(v22), 0, 4, 2, 3);
            *(uint64_u *)local_88 = *(uint64_u *)(a2->f0x20_64 + 64);
            *(uint64_u *)&local_88[8] = 0xffffffff;
            *(uint64_u *)&local_88[16] = 0xffffffffffffffff;
            *(uint64_u *)&local_88[24] = 0;
            *(uint64_u *)&local_88[32] = (uint64_t)v_fcmp_olt32x4(0, v23) & (uint64_t)v_fdiv32x4(v_shuffle32x4(a3, a4, 0, 4, 2, 3), v23);
            *(uint32_u *)&local_88[40] = 0xcb00af1;
            sub_1452b8f90(((struct s_1452b8f90_0 *)(local_88)));
            for (;;) {
                v24 = *(uint32_u *)&local_88[8];
                if (__builtin_expect(!!(v24 < *(int32_u *)&local_88[16]), 0)) {
                    v5 = 0xbf800000;
                    break;
                }
                v25 = ((struct s_140014650_34 *)(*(ptr_u *)local_88));
                v26 = v25->f0x1c_32 & 0x7fffffff;
                if (v24 >= v26) {
                    v5 = 0xbf800000;
                    break;
                }
                v27 = v25->f0x20_64;
                if (v27 == 1) {
                    v5 = 0xbf800000;
                    break;
                }
                v28 = v27 + (uint64_t)v25;
                v29 = (void *)(v28 + 32);
                if (v28 == -32) {
                    v5 = 0xbf800000;
                    break;
                }
                v30 = (int32_t)(v24 + *(uint32_u *)&local_88[12]);
                v31 = v30 / (uint32_t)v26;
                if ((int32_t)v31 != v31) __trap("de");
                v32 = ((char *)(v29)) + (uint64_t)(uint32_t)(v30 % (uint32_t)v26) * 80;
                if ((uint8_t)sub_1452b9650(((struct s_1400525e0_35 *)(v32))) != 0) {
                    v33 = (struct s_1404af560_34 *)a2->f0x20_64;
                    v34 = *(float_u *)(((char *)(v32)) + 72);
                    v35 = VCALL(v33, 4)(v33);
                    v5 = insert128(v35, as_u32(as_f32((uint32_t)v35) * v34), 0, 32);
                    break;
                }
                sub_1455d2cb0(((struct s_1455d2cb0_0 *)(local_88)));
            }
        }
    }
    return v5;
}

struct class_14659e650 *class_1466935b8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9698));
}

struct class_14659e650 *class_14668d018__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146dd9630));
}

int32_t sub_1404af820(struct s_1404af820_0 *a1)
{
    struct s_1404af820_32 *v1, *v5;
    float v2, v3, v4, v7, v8, v9, v10, v11;
    uint32_t v6, v15;
    struct s_1404af820_33 *v12;
    int32_t v13, v14, v16, v21, v22;
    uint64_t v17, v18, v20;
    void *v19;
    uint8_t local_78[44];

    v1 = (struct s_1404af820_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return 0;
    }
    v2 = a1->f0xc_f32;
    v3 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v1, 4))(v1));
    v4 = v2 / v3;
    v5 = (struct s_1404af820_32 *)a1->f0x20_64;
    v6 = -(int32_t)(0.0f < v3);
    v7 = f32_fma(*(float_u *)&g_14abbef4c, a1->f0x10_f32, a1->f0xc_f32);
    v8 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5, v4));
    v9 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v8) & (uint128_t)as_u32(v7 / v8)));
    if (__builtin_expect(!!(a1->f0x18_8 != 1), 0)) {
        v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(1.0f, v9)));
    } else if (0.0f > v9) {
        v10 = v9 + f32_round_trunc(as_f32(as_u32(v9) ^ 0x80000000)) + 1.0f;
    } else if (!(v9 > 1.0f)) {
        v10 = v9;
    } else {
        v11 = v9 + -1.0f;
        v10 = v11 - f32_round_trunc(v11);
    }
    *(uint64_u *)local_78 = *(uint64_u *)(a1->f0x20_64 + 64);
    *(uint64_u *)&local_78[8] = 0xffffffff;
    *(uint64_u *)&local_78[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[32] = v6 & as_u32(v4);
    *(float_u *)&local_78[36] = v10;
    *(uint32_u *)&local_78[40] = 0x70196498;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_78)));
    v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
    v13 = *(uint32_u *)&local_78[8];
    v14 = v12->f0x1c_32 & 0x7fffffff;
    if (__builtin_expect(!!(((v13 >= v14) | (v13 < *(int32_u *)&local_78[16])) != 0), 1)) {
        return 0;
    }
    v15 = v13;
    v16 = v14;
    for (;;) {
        v17 = v12->f0x20_64;
        v18 = (uint64_t)&v12->f0x20_64 + v17;
        if (((v18 == 0) | (v17 == 1)) != 0) break;
        v19 = (void *)(v18 + (uint64_t)(uint32_t)((int32_t)(v15 + *(uint32_u *)&local_78[12]) % v16) * 80);
        if ((uint8_t)sub_1431a7410(((struct s_1400525e0_35 *)(v19))) != 0) {
            v20 = sub_1431a73e0(((struct s_1400525e0_35 *)(v19)));
            return v20;
        }
        sub_14549f490(((struct s_14549f490_0 *)(local_78)));
        v12 = ((struct s_140014650_34 *)(*(ptr_u *)local_78));
        v21 = *(uint32_u *)&local_78[8];
        v22 = v12->f0x1c_32 & 0x7fffffff;
        if (((v21 >= *(int32_u *)&local_78[16]) & (v21 < v22)) == 0) break;
        v15 = v21;
        v16 = v22;
    }
    return 0;
}

int8_t sub_1404af9f0(struct s_1404af9f0_0 *a1, struct s_1404af9f0_1 *a2, struct s_1404af9f0_2 *a3)
{
    uint32_t v1, v10, v15, v22, v28;
    float v2, v3, v7, v13, v14, v23;
    struct s_1404af9f0_34 *v4;
    struct s_1404af9f0_39 *v5;
    uint8_t v6, v8, v11, v12;
    struct s_1404af9f0_40 *v9;
    struct s_1404af9f0_35 *v16;
    struct s_1404af9f0_36 *v17;
    struct s_1404af9f0_37 *v18;
    struct s_1404af9f0_38 *v19;
    struct s_1402019d0_0 *v20;
    void *v21, *v27;
    uint128_t v24, v29, v30;
    struct s_1404af9f0_32 *v25;
    struct s_1404af9f0_33 *v26;
    uint64_t local_48;
    uint64_t local_40;

    v1 = a1->f0x98_32;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        if (v1 != 2) {
            a3->f0x0_32 = (uint32_t)sub_140a22eb0(a1);
            v2 = as_f32((uint32_t)sub_1404b0230(a1));
            a3->f0x4_f32 = v2;
            v3 = v2 - a3->f0x0_f32;
            a3->f0x8_f32 = v3;
            ((uint64_t (*)(FD_ANYARGS))sub_145100c20)(a1->f0x48_64, &local_48,   &v4);
            v5 = (struct s_1404af9f0_39 *)local_48;
            if (v5 == NULL) {
                v6 = 0;
                a3->f0x18_8 = v6;
            } else {
                v7 = v3 - (float)v5->f0x20_f64;
                if (!(1e-5f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
                    v8 = 0;
                    a3->f0x18_8 = v8;
                } else {
                    v9 = (struct s_1404af9f0_40 *)a2->f0x4b8_64;
                    if ((void *)v5 == v9) {
                        v10 = v9->f0xb4_32;
                        if (v10 == 0 || v9->f0xb8_32 < v10) {
                            v4 = (struct s_1404af9f0_34 *)sub_1450faf70(((struct s_140241470_32 *)(v5)));
                            if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 0)) {
                                v11 = 1;
                                a3->f0x18_8 = v11;
                                goto L_b23;
                            }
                        }
                    }
                    v4 = (struct s_1404af9f0_34 *)sub_144f609b0(a2->f0x80_64);
                    if (__builtin_expect(!!((uint8_t)(uint64_t)v4 == 0), 1)) {
                        v12 = 0;
                        a3->f0x18_8 = v12;
                    } else {
                        sub_14023e330(a2->f0x93c_32, ((void *)(a2->f0x940_64)), &local_40, a2->f0x9a8_32, 1, 0, 0, 0);
                        v4 = (struct s_1404af9f0_34 *)local_40;
                        a3->f0x18_8 = v4->f0x2c_32 == 1;
                    }
                }
            }
        L_b23:
            a3->f0xc_32 = a2->f0x460_32;
            v13 = a2->f0x470_f32;
            v14 = v13 * a2->f0x474_f32;
            a3->f0x10_f32 = v14;
            a3->f0x19_8 = v14 >= 0.0f;
            v15 = as_u32(v13);
            a3->f0x14_32 = v15;
            return 1;
        }
        v16 = (struct s_1404af9f0_35 *)sub_1404afee0(a1);
        if (v16 == NULL) {
            return 0;
        }
        sub_1404af550(((struct class_1463cda20 *)(a1->f0x48_64)), &local_48);
        v17 = (struct s_1404af9f0_36 *)local_48;
        v18 = (struct s_1404af9f0_37 *)sub_1404afe70(v17->f0x9f8_32, v17->f0x9fc_32);
        if (v18 == NULL) {
            return 0;
        }
        v19 = (struct s_1404af9f0_38 *)v18->f0x210_64;
        if (v19 == NULL) {
            return 0;
        }
        v20 = (struct s_1402019d0_0 *)v19->f0x50_64;
        v21 = (void *)sub_1402019d0(v20, v16->f0x8_32);
        if (v21 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1404afe50(v20, v16->f0x10_32, ((char *)((void *)a3)) + 24) != 0) {
            if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v19->f0x50_64)), v16->f0xc_32, ((char *)((void *)a3)) + 12, 0) != 0) {
                if ((uint8_t)sub_1404c8fd0(((struct class_14633aab0 *)(v19->f0x50_64)), v16->f0x14_32, ((char *)((void *)a3)) + 16, 0) != 0) {
                    a3->f0x20_64 = (uint64_t)v21;
                    a3->f0x0_32 = 0;
                    v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v21, 4))(v21);
                    a3->f0x4_32 = v22;
                    a3->f0x8_32 = v22;
                    v23 = a3->f0xc_f32;
                    v24 = VCALL(v21, 4)(v21,   &v4);
                    a3->f0xc_f32 = as_f32((uint32_t)v24) * v23;
                    a3->f0x19_8 = a3->f0x10_f32 >= 0.0f;
                    a3->f0x14_32 = 0x3f800000;
                    return 1;
                }
            }
        }
    } else {
        sub_1452b9230(((struct class_1463cda20 *)(a1->f0x48_64)), &local_48);
        v25 = (struct s_1404af9f0_32 *)local_48;
        v26 = (struct s_1404af9f0_33 *)sub_145227ef0(((struct class_1466cb1e0 *)(v25->f0x160_64)));
        if (v26 != NULL) {
            v27 = (void *)v26->f0x4c0_64;
            if (v27 != NULL) {
                a3->f0x20_64 = (uint64_t)v27;
                a3->f0x0_32 = 0;
                v28 = ((uint32_t (*)(FD_ANYARGS))VCALL(v27, 4))(v27);
                a3->f0x4_32 = v28;
                a3->f0x8_32 = v28;
                a3->f0x18_8 = v26->f0x500_8 & 1;
                ((void (*)(FD_ANYARGS))sub_1452cb800)(v26,   &v29);
                a3->f0xc_32 = v29;
                ((void (*)(FD_ANYARGS))sub_14503fbb0)(v26,   &v30);
                a3->f0x10_32 = v30;
                a3->f0x19_8 = as_f32((uint32_t)v30) >= 0.0f;
                v4 = (struct s_1404af9f0_34 *)v25->f0x8_64;
                v15 = v4->f0x5c_32;
                a3->f0x14_32 = v15;
                return 1;
            }
        }
    }
    return 0;
}

void sub_1404afd10(struct s_144d9e2f0_0 *a1, void *a2)
{
    uint64_t local_18;

    sub_140092750(&local_18, sub_144d9e2f0(a1, 0x400119e));
    sub_140014c20(((struct s_140014c20_0 *)(local_18)), a2, 0);
    return;
}

int8_t sub_1404afd50(struct s_145100c00_0 *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm3;
    struct s_1452b9240_0 *v1;
    float v2, v4, v5, v7, v9, v10, v11;
    void *v3;
    uint128_t v6, v8;
    uint32_t local_44;
    uint64_t local_40;

    sub_1452b9230(a1, &local_40);
    v1 = (struct s_1452b9240_0 *)sub_145229410(((struct s_140188290_32 *)(*(uint64_u *)(local_40 + 160))), ((uint64_t)(&local_40)), __noarg, ((void *)(a4)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = as_f32((uint32_t)sub_1452b9240(v1));
    if (1e-5f > v2) {
        return 0;
    }
    v3 = (void *)a6;
    local_44 = as_u32(v2 / as_f32(a5));
    sub_1404af060(&local_44, a3, xmm3, v3);
    v4 = *(float_u *)a2;
    v5 = as_f32(local_44);
    if (v4 > v5) {
        v6 = (uint128_t)as_u32(v4);
        for (;;) {
            v7 = as_f32((uint32_t)v6) * 0.5f;
            v8 = insert128(v6, as_u32(v7), 0, 32);
            if (v7 > v5) {
                v6 = v8;
            } else {
                break;
            }
        }
        v9 = as_f32((uint32_t)v6) - v5;
        v10 = v5 - v7;
    } else {
        v6 = (uint128_t)as_u32(v4);
        for (;;) {
            v11 = as_f32((uint32_t)v6) + as_f32((uint32_t)v6);
            v8 = insert128(v6, as_u32(v11), 0, 32);
            if (v5 > v11) {
                v6 = v8;
            } else {
                break;
            }
        }
        v9 = v5 - as_f32((uint32_t)v6);
        v10 = v11 - v5;
    }
    if (v9 > v10) {
        v6 = v8;
    }
    *(uint32_u *)a2 = v_select32x4(insert128(v6, (uint32_t)-(int32_t)(as_f32((uint32_t)v6) < as_f32((uint32_t)a3)), 0, 32), a3, insert128(xmm3, as_u32(f32_min_x86(as_f32((uint32_t)xmm3), as_f32((uint32_t)v6))), 0, 32));
    return 1;
}

int32_t sub_1404afe50(struct s_1404afe50_0 *a1, uint32_t a2, void *a3)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144e295e0(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, a3);
}

void *sub_1404afe70(uint32_t a1, uint32_t a2)
{
    struct s_1404afe70_32 *v1;
    uint32_t v2, v3, v4;
    void *v5, *v6;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab56668));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((a1 ^ v3) <= 0x1ffff && (v4 = v1->f0x30_32, (v3 & v4) == v4)) {
        v5 = (void *)v1->f0x0_64;
        if (v5 != NULL) {
            v6 = ((char *)(v5)) + v2 * v1->f0x8_32;
            if ((*(uint32_u *)(((char *)(v6)) + 208) & 0x7ff) == 141 && *(uint32_u *)(((char *)(v6)) + 416) == a2) {
                return v6;
            }
        }
    }
    return NULL;
}

void *sub_1404afee0(struct s_1404afee0_0 *a1)
{
    void *v1, *v4, *v5;
    struct s_144d9f880_0 *v2;
    uint64_t v3;
    struct s_144d9f880_0 *v6;

    v1 = *(ptr_u *)(a1->f0x8_64 + 56);
    v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
    v3 = sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9678)));
    v4 = *(ptr_u *)(a1->f0x8_64 + 56);
    if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
        v5 = ((char *)(v4)) + 16;
    } else {
        v6 = (struct s_144d9f880_0 *)VCALL(v4, 1)(v4);
        if (__builtin_expect(!!((uint8_t)sub_144d9f880(v6, ((void *)(*(uint64_u *)&g_146dd9698))) == 0), 0)) {
            v5 = NULL;
        } else {
            v5 = (void *)(*(uint64_u *)(a1->f0x8_64 + 56) + 8);
        }
    }
    return v5;
}

void sub_1404aff50(void *a1, void *a2)
{
    float v1, v5, v9, v13, v17, v21, v25, v29;
    uint128_t v2, v3, v4, v6, v7, v8, v10, v11, v12, v14, v15, v16, v18, v19, v20, v22, v23, v24, v26,
        v27, v28, v30, v31, v32;

    v1 = *(float_u *)(g_147599ec0 + ((uint64_t)*(uint8_t *)&g_147599ecc << 2));
    if (*(uint32_u *)&g_14aa43fe4 != 0) {
        v2 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa44430);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        if (v1 > v5) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14aa44414;
            v1 = v5;
        }
    }
    if (*(uint32_u *)&g_14aa44564 != 0) {
        v6 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa449b0);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
        if (v1 > v9) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14aa44994;
            v1 = v9;
        }
    }
    if (*(uint32_u *)&g_14aa44ae4 != 0) {
        v10 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa44f30);
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (v1 > v13) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14aa44f14;
            v1 = v13;
        }
    }
    if (*(uint32_u *)&g_14aa45064 != 0) {
        v14 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa454b0);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        if (v1 > v17) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14aa45494;
            v1 = v17;
        }
    }
    if (*(uint32_u *)&g_14aa455e4 != 0) {
        v18 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa45a30);
        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
        if (v1 > v21) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14aa45a14;
            v1 = v21;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa45b64 != 0), 0)) {
        v22 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa45fb0);
        v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
        if (v1 > v25) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14aa45f94;
            v1 = v25;
        }
    }
    if (__builtin_expect(!!(*(uint32_u *)&g_14aa460e4 != 0), 0)) {
        v26 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa46530);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        if (v1 > v29) {
            *(uint32_u *)a2 = *(uint32_u *)&g_14aa46514;
            v1 = v29;
        }
    }
    if (*(uint32_u *)&g_14aa46664 != 0 && (v30 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)&g_14aa46ab0), v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7), v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7)), v1 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))))) {
        *(uint32_u *)a2 = *(uint32_u *)&g_14aa46a94;
    }
    return;
}
