#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1402169a0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_1406251a0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/network/network_141a58580.h"
#include "americas/src/sub_story/game/audio/audio_1426a1e40.h"
#include "americas/src/sub_story/game/task/ai_142d07310.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_145130990.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145255c10.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"

int32_t sub_140cb90e0(struct s_141a58580_0 *a1, struct s_140cb90e0_1 *a2)
{
    uint64_t v1, v3, v4, v37, v39, v41;
    void *v2, *v5, *v6;
    struct s_140cb90e0_32 *v7;
    struct s_140cb90e0_33 *v8;
    struct s_140cb90e0_34 *v9;
    uint8_t v10, v11, v16, v22, v23, v30, v31, v32, v43;
    uint32_t v12, v29, v34, v35, v36, v38, v40;
    struct s_140cb90e0_35 *v13, *v14;
    uint128_t v15, v17, v19, v20, v21, v25, v27;
    bool v18, v28, v42;
    struct s_140cb90e0_37 *v24;
    float v26;
    struct s_140cb90e0_38 *v33;
    uint64_t local_140;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[64];

    v1 = a2->f0x8_64;
    local_140 = (uint64_t)a2;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    v3 = 6;
    v4 = 0;
    do {
        v5 = (void *)a1 + (v3 << 4);
        v6 = v5 + 12;
        if (*(uint8_t *)v6 != 1) goto continue_b18;
        v7 = *(ptr_u *)v5;
        if (__builtin_expect(!!(v7 != NULL), 1)) {
            v8 = (struct s_140cb90e0_33 *)sub_1401eddf0(v7);
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                v9 = (struct s_140cb90e0_34 *)sub_144ed0b20(v7->f0xc_32);
                if (v9 == NULL) {
                    v10 = v7->f0x18_8;
                    *(uint8_t *)v6 = v10 & 1;
                    v4 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | v10) & 1);
                    goto continue_b18;
                }
                if (__builtin_expect(!!(VCALL(v9, 2)(v9)   == 0), 1)) {
                    v11 = 0;
                } else if (*(uint8_t *)(VCALL(v9, 2)(v9)   + 48) != 3) {
                    v11 = 0;
                } else {
                    v12 = *(uint32_u *)(VCALL(v9, 2)(v9)   + 156);
                    v13 = (struct s_140cb90e0_35 *)sub_144dd7510(v12);
                    if (v13 != NULL) {
                        v14 = (struct s_140cb90e0_35 *)sub_144ef4370(v13->f0x9c_32);
                        if (v14 == NULL) {
                            v11 = 0;
                        } else {
                            ((uint128_t (*)(FD_ANYARGS))sub_140ac7d50)(v14,   &v15);
                            local_118 = *(uint128_t *)((void *)v13 + 112);
                            sub_144dc3790(&local_118, local_e8);
                            sub_14060d1c0(local_d8, local_e8);
                            sub_145224ba0(local_d8, VCALL(v9, 2)(v9), 0);
                            v11 = (uint8_t)sub_145224d20(v2, local_d8, v15, 1, 0);
                        }
                    } else {
                        v11 = 0;
                    }
                }
                local_128 = *(uint128_t *)(v2 + 112);
                sub_144dc3790(&local_128, &local_f8);
                local_138 = *(uint128_t *)((void *)v8 + 112);
                sub_144dc3790(&local_138, &local_108);
                v16 = v9->f0x215_8;
                v17 = v_fsub32x4(local_108, local_f8);
                v18 = (int32_t)v9->f0x208_32 < 2;
                v19 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                if ((v16 & 4) == 0) {
                    if (((v16 >> 1) & v18) == 0) {
                        v22 = ~v11;
                        v11 = v22;
                        if ((v22 & ((v16 & 8) == 0)) != 0) {
                            v23 = 0;
                            goto L_b13;
                        }
                    }
                }
                v24 = (struct s_140cb90e0_37 *)local_140;
                ((uint64_t (*)(FD_ANYARGS))sub_140cb94f0)(v24->f0x198_64, v2, v8,   &v25);
                v26 = f32_max_x86(as_f32((uint32_t)sub_140cb97b0(v24->f0x198_64, v2, v8)), as_f32((uint32_t)v25));
                v27 = (uint128_t)as_u32(v26 * v26);
                v23 = (v_fcmp_uge32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v21) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            L_b13:
                v28 = (uint8_t)sub_144e52850(v8->f0x9c_32) != 0;
                if (v28) {
                    v29 = 0x43c80000;
                } else {
                    v29 = 0x42c80000;
                }
                if (v28) {
                    v30 = sub_1452e6fb0(v8, 0, 0) != 0;
                } else {
                    v30 = 0;
                }
                if (__builtin_expect(!!(v23 == 0), 1)) {
                    v31 = 1;
                    *(uint8_t *)v6 = v31 & 1;
                    v4 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | v31) & 1);
                    goto continue_b18;
                }
                v32 = ((uint8_t)movemask32x4(v_fcmp_uge32x4(v21, v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0))) == 0) | v30;
                sub_140cb9930(a1, v2, v8, *(uint32_u *)(v5 + 8));
                *(uint8_t *)v6 = v32 & 1;
                v4 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | v32) & 1);
                goto continue_b18;
            }
            sub_14048aae0(v7);
            v33 = *(ptr_u *)&g_14a02df88;
            v34 = ((uint64_t)v7 - v33->f0x0_64) / v33->f0x8_32;
            v35 = (*(uint32_u *)(v33->f0x28_64 + ((uint64_t)v34 << 2)) & 0xfffe0000) | v34;
            v36 = v35 < 0xfffe0000 ? v35 + 0x20000 : (v34 & 0x1ffff) | 0x20000;
            v37 = v33->f0x20_64;
            v38 = atomic_add32((uint64_t)&v33->f0x10_32, 0xffffffff);
            v39 = v36 & 0x1ffff;
            v40 = v36 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v33->f0x28_64 + (v39 << 2)) = ((uint32_t)v37 & 0x1ffff) | v40;
                v41 = atomic_cas64((uint64_t)&v33->f0x20_64, v37, ((v37 & 0xffffffff00000000) | v39) + 0x100000000);
                v42 = v37 == v41;
                if (v37 != v41) {
                    v37 = v42 ? v37 : v41;
                } else {
                    break;
                }
            }
            if (v33->f0x18_64 != 0) {
                sub_140189080(v33, v7);
            }
        }
        *(uint64_u *)v5 = 0;
        *(uint32_u *)(v5 + 8) = 0;
        v43 = 0;
        *(uint8_t *)v6 = v43 & 1;
        v4 = (v4 & 0xffffffffffffff00) | (((uint8_t)v4 | v43) & 1);
    continue_b18:
        v3 = v3 - 1;
    } while (v3 != -1);
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

uint64_t sub_140cb94f0(struct s_140cb95f0_0 *a1, struct s_140cb94f0_1 *a2, struct s_140cb94f0_1 *a3)
{
    uint32_t v1, v2, v5;
    struct s_140cb94f0_32 *v3;
    struct s_140cb94f0_1 *v4;
    struct s_1406b8d70_0 *v6;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!(sub_144fab120(v1) == 0), 1)) {
        return sub_140cb9570(a1, a2, a3);
    }
    v2 = v1;
    for (;;) {
        v3 = (struct s_140cb94f0_32 *)sub_144fa1860(v2);
        if (v3 == NULL) break;
        v4 = (struct s_140cb94f0_1 *)v3->f0xfd8_64;
        if (v4 == NULL) break;
        v5 = v4->f0x9c_32;
        v6 = (struct s_1406b8d70_0 *)sub_144fab120(v5);
        if (v6 == NULL) break;
        a1 = (struct s_140cb95f0_0 *)sub_1406b8d70(v6);
        v2 = v5;
        a3 = a2;
        a2 = v4;
    }
    return sub_140cb9570(a1, a2, a3);
}

float sub_140cb9570(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3)
{
    struct s_140cb9570_32 *v1;
    float v2, v3;

    v1 = (struct s_140cb9570_32 *)sub_140cb95f0(a1, a2, a3);
    v2 = v1->f0x10_f32;
    v3 = as_f32((uint32_t)sub_140cb95b0(v1->f0x2c_32, a2)) * v2;
    return v3;
}

float sub_140cb95b0(uint128_t a1, struct s_140cb95b0_1 *a2)
{
    if (a2 != NULL) {
        if (__builtin_expect(!!(!(1e-6f > as_f32((uint32_t)a1))), 1)) {
            return sub_145255c10(a2->f0xf8_16, 1.0f - as_f32((uint32_t)a1), insert128(a1, as_u32(as_f32((uint32_t)a1) + 1.0f), 0, 32));
        }
    }
    return 1.0f;
}

void *sub_140cb95f0(struct s_140cb95f0_0 *a1, struct s_140cb95f0_1 *a2, uint64_t a3)
{
    uint32_t v1, v5;
    struct s_140cb95f0_32 *v2;
    uint64_t v3, v8;
    struct s_140cb95f0_33 *v4;
    struct s_140cb95f0_34 *v6;
    uint16_t v7, v9;
    struct s_140cb95f0_35 *v10;
    struct class_146600350 *v11;
    uint8_t local_130[258];

    *(uint16_u *)local_130 = 0;
    *(uint8_t *)&local_130[2] = 1;
    *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_130[72] = 0;
    *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_130[112] = 0;
    *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_130, 0, a2);
    sub_144ed0120(local_130, 1, a3);
    v1 = a1->f0x218_32;
    v2 = (struct s_140cb95f0_32 *)sub_140cb9720(a2->f0x9c_32);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_140cb95f0_33 *)v2->f0x78_64;
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            v5 = v4->f0x8_32;
            if (v5 == 0) {
                v3 = v1;
            } else {
                v3 = v5;
            }
        } else {
            v3 = v1;
        }
    }
    v6 = (struct s_140cb95f0_34 *)((void * (*)(FD_ANYARGS))sub_140cb9740)(v3, 1);
    if (v6 == NULL) {
        return (void *)&g_147c2ee38;
    }
    v7 = v6->f0x8_16;
    if (v7 == 0) {
        return (void *)&g_147c2ee38;
    }
    v8 = 0;
    v9 = v7;
    do {
        v10 = *(ptr_u *)(v6->f0x0_64 + (v8 << 3));
        if (v10 == NULL) goto continue_b10;
        v11 = (struct class_146600350 *)v10->f0x8_64;
        if (v11 == NULL) {
            return (void *)v10;
        }
        if ((uint8_t)sub_14519fae0(v11, local_130) != 0) {
            return (void *)v10;
        }
        v9 = v6->f0x8_16;
    continue_b10:
        v8 = v8 + 1;
    } while (v8 < v9);
    return (void *)&g_147c2ee38;
}

void *sub_140cb9720(uint32_t a1)
{
    return *(ptr_u *)(sub_144e59150(a1) + 136);
}

void *sub_140cb9740(uint32_t a1)
{
    struct s_140cb9740_32 *v1;
    uint16_t v2;
    struct s_140cb9740_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    v1 = *(ptr_u *)&g_147c2ee68;
    v2 = v1->f0x20_16;
    if (v2 == 0) {
        return NULL;
    }
    v3 = (struct s_140cb9740_33 *)v1->f0x18_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_140cb9740_33 *)(v8 < a1 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v5->f0x0_32 == a1) {
        return (void *)v5->f0x8_64;
    }
    return NULL;
}

float sub_140cb97b0(struct s_140cb97b0_0 *a1, struct s_140cb97b0_1 *a2, struct s_140cb97b0_2 *a3)
{
    uint32_t v1, v4, v9;
    void *v2;
    struct s_140cb97b0_32 *v3;
    uint128_t v5;
    struct s_140cb97b0_33 *v6;
    struct s_140cb97b0_34 *v7;
    struct s_1406b8d70_0 *v8;

    if (a1->f0x16_8 != 1) {
        return 0.0f;
    }
    if (a2 == NULL) {
        return sub_140cb98f0(a1, a2, a3);
    }
    v1 = a2->f0x9c_32;
    v2 = (void *)sub_144e23bb0(v1);
    if (__builtin_expect(!!(v2 != NULL), 1)) {
        v3 = (struct s_140cb97b0_32 *)sub_145130f70(v2, 1);
        if (v3 != NULL && (v3->f0x5a_8 & 0x40) != 0) {
            return 0.0f;
        }
    }
    if (a3 == NULL) {
        v4 = v1;
        v5 = 0x7f7fffff;
    } else if ((uint8_t)sub_1450db1b0(v1) != 0) {
        if (__builtin_expect(!!(sub_144fab120(a3->f0x9c_32) == 0), 1)) {
            v4 = v1;
            v5 = 0x7f7fffff;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_142d07450)(a1, a2, a3,   &v5);
            v4 = a2->f0x9c_32;
        }
    } else {
        v4 = v1;
        v5 = 0x7f7fffff;
    }
    if (__builtin_expect(!!(sub_144fab120(v4) == 0), 1)) {
        return sub_140cb98f0(a1, a2, a3);
    }
    v6 = (struct s_140cb97b0_33 *)sub_144fa1860(v4);
    if (v6 == NULL) {
        return sub_140cb98f0(a1, a2, a3);
    }
    v7 = (struct s_140cb97b0_34 *)v6->f0xfd8_64;
    if (v7 != NULL) {
        v8 = (struct s_1406b8d70_0 *)sub_144fab120(v7->f0x9c_32);
        if (v8 != NULL) {
            if (*(uint8_t *)(sub_1406b8d70(v8) + 22) != 0) {
                v9 = as_u32(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)sub_140cb97b0(sub_1406b8d70(v8), v7, a2))));
                return as_f32(v9);
            }
        }
    }
    return sub_140cb98f0(a1, a2, a3);
}

float sub_140cb98f0(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3)
{
    struct s_140cb98f0_32 *v1;
    float v2, v3;

    v1 = (struct s_140cb98f0_32 *)sub_140cb95f0(a1, a2, a3);
    v2 = v1->f0x14_f32;
    v3 = as_f32((uint32_t)sub_140cb95b0(v1->f0x2c_32, a2)) * v2;
    return v3;
}

void sub_140cb9930(struct s_141a58580_0 *a1, struct s_140cb9930_1 *a2, struct s_140625430_1 *a3, uint32_t a4)
{
    uint32_t v1;
    struct s_140625430_0 *v2;
    uint64_t v3, v4;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if ((uint8_t)sub_141a58580(a1, a2, a3, a4) == 0) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_140625430_0 *)sub_144fa1860(v1);
    v3 = sub_144da10f0(v1);
    if (__builtin_expect(!!((uint8_t)sub_144fe0120(a2, a3, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0), 0)) {
        return;
    }
    v4 = sub_140625430(v2, a3);
    if (v3 != 0 && (uint8_t)v4 != 0) {
        if ((uint32_t)sub_144e92640(v3 + 848, 402) != -1) {
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_1426a2770;
            *(ptr_u *)local_50 = a2;
            *(ptr_u *)&local_50[8] = a3;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_40);
        }
    }
    return;
}
