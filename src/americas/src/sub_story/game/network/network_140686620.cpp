#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/scene/scene_1401f6780.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/network/network_1406888d0.h"
#include "americas/src/sub_story/game/stats/stats_141baa840.h"
#include "americas/src/sub_story/game/network/network_142962a80.h"
#include "americas/src/sub_story/game/renderer/renderer_143ae6420.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/peds/peds_145270d90.h"
#include "americas/src/sub_story/game/task/ai_145310bd0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_145365270.h"
#include "americas/src/sub_story/game/script/script_1454aa3e0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void *class_146340920::vf1(void *a2, struct s_1400f0f10_33 *a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(a3->f0x29_8 == 1), 0)) {
        v1 = (uint8_t)sub_1406885b0(((struct s_1400c87d0_33 *)(this)), ((struct s_1406885b0_1 *)(a3)));
    } else {
        v1 = 0;
    }
    *(uint8_t *)a2 = v1;
    return a2;
}

void sub_140686650(struct s_140686650_0 *a1, struct s_140686650_1 *a2)
{
    uint64_t v1;
    struct s_140686650_33 *v2;
    struct s_140686650_34 *v3;
    struct s_140687010_0 *v4;
    void *v5;

    v1 = ((uint64_t)(sub_145310cd0(a1->f0x8_64)));
    v2 = (struct s_140686650_33 *)sub_145365270(*(uint64_u *)(a1->f0x40_64 + 24));
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = (struct s_140686650_34 *)sub_1454aa3e0(v2->f0x2c_32);
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_140687010_0 *)sub_144fbbe70(v3->f0x9c_32);
        }
    } else {
        v3 = NULL;
        v4 = NULL;
    }
    a2->f0x0_64 = v1;
    a2->f0x10_64 = (uint64_t)a1;
    a2->f0x8_64 = (uint64_t)v3;
    a2->f0x18_64 = (uint64_t)v4;
    a2->f0x28_8 = (uint8_t)sub_1406868c0(a1);
    v5 = ((char *)((void *)a2)) + 48;
    sub_140687010(a1, ((struct s_140001550_33 *)(v5)));
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_140687010(v4, ((struct s_140001550_33 *)(v5))); return;
    }
    return;
}

void *sub_140686700(uint64_t a1)
{
    uint32_t v1, v2, v4, v7, v9, v10, v13, v15, v16, v17, v18, v20, v22, v24;
    bool v3, v21, v26, v30;
    void *v5, *v6, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v19;
    int64_t v23, v25, v27, v28, v29;
    uint64_t local_38;

    v1 = *(uint32_u *)&g_147c22980;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_147c22980, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_147c22880;
            if (v4 == 0) {
                v5 = NULL;
                sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                return v5;
            }
            v6 = *(ptr_u *)&g_147c22888;
            v7 = v4 - 1;
            v8 = (uint8_t)a1 & 0x7f;
            v9 = (uint32_t)a1 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 272;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v13 != 0), 0)) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    for (;;) {
                        v16 = ctz32(v15);
                        if (*(uint64_u *)(((char *)(v14)) + (v16 << 4)) == a1) {
                            v17 = (v10 << 4) | v16;
                            if (v17 == -1) {
                                v5 = NULL;
                                sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                                return v5;
                            }
                            v5 = *(ptr_u *)(((char *)(v6)) + (uint64_t)(v17 >> 4) * 272 + ((v16 & 0xf) << 4) + 24);
                            sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                            return v5;
                        }
                        v18 = (v15 - 1) & v15;
                        if (v18 == 0) break;
                        v15 = v18;
                    }
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                    v5 = NULL;
                    sub_140323580(((struct s_14002cd70_36 *)(&g_147c22980)));
                    return v5;
                }
                v9 = v10 + 1;
            }
        } else {
            v19 = v1;
            v20 = atomic_cas32((uint64_t)&g_147c22980, v1, v1 + 256);
            v21 = v1 == v20;
            if (v1 != v20) {
                v1 = v21 ? v19 : (uint64_t)v20;
                continue;
            }
            v22 = ((uint32_t)*(uint64_u *)&g_147c22988 >> 7) & 0xffffff;
            if (v22 != 0) {
                v23 = *(uint64_u *)&g_147c22988;
                v24 = v22;
                for (;;) {
                    if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                        pause();
                        v23 = *(uint64_u *)&g_147c22988;
                    } else {
                        v25 = atomic_cas64((uint64_t)&g_147c22988, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                        v26 = v23 == v25;
                        v27 = v26 ? v23 : v25;
                        if (v23 == v27) goto L_b17;
                        v23 = v27;
                    }
                    if (v24 == 1) break;
                    v24 = v24 - 1;
                }
            }
            v28 = *(uint64_u *)&g_147c22988;
            do {
                local_38 = v28;
                for (; v28 <= 4294967295; v28 = local_38) {
                    if ((uint8_t)sub_140006180(&g_147c22988, 1, &local_38) != 0) goto L_b17;
                }
                v29 = atomic_cas64((uint64_t)&g_147c22988, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                v30 = v28 == v29;
                v28 = v30 ? v28 : v29;
            } while (local_38 != (uint64_t)v28);
        L_b17:
            v1 = v19;
        }
    }
}

int8_t sub_1406868c0(struct s_1406868c0_0 *a1)
{
    int8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30;
    uint128_t local_b8;
    uint8_t local_a8[64];
    uint8_t local_68[32];

    if (__builtin_expect(!!(sub_145310cd0(a1->f0x8_64) == 0), 0)) {
        v1 = 0;
    } else {
        sub_144f2b0e0(&local_b8);
        v2 = local_b8;
        if (__builtin_expect(!!((uint8_t)sub_140686ad0(*(uint16_u *)(a1->f0x50_64 + 6)) < 2), 0)) {
            *(uint64_u *)local_68 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_68[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_68[24] = 0xff7fffffff7fffff;
            *(v256_u *)local_a8 = v256(0, 0, 0, 0);
            *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_a8 = 0x3f800000;
            *(uint32_u *)&local_a8[20] = 0x3f800000;
            *(uint32_u *)&local_a8[40] = 0x3f800000;
            sub_140688820(a1, local_68, local_a8);
            v3 = *(uint128_t *)local_a8;
            v4 = *(uint128_t *)&local_a8[32];
            v5 = *(uint128_t *)&local_a8[16];
            v6 = *(uint32_u *)&local_a8[56];
            v7 = v_shuffle32x4(v3, v4, 0, 4, 1, 5);
            v8 = v_shuffle32x4(v5, 0, 0, 4, 1, 5);
            v9 = v_shuffle32x4(v_shuffle32x4(v3, v4, 2, 6, 3, 7), v_shuffle32x4(v5, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v10 = v_shuffle32x4(v7, v8, 0, 4, 1, 5);
            v11 = v_shuffle32x4(v7, v8, 2, 6, 3, 7);
            v12 = *(uint32_u *)&local_a8[48];
            v13 = *(uint32_u *)&local_a8[52];
            v14 = v_fmuladd32x4(v_fneg32x4(v9), v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v11, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmul32x4(v10, v_shuffle32x4(v12, v12, 0, 0, 0, 0)))));
            v15 = v_fsub32x4(*(uint128_t *)local_68, v14);
            v16 = v_fsub32x4(*(uint128_t *)&local_68[16], v14);
            v17 = (uint32_t)v2;
            v18 = v_shuffle32x4(v_fmuladd32x4(v9, v_shuffle32x4(v2, v2, 2, 2, 6, 6), v_fmuladd32x4(v11, v_shuffle32x4(v2, v2, 1, 1, 5, 5), v_fmul32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0)))), 0x3e800000, 0, 1, 2, 4);
            v19 = v_fmul32x4(v18, v18);
            v20 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v15, v16), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v16, v15), v18) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 3, 3, 7, 7));
        } else {
            v24 = v_shuffle32x4(v2, 0x3e800000, 0, 1, 2, 4);
            *(uint128_t *)local_a8 = 0;
            sub_140686af0(a1, local_a8);
            v25 = *(uint128_t *)local_a8;
            v26 = v_fsub32x4(v25, v24);
            v27 = v_fadd32x4(v25, v24);
            v28 = v_fmul32x4(v27, v27);
            v29 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v23 = v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)), v_shuffle32x4(v28, v28, 3, 3, 7, 7));
        }
        v1 = (v23 & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v1;
}

int32_t sub_140686ad0(uint64_t a1)
{
    return ((uint8_t)a1 & 2) != 0 ? 0 : (uint32_t)(uint8_t)(((uint16_t)((uint32_t)a1 & 4) == 0) + 1);
}

void sub_140686af0(struct s_140686af0_0 *a1, void *a2)
{
    struct s_140686af0_32 *v1;
    struct s_140686af0_33 *v2;
    uint128_t v3, v4, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41;
    float v7;
    uint8_t local_108[64];

    v1 = (struct s_140686af0_32 *)sub_145310cd0(a1->f0x8_64);
    sub_145310bd0(a1, local_108);
    v2 = (struct s_140686af0_33 *)a1->f0x50_64;
    v3 = *(uint128_t *)local_108;
    v4 = *(uint128_t *)&local_108[16];
    v5 = *(uint128_t *)&local_108[32];
    v6 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v7 = v2->f0x5c_f32;
    sub_145310bd0(a1, local_108);
    v8 = *(uint128_t *)&local_108[48];
    v9 = *(uint128_t *)(v1->f0x20_64 + 32);
    if (!(1e-6f > f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7))) {
        v10 = (uint128_t)as_u32(v7);
    } else {
        v10 = sub_140686df0(a1->f0x8_64);
    }
    v11 = v_shuffle32x4(v5, v_shuffle32x4(v3, v4, 0, 5, 2, 3), 4, 5, 2, 3);
    v12 = v_shuffle32x4(v_shuffle32x4(v3, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
    v13 = v_shuffle32x4(v12, v12, 1, 2, 4, 4);
    v14 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
    v15 = v_fadd32x4(v14, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
    v16 = (uint32_t)v_fcmp_olt32x4(0, v15);
    v17 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v14), v15, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v18 = rsqrtps(v17);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v5, v5, 2, 2, 6, 6);
    v21 = v_shuffle32x4(v4, v4, 1, 1, 5, 5);
    v22 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v23 = (uint32_t)v3;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = v_fsub32x4(v22, v13);
    v26 = v_fadd32x4(v13, v22);
    v27 = (uint32_t)v19;
    v28 = v_shuffle32x4(v26, v25, 0, 5, 2, 3);
    v29 = v_shuffle32x4(v26, v25, 4, 1, 2, 3);
    v30 = v_select32x4(v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v25, v17, 0, 1, 2, 7), v_shuffle32x4(v19, v19, 3, 3, 7, 7)), v_select32x4(v_fcmp_olt32x4(v24, v20) & v_fcmp_olt32x4(v21, v20), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v26, v25, 1, 0, 6, 6), v17, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v28, v28, 1, 2), v17, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v17, 4, 1, 2, 3)))));
    v31 = v_fadd32x4(v9, v6);
    v32 = v_fadd32x4(v30, v30);
    v33 = v_shuffle32x4(v30, v30, 3, 3, 7, 7);
    v34 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
    v35 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v37 = v_fmuladd32x4(v34, v32, v_fmul32x4(v36, v33));
    v38 = v_fneg32x4(v_shuffle32x4(v32, v32, 2, 0, 5, 7));
    v39 = v_fmuladd32x4(v38, v33, v_fmul32x4(v35, v32));
    v40 = v_fmuladd32x4(v38, v34, v_fneg32x4(v_fmuladd32x4(v36, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v41 = (uint32_t)v31;
    *(uint128_t *)a2 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v31, v31, 2, 2, 6, 6), v_shuffle32x4(v40, v_shuffle32x4(v37, v39, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v31, v31, 1, 1, 5, 5), v_shuffle32x4(v37, v_shuffle32x4(v39, v40, 0, 5, 2, 3), 4, 5, 2, 3), v_fmuladd32x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_shuffle32x4(v39, v_shuffle32x4(v40, v37, 0, 5, 2, 3), 4, 5, 2, 3), v8))), v10, 0, 1, 2, 4);
    return;
}

float sub_140686df0(uint64_t a1)
{
    float v1;
    uint8_t local_28[20];

    sub_140686e30(a1, local_28);
    v1 = *(float_u *)&local_28[16] - *(float_u *)local_28;
    return f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000))), v1);
}

void sub_140686e30(uint64_t a1, void *a2)
{
    struct s_140686e30_32 *v1;
    struct s_140686e30_33 *v2;
    uint64_t v3, v13, v18, v21;
    uint128_t v4, v5, v9, v16, v17;
    struct s_140686e30_34 *v6;
    struct s_140686e30_35 *v7;
    void *v8, *v10, *v19;
    struct s_140686e30_37 *v11;
    uint16_t v12;
    uint32_t v14, v20;
    uint8_t v15;

    v1 = (struct s_140686e30_32 *)sub_145310cd0(a1);
    v2 = (struct s_140686e30_33 *)v1->f0x20_64;
    if (v2 != NULL) {
        v3 = v2->f0x60_64;
        if (v3 == 0x3e4ccef994e09b86) {
            v4 = 0xc0e9999a00000000;
            v5 = u128(0x3fcccccd40733333, 0xc0db33333fcccccd);
        } else {
            if (v3 != 0x9b7b72fb6eb8dbd0) goto L_b4;
            v4 = u128(0xbfcccccd00000000, 0xc0e9999abfcccccd);
            v5 = u128(0x40733333, 0xc0db333300000000);
        }
        *(uint128_t *)a2 = v4;
        *(uint128_t *)(((char *)(a2)) + 16) = v5;
        return;
    }
L_b4:
    v6 = (struct s_140686e30_34 *)sub_144e258f0(v1);
    if (v6 != NULL) {
        v7 = (struct s_140686e30_35 *)v6->f0x1a8_64;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(v7->f0x10_64 + 32);
            v9 = *(uint128_t *)(((char *)(v8)) + 32);
            *(uint128_t *)a2 = *(uint128_t *)(((char *)(v8)) + 48);
            v10 = ((char *)(a2)) + 16;
            v11 = (struct s_140686e30_37 *)v6->f0x170_64;
            *(uint128_t *)v10 = v9;
            if (v11 == NULL || v11->f0x154_16 == v11->f0x188_16) {
                return;
            }
            v12 = v7->f0x36_16;
            if (v12 == 0) {
                v13 = 0;
            } else {
                v13 = 0;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))VCALL(v6, 129))(v6, (uint32_t)v13)   != 0xffff) break;
                    v14 = (uint32_t)v13 + 1;
                    if (v12 == (uint16_t)v14) {
                        return;
                    }
                    v13 = v14;
                }
            }
            if ((uint16_t)v13 >= v12) {
                return;
            }
            v15 = 0;
            v16 = 0;
            v17 = 0;
            for (;;) {
                v18 = v7->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v13 * 5) << 4);
                if (*(uint16_u *)(v18 + 74) != 0xffff) {
                    if ((uint8_t)sub_144e3f970(((struct s_140007c20_0 *)(v6->f0x170_64)), *(uint16_u *)(v18 + 72)) == 0) {
                        v19 = *(ptr_u *)(v18 + 48);
                        v16 = v_fmin_x86_32x4(v16, *(uint128_u *)(((char *)(v19)) + 48));
                        v17 = v_fmax_x86_32x4(v17, *(uint128_u *)(((char *)(v19)) + 32));
                    } else {
                        v15 = 1;
                    }
                }
                do {
                    v20 = v13 + 1;
                    if ((uint16_t)v20 < v12) goto continue_140686fbd;
                    if ((v15 & 1) == 0) {
                        return;
                    }
                    *(uint128_t *)a2 = v16;
                    *(uint128_t *)v10 = v17;
                    return;
                continue_140686fbd:
                    v21 = VCALL(v6, 129)(v6, v20);
                    v13 = (uint32_t)v13 + 1;
                } while ((uint16_t)v21 == 0xffff);
            }
        }
    }
    if (v2 != NULL) {
        *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v2)) + 48);
        *(uint128_t *)(((char *)(a2)) + 16) = *(uint128_t *)(((char *)((void *)v2)) + 64);
        return;
    }
    __trap("bp");
}

void *class_146340940::vf1(void *a2, struct s_1406885b0_1 *a3)
{
    *(uint8_t *)a2 = (uint8_t)sub_1406885b0(((struct s_1400c87d0_33 *)(this)), a3);
    return a2;
}

void sub_140687010(struct s_140687010_0 *a1, struct s_140687010_1 *a2)
{
    struct s_140687010_32 *v1;
    struct s_140687010_33 *v2;
    struct s_140687010_34 *v3;
    struct s_140687010_35 *v4;
    uint128_t v5, v6, v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v93, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108,
        v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160;
    uint32_t v10, v11, v92, v161;
    bool v12;
    uint64_t v25, v26, v94, v95;
    void *v27;
    struct class_1462e6510 *v96;
    uint8_t local_82a8[240];
    uint128_t local_81b8;
    uint8_t local_81a8[64];
    uint8_t local_8168[32];
    uint128_t local_8148;
    uint128_t local_8138;
    uint8_t local_8128[64];
    uint8_t local_80e8[16384];
    uint8_t local_40e8[16384];

    __chkstk();
    v1 = (struct s_140687010_32 *)sub_145310cd0(a1->f0x8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14ab72e08));
    v3 = ((struct s_140687010_33 *)(*(ptr_u *)&g_14a9ec940));
    sub_144fbe280(a1, local_8128);
    v4 = (struct s_140687010_35 *)v1->f0x20_64;
    v5 = v4->f0x20_32;
    v6 = v4->f0x24_32;
    v7 = v4->f0x28_32;
    v8 = (uint128_t)as_u32(v4->f0x2c_f32 * 4.0f);
    v9 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)&local_8128[32], v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)&local_8128[16], v_fmuladd32x4(*(uint128_t *)local_8128, v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)&local_8128[48])));
    if (v2->f0x50_32 == (uint32_t)v2->f0x54_8 << 2) {
        v10 = 0;
    } else {
        local_8138 = v9;
        v10 = (uint32_t)sub_144f8d270(((struct s_1400f70b0_0 *)(v2)), &local_8138, v8, local_40e8, 1024, 0);
    }
    if (v3->f0x50_32 == (uint32_t)v3->f0x54_8 << 2) {
        v11 = 0;
    } else {
        local_8148 = v9;
        v11 = (uint32_t)sub_144f8d270(((struct s_1400f70b0_0 *)(v3)), &local_8148, v8, local_80e8, 1024, 0);
    }
    *(uint64_u *)local_8168 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_8168[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_8168[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_8168[24] = 0xff7fffffff7fffff;
    local_81b8 = 0;
    if (__builtin_expect(!!((int32_t)v10 <= 0 && (int32_t)v11 <= 0), 1)) {
        return;
    }
    v12 = (uint8_t)sub_140686ad0(*(uint16_u *)(a1->f0x50_64 + 6)) < 2;
    if (__builtin_expect(!!(v12), 0)) {
        *(v256_u *)local_81a8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_81a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_81a8 = 0x3f800000;
        *(uint32_u *)&local_81a8[20] = 0x3f800000;
        *(uint32_u *)&local_81a8[40] = 0x3f800000;
        sub_140688820(a1, local_8168, local_81a8);
        v13 = *(uint128_t *)local_81a8;
        v14 = *(uint128_t *)&local_81a8[32];
        v15 = *(uint128_t *)&local_81a8[16];
        v16 = v_shuffle32x4(v15, 0, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v13, v14, 0, 4, 1, 5);
        *(uint128_t *)&local_82a8[192] = v13;
        *(uint128_t *)&local_82a8[224] = v15;
        v18 = *(uint32_u *)&local_81a8[56];
        *(uint128_t *)&local_82a8[176] = v14;
        v19 = *(uint32_u *)&local_81a8[48];
        v20 = *(uint32_u *)&local_81a8[52];
        v21 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v13, v14, 2, 6, 3, 7), v_shuffle32x4(v15, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v16, 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0)))));
        v22 = v_fsub32x4(*(uint128_t *)local_8168, v21);
        v23 = v_fsub32x4(*(uint128_t *)&local_8168[16], v21);
    } else {
        sub_140686af0(a1, &local_81b8);
        *(uint128_t *)&local_82a8[192] = 0;
        *(uint128_t *)&local_82a8[224] = 0;
        *(uint128_t *)&local_82a8[176] = 0;
        v22 = 0;
        v23 = 0;
    }
    if (__builtin_expect(!!((int32_t)v10 >= 1), 0)) {
        v24 = local_81b8;
        v25 = (uint64_t)v10 << 4;
        v26 = 0;
        do {
            v27 = (void *)(*(uint64_u *)(*(uint64_u *)(local_82a8 + v26 + 0x41c0) - 32) & 0xfffffffffffffff0);
            if (v27 == NULL) goto continue_b16;
            v28 = *(uint128_t *)(((char *)(v27)) + 64);
            v29 = *(uint128_t *)(((char *)(v27)) + 80);
            v30 = *(uint128_t *)(((char *)(v27)) + 96);
            v31 = *(uint128_t *)(((char *)(v27)) + 112);
            class_1462e6510__vf70((struct class_1462e6510 *)v27, local_81a8);
            v32 = v_shuffle32x4(v28, v30, 0, 4, 1, 5);
            v33 = v_shuffle32x4(v29, 0, 0, 4, 1, 5);
            v34 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v35 = v_fmuladd32x4(v_shuffle64x2(v34, v34, 1, 3), 0x4200000042000000, v31);
            v36 = v_shuffle32x4(v_shuffle32x4(v28, v30, 2, 6, 3, 7), v_shuffle32x4(v29, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v37 = v_shuffle32x4(v32, v33, 0, 4, 1, 5);
            v38 = v_shuffle32x4(v32, v33, 2, 6, 3, 7);
            v39 = (uint32_t)v35;
            v40 = v_fmuladd32x4(v_fneg32x4(v36), v_shuffle32x4(v35, v35, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v38, v_shuffle32x4(v35, v35, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37))));
            v41 = v_fsub32x4(*(uint128_t *)local_81a8, v40);
            v42 = v_fsub32x4(*(uint128_t *)&local_81a8[16], v40);
            if (__builtin_expect(!!(v12), 0)) {
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 0, 4, 1, 5);
                v43 = *(uint128_t *)&local_82a8[224];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v43, 0, 0, 4, 1, 5);
                v44 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 2, 6, 3, 7), v_shuffle32x4(v43, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v45 = v_shuffle32x4(v44, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v44, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5);
                *(uint128_t *)&local_82a8[64] = v45;
                v46 = (uint32_t)v28;
                v47 = v_fmul32x4(v_shuffle32x4(v46, v46, 0, 0, 0, 0), *(uint128_u *)&local_82a8[80]);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v28, v28, 1, 1, 5, 5);
                v48 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v28, v28, 2, 2, 6, 6);
                v49 = *(uint128_t *)&local_82a8[112];
                *(uint128_t *)&local_82a8[48] = v_fmuladd32x4(v49, *(uint128_u *)&local_82a8[48], v_fmuladd32x4(v48, *(uint128_u *)&local_82a8[96], v47));
                v50 = (uint32_t)v29;
                *(uint128_t *)&local_82a8[144] = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v29, v29, 2, 2, 6, 6);
                v51 = *(uint128_t *)&local_82a8[80];
                *(uint128_t *)&local_82a8[128] = v_shuffle32x4(v29, v29, 1, 1, 5, 5);
                v52 = v_fmuladd32x4(v49, *(uint128_u *)&local_82a8[96], v_fmuladd32x4(v48, *(uint128_u *)&local_82a8[128], v_fmul32x4(v51, *(uint128_u *)&local_82a8[144])));
                v53 = (uint32_t)v30;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v30, v30, 1, 1, 5, 5);
                v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v42, v41));
                v55 = (uint32_t)v54;
                v56 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)&local_82a8[48]);
                v57 = v_fmuladd32x4(v_shuffle32x4(v30, v30, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v_fmuladd32x4(*(uint128_t *)&local_82a8[96], *(uint128_u *)&local_82a8[64], v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51)));
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(v54, v54, 1, 1, 5, 5);
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v54, v54, 2, 2, 6, 6);
                v58 = v_fmuladd32x4(v52, *(uint128_u *)&local_82a8[64], v56);
                *(uint128_t *)&local_82a8[128] = v52;
                v59 = v_fmuladd32x4(v57, *(uint128_u *)&local_82a8[112], v58);
                *(uint128_t *)&local_82a8[144] = v57;
                *(uint128_t *)&local_82a8[64] = v59;
                v60 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v41));
                v61 = v52 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint128_t *)&local_82a8[112] = v57 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v62 = *(uint128_u *)&local_82a8[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v63 = (uint32_t)v60;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v63, v63, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
                v64 = v_fmul32x4(v62, *(uint128_u *)&local_82a8[96]);
                *(uint128_t *)&local_82a8[96] = v61;
                v65 = v_fmuladd32x4(v61, *(uint128_u *)&local_82a8[80], v64);
                *(uint128_t *)&local_82a8[160] = v62;
                v66 = *(uint128_t *)&local_82a8[64];
                v67 = v_fmuladd32x4(v_shuffle32x4(v60, v60, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v65);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v22, v_fadd32x4(v66, v67)) & v_fcmp_ole32x4(v_fsub32x4(v66, v67), v23)) & 7) == 0), 0)) {
                    v68 = *(uint128_t *)&local_82a8[128];
                    v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v23, v22));
                    *(uint128_t *)&local_82a8[64] = v69;
                    v70 = (uint32_t)v69;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v70, v70, 0, 0, 0, 0);
                    v71 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 0, 4, 1, 5);
                    v72 = v_shuffle32x4(v68, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v71, v72, 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v73 = *(uint128_t *)&local_82a8[64];
                    v74 = v_fmuladd32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_shuffle32x4(v71, v72, 2, 6, 3, 7), *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[208] = v_shuffle32x4(v73, v73, 2, 2, 6, 6);
                    v75 = v_fmul32x4(v_fsub32x4(v23, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v76 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[64] = v75;
                    v77 = (uint32_t)v75;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v77, v77, 0, 0, 0, 0);
                    v78 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v76;
                    v79 = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 0, 4, 1, 5);
                    v80 = *(uint128_t *)&local_82a8[96];
                    *(uint128_t *)&local_82a8[128] = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(v78, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_82a8[208], v74);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v80, 0, 0, 4, 1, 5);
                    v81 = v_shuffle32x4(v79, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v79, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v82 = *(uint128_u *)&local_82a8[64];
                    v83 = v_fmuladd32x4(v_shuffle32x4(v82, v82, 1, 1, 1, 1), v81, *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 2, 6, 3, 7);
                    v84 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(*(uint128_t *)&local_82a8[96], 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v85 = *(uint128_u *)&local_82a8[64];
                    v86 = v_fmuladd32x4(v_shuffle32x4(v85, v85, 2, 2, 2, 2), *(uint128_u *)&local_82a8[48], v83);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v41, v_fadd32x4(v86, v84)) & v_fcmp_ole32x4(v_fsub32x4(v84, v86), v42)) & 7) == 0) goto L_b32;
                }
            } else {
                v54 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v42, v41));
                v60 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v42, v41));
            }
            v87 = (uint32_t)v24;
            v88 = v_fmul32x4(v24, v24);
            v89 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v24, v24, 2, 2, 6, 6), v36, v_fmuladd32x4(v_shuffle32x4(v24, v24, 1, 1, 5, 5), v38, v_fmul32x4(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v37))), v24, 0, 1, 2, 7), v54) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v60));
            v90 = v_shuffle32x4(v_fmul32x4(v89, v89), 0, 0, 1, 2, 7);
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7)), v_shuffle32x4(v88, v88, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b16;
        L_b32:
            v92 = a2->f0x4_32;
            if (__builtin_expect(!!(v92 <= 15), 0)) {
                a2->f0x4_32 = v92 + 1;
                *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v92 << 3) + 8) = v27;
            }
        continue_b16:
            v26 = v26 + 16;
        } while (v25 != v26);
    }
    if ((int32_t)v11 < 1) {
        return;
    }
    v93 = local_81b8;
    v94 = (uint64_t)v11 << 4;
    v95 = 0;
    for (;;) {
        v96 = (struct class_1462e6510 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_82a8 + v95 + 448) - 1780));
        if (v96 != NULL) {
            v97 = *(uint128_t *)(((char *)((void *)v96)) + 64);
            v98 = *(uint128_t *)(((char *)((void *)v96)) + 80);
            v99 = *(uint128_t *)(((char *)((void *)v96)) + 96);
            v100 = *(uint128_t *)(((char *)((void *)v96)) + 112);
            class_1462e6510__vf70(v96, local_81a8);
            v101 = v_shuffle32x4(v97, v99, 0, 4, 1, 5);
            v102 = v_shuffle32x4(v98, 0, 0, 4, 1, 5);
            v103 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v100, v100, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v104 = v_fmuladd32x4(v_shuffle64x2(v103, v103, 1, 3), 0x4200000042000000, v100);
            v105 = v_shuffle32x4(v_shuffle32x4(v97, v99, 2, 6, 3, 7), v_shuffle32x4(v98, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v106 = v_shuffle32x4(v101, v102, 0, 4, 1, 5);
            v107 = v_shuffle32x4(v101, v102, 2, 6, 3, 7);
            v108 = (uint32_t)v104;
            v109 = v_fmuladd32x4(v_fneg32x4(v105), v_shuffle32x4(v104, v104, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v107, v_shuffle32x4(v104, v104, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v108, v108, 0, 0, 0, 0), v106))));
            v110 = v_fsub32x4(*(uint128_t *)local_81a8, v109);
            v111 = v_fsub32x4(*(uint128_t *)&local_81a8[16], v109);
            if (v12) {
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 0, 4, 1, 5);
                v112 = *(uint128_t *)&local_82a8[224];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v112, 0, 0, 4, 1, 5);
                v113 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[192], *(uint128_u *)&local_82a8[176], 2, 6, 3, 7), v_shuffle32x4(v112, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v114 = v_shuffle32x4(v113, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v113, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5);
                *(uint128_t *)&local_82a8[64] = v114;
                v115 = (uint32_t)v97;
                v116 = v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), *(uint128_u *)&local_82a8[80]);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v97, v97, 1, 1, 5, 5);
                v117 = *(uint128_t *)&local_82a8[64];
                *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v97, v97, 2, 2, 6, 6);
                v118 = *(uint128_t *)&local_82a8[112];
                *(uint128_t *)&local_82a8[48] = v_fmuladd32x4(v118, *(uint128_u *)&local_82a8[48], v_fmuladd32x4(v117, *(uint128_u *)&local_82a8[96], v116));
                v119 = (uint32_t)v98;
                *(uint128_t *)&local_82a8[144] = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v98, v98, 2, 2, 6, 6);
                v120 = *(uint128_t *)&local_82a8[80];
                *(uint128_t *)&local_82a8[128] = v_shuffle32x4(v98, v98, 1, 1, 5, 5);
                v121 = v_fmuladd32x4(v118, *(uint128_u *)&local_82a8[96], v_fmuladd32x4(v117, *(uint128_u *)&local_82a8[128], v_fmul32x4(v120, *(uint128_u *)&local_82a8[144])));
                v122 = (uint32_t)v99;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v99, v99, 1, 1, 5, 5);
                v123 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v111, v110));
                v124 = (uint32_t)v123;
                v125 = v_fmul32x4(v_shuffle32x4(v124, v124, 0, 0, 0, 0), *(uint128_u *)&local_82a8[48]);
                v126 = v_fmuladd32x4(v_shuffle32x4(v99, v99, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v_fmuladd32x4(*(uint128_t *)&local_82a8[96], *(uint128_u *)&local_82a8[64], v_fmul32x4(v_shuffle32x4(v122, v122, 0, 0, 0, 0), v120)));
                *(uint128_t *)&local_82a8[64] = v_shuffle32x4(v123, v123, 1, 1, 5, 5);
                *(uint128_t *)&local_82a8[112] = v_shuffle32x4(v123, v123, 2, 2, 6, 6);
                v127 = v_fmuladd32x4(v121, *(uint128_u *)&local_82a8[64], v125);
                *(uint128_t *)&local_82a8[128] = v121;
                v128 = v_fmuladd32x4(v126, *(uint128_u *)&local_82a8[112], v127);
                *(uint128_t *)&local_82a8[144] = v126;
                *(uint128_t *)&local_82a8[64] = v128;
                v129 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v111, v110));
                v130 = v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                *(uint128_t *)&local_82a8[112] = v126 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v131 = *(uint128_u *)&local_82a8[48] & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                v132 = (uint32_t)v129;
                *(uint128_t *)&local_82a8[96] = v_shuffle32x4(v132, v132, 0, 0, 0, 0);
                *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v129, v129, 1, 1, 5, 5);
                v133 = v_fmul32x4(v131, *(uint128_u *)&local_82a8[96]);
                *(uint128_t *)&local_82a8[96] = v130;
                v134 = v_fmuladd32x4(v130, *(uint128_u *)&local_82a8[80], v133);
                *(uint128_t *)&local_82a8[160] = v131;
                v135 = *(uint128_t *)&local_82a8[64];
                v136 = v_fmuladd32x4(v_shuffle32x4(v129, v129, 2, 2, 6, 6), *(uint128_u *)&local_82a8[112], v134);
                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v22, v_fadd32x4(v135, v136)) & v_fcmp_ole32x4(v_fsub32x4(v135, v136), v23)) & 7) == 0), 1)) {
                    v137 = *(uint128_t *)&local_82a8[128];
                    v138 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v23, v22));
                    *(uint128_t *)&local_82a8[64] = v138;
                    v139 = (uint32_t)v138;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v139, v139, 0, 0, 0, 0);
                    v140 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 0, 4, 1, 5);
                    v141 = v_shuffle32x4(v137, 0, 0, 4, 1, 5);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v140, v141, 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v142 = *(uint128_t *)&local_82a8[64];
                    v143 = v_fmuladd32x4(v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_shuffle32x4(v140, v141, 2, 6, 3, 7), *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[208] = v_shuffle32x4(v142, v142, 2, 2, 6, 6);
                    v144 = v_fmul32x4(v_fsub32x4(v23, v22), u128(0x3f0000003f000000, 0x3f0000003f000000));
                    v145 = v_shuffle32x4(*(uint128_t *)&local_82a8[48], *(uint128_u *)&local_82a8[144], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[64] = v144;
                    v146 = (uint32_t)v144;
                    *(uint128_t *)&local_82a8[80] = v_shuffle32x4(v146, v146, 0, 0, 0, 0);
                    v147 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v145;
                    v148 = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 0, 4, 1, 5);
                    v149 = *(uint128_t *)&local_82a8[96];
                    *(uint128_t *)&local_82a8[128] = v_fmuladd32x4(v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(v147, 0, 2, 6, 3, 7), 0, 4, 1, 5), *(uint128_u *)&local_82a8[208], v143);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(v149, 0, 0, 4, 1, 5);
                    v150 = v_shuffle32x4(v148, *(uint128_u *)&local_82a8[48], 2, 6, 3, 7);
                    *(uint128_t *)&local_82a8[80] = v_fmul32x4(v_shuffle32x4(v148, *(uint128_u *)&local_82a8[48], 0, 4, 1, 5), *(uint128_u *)&local_82a8[80]);
                    v151 = *(uint128_u *)&local_82a8[64];
                    v152 = v_fmuladd32x4(v_shuffle32x4(v151, v151, 1, 1, 1, 1), v150, *(uint128_u *)&local_82a8[80]);
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[160], *(uint128_u *)&local_82a8[112], 2, 6, 3, 7);
                    v153 = *(uint128_t *)&local_82a8[128];
                    *(uint128_t *)&local_82a8[48] = v_shuffle32x4(*(uint128_t *)&local_82a8[48], v_shuffle32x4(*(uint128_t *)&local_82a8[96], 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v154 = *(uint128_u *)&local_82a8[64];
                    v155 = v_fmuladd32x4(v_shuffle32x4(v154, v154, 2, 2, 2, 2), *(uint128_u *)&local_82a8[48], v152);
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v110, v_fadd32x4(v155, v153)) & v_fcmp_ole32x4(v_fsub32x4(v153, v155), v111)) & 7) == 0) goto L_b28;
                }
            } else {
                v123 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v111, v110));
                v129 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v111, v110));
            }
            v156 = (uint32_t)v93;
            v157 = v_fmul32x4(v93, v93);
            v158 = v_fmax_x86_32x4(0, v_fsub32x4(v_fsub32x4(v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v93, v93, 2, 2, 6, 6), v105, v_fmuladd32x4(v_shuffle32x4(v93, v93, 1, 1, 5, 5), v107, v_fmul32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v106))), v93, 0, 1, 2, 7), v123) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v129));
            v159 = v_shuffle32x4(v_fmul32x4(v158, v158), 0, 0, 1, 2, 7);
            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)), v_shuffle32x4(v157, v157, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b23;
        L_b28:
            v161 = a2->f0x4_32;
            if (v161 <= 15) {
                a2->f0x4_32 = v161 + 1;
                *(ptr_u *)(((char *)((void *)a2)) + ((uint64_t)v161 << 3) + 8) = v96;
            }
        }
    L_b23:
        v95 = v95 + 16;
        if (v94 == v95) break;
    }
    return;
}

void *class_14633fb00::vf1(void *a2, struct s_140687d90_2 *a3)
{
    struct s_140687f10_0 *v1;
    uint64_t v2;
    void *v3;
    struct s_145310bd0_0 *v4;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    if ((uint8_t)this->sub_140687eb0(((struct s_1400668b0_32 *)(a3))) != 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    if (a3->f0x28_8 == 1 && this->f0x16_8 == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    if (a3->f0x0_64 == 0) {
        *(uint8_t *)a2 = 0;
        return a2;
    }
    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        *(uint8_t *)a2 = 1;
        return a2;
    }
    if (this->f0x15_8 == 0) {
        local_90 = 0;
        v2 = sub_140687ea0(v1, &local_90);
        v3 = (void *)local_90;
        if (__builtin_expect(!!(((v3 != NULL) & (uint8_t)v2) == 1), 0)) {
            v4 = (struct s_145310bd0_0 *)a3->f0x10_64;
            local_78 = *(uint128_t *)(((char *)(v3)) + 112);
            sub_144dc3790(&local_78, local_48);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, local_58);
            if ((uint8_t)sub_141baa840(v4, ((struct s_140014c20_0 *)(local_58)), ((struct s_140014c20_0 *)(local_48))) != 0) {
                *(uint8_t *)a2 = 0;
                return a2;
            }
        }
    }
    sub_144f2b0e0(local_68);
    this->sub_140688250(a2, v1, local_68, ((uint64_t)(a3)));
    return a2;
}

int8_t sub_140687ea0(struct s_140687f10_0 *a1, void *a2)
{
    return sub_140687f10(a1, *(uint32_u *)&g_149a6309c, a2);
}

int8_t class_14633fb00::sub_140687eb0(struct s_1400668b0_32 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4, v5;
    uint8_t local_29;

    v1 = a2->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (uint64_t)v1 << 3;
        v3 = 0;
        do {
            sub_140688160(this, &local_29, ((struct s_140051d40_34 *)(*(uint64_u *)(((char *)((void *)a2)) + v3 + 56))));
            v4 = local_29;
            if (v4 == 1) {
                return v4;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
        v5 = 0;
    } else {
        v5 = 0;
    }
    return v5;
}

int8_t sub_140687f10(struct s_140687f10_0 *a1, float a2, void *a3)
{
    struct s_140687f10_32 *v1;
    struct s_140687f10_33 *v2;
    uint64_t v3;
    struct s_144f02e30_0 *v4;
    void *v5;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint64_u *)a3 = 0;
    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140687f10_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140687f10_33 *)v1->f0x10c0_64;
        if (v2 != NULL && v2->f0x181_8 == 1 && v2->f0x6e0_16 != 0) {
            v3 = *(uint64_u *)v2->f0x6d8_64;
            *(uint64_u *)a3 = v3;
            if (v3 != 0) goto L_b11;
        }
    }
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)sub_144f02e30(v4, 1);
    if (v5 == NULL) {
        return 0;
    }
    v3 = ((uint64_t)(sub_140688020(v5, a1)));
    *(uint64_u *)a3 = v3;
    if (v3 == 0) {
        return 0;
    }
L_b11:
    if (a2 > 0.0f) {
        local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_58, &local_38);
        local_68 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_68, &local_48);
        v6 = v_fsub32x4(local_38, local_48);
        v7 = v_fmul32x4(v6, v6);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > a2 * a2) {
            return 0;
        }
    }
    return 1;
}

void *sub_140688020(void *a1, void *a2)
{
    uint128_t v1, v11, v12, v13;
    struct s_140688020_32 *v2;
    uint64_t v3, v4;
    float v5, v14;
    uint32_t v6, v7, v8;
    void *v9, *v10;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        local_88 = *(uint128_t *)(((char *)(a2)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v1 = local_68;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = 64;
    v4 = 0;
    v5 = 100000000.0f;
    do {
        v6 = *(uint32_u *)(((char *)(a1)) + v3);
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = v6 & 0x1ffff;
        v8 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v2->f0x30_32) != 0) goto continue_b8;
        if ((v8 & 0x7fe0000) != (v6 & 0xfffe0000)) goto continue_b8;
        v9 = (void *)v2->f0x0_64;
        if (v9 == NULL) goto continue_b8;
        v10 = ((char *)(v9)) + v7 * v2->f0x8_32;
        if (__builtin_expect(!!(v10 != a2), 0)) {
            local_98 = *(uint128_t *)(((char *)(v10)) + 112);
            sub_144dc3790(&local_98, &local_78);
            v11 = v_fsub32x4(v1, local_78);
            v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
            v4 = v5 > v14 ? (uint64_t)v10 : v4;
            v5 = f32_min_x86(v14, v5);
        }
    continue_b8:
        v3 = v3 + 192;
    } while (v3 != 3904);
    return (void *)v4;
}

void sub_140688160(void *a1, void *a2, struct s_140688160_2 *a3)
{
    uint8_t v1, v2;
    struct s_140688160_32 *v3, *v5;
    uint32_t v4;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a3->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            v3 = (struct s_140688160_32 *)(uint64_t)v2;
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
        v4 = a3->f0x9c_32;
        if ((uint8_t)sub_140688220(v4) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 26) == 1), 0)) {
            if ((uint8_t)sub_144e72530(v4) != 0) {
                v1 = 0;
                *(uint8_t *)a2 = v1;
                return;
            }
        }
        if (*(uint8_t *)(((char *)(a1)) + 27) == 1) {
            if ((uint8_t)sub_144e71070(v4) != 0) {
                v1 = 0;
                *(uint8_t *)a2 = v1;
                return;
            }
        }
        v3 = (struct s_140688160_32 *)sub_144e23bb0(v4);
        if (v3 != NULL && (v3->f0x10_8 & 1) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
    } else {
        v3 = (struct s_140688160_32 *)sub_144eb3780(a3->f0x9c_32);
        if (v3 != NULL && *(uint8_t *)(((char *)(a1)) + 25) == 1) {
            v5 = (struct s_140688160_32 *)sub_145270d90(((struct s_1402d18b0_33 *)(v3)), 0);
            if ((uint32_t)(uint64_t)v5 != 0) {
                v3 = v5;
            } else {
                v3 = (struct s_140688160_32 *)sub_144eb37f0(((char *)((void *)v3)) + 64);
                if (v3 == NULL) {
                    v1 = 0;
                    *(uint8_t *)a2 = v1;
                    return;
                }
            }
        }
    }
    v1 = 1;
    *(uint8_t *)a2 = v1;
    return;
}

int8_t sub_140688220(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if (*(int8_t *)(v1 + 132) < 0 || *(int8_t *)(v1 + 272) < 0) {
            return v2;
        }
    }
    return 0;
}

void class_14633fb00::sub_140688250(void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140688250_32 *v1;
    struct s_140688250_33 *v2, *v38;
    uint8_t v3, v6, v7, v24;
    struct s_140688250_34 *v4;
    uint32_t v5, v9, v10, v11, v14, v26, v27, v28, v31;
    struct s_140688250_35 *v8;
    uint128_t v12, v13, v15, v16, v17, v18, v19, v21, v22, v29, v30, v32, v33, v34, v35, v36;
    float v20, v23, v37, v40;
    struct s_140688250_36 *v25;
    uint16_t v39;
    uint64_t local_130;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = (struct s_140688250_32 *)a5;
    if (__builtin_expect(!!(this->f0x14_8 == 0), 0)) {
        v2 = (struct s_140688250_33 *)v1->f0x10_64;
        local_88 = *(uint128_t *)a4;
        local_108 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_108, local_98);
        if ((uint8_t)sub_141baa840(((struct class_146528800 *)(v2)), ((struct s_140014c20_0 *)(local_98)), ((struct s_140014c20_0 *)(&local_88))) != 0) {
            v3 = 0;
            *(uint8_t *)a2 = v3 & 1;
            return;
        }
    }
    v4 = (struct s_140688250_34 *)v1->f0x0_64;
    v5 = this->f0x8_32;
    v6 = v_fcmp_olt32x4((uint128_t)this->f0x10_32, 0) & v_fcmp_olt32x4((uint128_t)this->f0xc_32, 0);
    if ((int32_t)v5 < 0) {
        if (__builtin_expect(!!((v6 & 1) != 0), 0)) {
            v3 = 0;
            *(uint8_t *)a2 = v3 & 1;
            return;
        }
        v7 = v4->f0x30_8;
        v8 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)v4 - v8->f0x0_64) / v8->f0x8_32) << 2;
        v10 = (uint32_t)1 << ((uint8_t)v9 & 0x1f);
        v11 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v7 << 4)) + ((uint64_t)(v9 >> 5) << 2));
        local_118 = *(uint128_t *)(((char *)(a3)) + 112);
        sub_144dc3790(&local_118, &local_d8);
        class_1462e68f0__vf65((struct class_1462e68f0 *)v4, &local_e8);
        v12 = v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 2, 7);
        v13 = v_fsub32x4(v_shuffle32x4(0, local_e8, 4, 5, 2, 7), v_shuffle32x4(0, local_d8, 4, 5, 2, 7));
        class_1462e68f0__vf65((struct class_1462e68f0 *)v4, &local_f8);
        v14 = v11 & v10;
        v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fsub32x4(v_shuffle32x4(0, local_f8, 4, 5, 2, 7), v12);
        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
        if (v14 != 0) {
            v20 = this->f0xc_f32;
            if (v20 >= 0.0f) {
                v21 = (uint128_t)as_u32(v20);
                v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21)), 0, 32);
                v3 = (uint32_t)(v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) | v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
                *(uint8_t *)a2 = v3 & 1;
                return;
            }
        }
        if (v14 != 0) {
            v3 = 0;
            *(uint8_t *)a2 = v3 & 1;
            return;
        }
        v23 = this->f0x10_f32;
        if (!(v23 >= 0.0f)) {
            v3 = 0;
            *(uint8_t *)a2 = v3 & 1;
            return;
        }
        v21 = (uint128_t)as_u32(v23);
        v22 = insert128(v21, as_u32(as_f32((uint32_t)v21) * as_f32((uint32_t)v21)), 0, 32);
        v3 = (uint32_t)(v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) | v_fcmp_ole32x4(v22, v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))));
        *(uint8_t *)a2 = v3 & 1;
        return;
    }
    if ((v6 & 1) != 0) {
        v3 = v5 <= *(uint16_u *)(v1->f0x10_64 + 112);
        *(uint8_t *)a2 = v3 & 1;
        return;
    }
    v24 = v4->f0x30_8;
    local_130 = (uint64_t)a2;
    v25 = ((struct s_14001b020_1 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
    v26 = (uint32_t)(((uint64_t)v4 - v25->f0x0_64) / v25->f0x8_32) << 2;
    v27 = (uint32_t)1 << ((uint8_t)v26 & 0x1f);
    v28 = *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v24 << 4)) + ((uint64_t)(v26 >> 5) << 2));
    local_128 = *(uint128_t *)(((char *)(a3)) + 112);
    sub_144dc3790(&local_128, &local_a8);
    class_1462e68f0__vf65((struct class_1462e68f0 *)v4, &local_b8);
    v29 = v_shuffle32x4(0, *(uint128_u *)a4, 4, 5, 2, 7);
    v30 = v_fsub32x4(v_shuffle32x4(0, local_b8, 4, 5, 2, 7), v_shuffle32x4(0, local_a8, 4, 5, 2, 7));
    class_1462e68f0__vf65((struct class_1462e68f0 *)v4, &local_c8);
    v31 = v28 & v27;
    v32 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
    v34 = v_fsub32x4(v_shuffle32x4(0, local_c8, 4, 5, 2, 7), v29);
    v35 = v_shuffle32x4(v_fmul32x4(v34, v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    if (v31 != 0) {
        v37 = this->f0xc_f32;
        if (v37 >= 0.0f) {
            v38 = (struct s_140688250_33 *)v1->f0x10_64;
            a2 = (void *)local_130;
            goto L_b17;
        }
    }
    a2 = (void *)local_130;
    if (v31 != 0) {
        v3 = 0;
        *(uint8_t *)a2 = v3 & 1;
        return;
    }
    v37 = this->f0x10_f32;
    if (!(v37 >= 0.0f)) {
        v3 = 0;
        *(uint8_t *)a2 = v3 & 1;
        return;
    }
    v38 = (struct s_140688250_33 *)v1->f0x10_64;
L_b17:
    v39 = v38->f0x70_16;
    if ((int32_t)this->f0x8_32 > v39) {
        v3 = 0;
        *(uint8_t *)a2 = v3 & 1;
        return;
    }
    v40 = v37 * v37;
    v3 = 1;
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) >= v40 || as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) >= v40) {
        *(uint8_t *)a2 = v3 & 1;
        return;
    }
    v3 = 0;
    *(uint8_t *)a2 = v3 & 1;
    return;
}

int32_t sub_1406885b0(struct s_1406885b0_0 *a1, struct s_1406885b0_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v7, v8;
    uint64_t v3, v4, v5;
    struct s_1406885b0_32 *v6;
    uint8_t local_42;
    uint8_t local_41;

    a2->f0x20_64 = 0;
    v1 = a2->f0x34_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0x12_8;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        v5 = 0;
        do {
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a2)) + v4 + 56)));
            if (v2 != 0) {
                if (v6 != NULL && v6->f0x30_8 == 3) {
                    if ((uint8_t)sub_144e238f0(v6->f0x9c_32) != 0) {
                        v6 = NULL;
                        v5 = 0;
                        a2->f0x20_64 = (uint64_t)v6;
                        return v5;
                    }
                }
                if (((uint8_t)v5 & 1) != 0) goto continue_b6;
                sub_1406886f0(a1, &local_41, v6);
                v7 = local_41;
                v5 = ((uint64_t)&local_41 & 0xffffffffffffff00) | v7;
                if ((v7 & 1) == 0) goto continue_b6;
                a2->f0x20_64 = (uint64_t)v6;
                goto continue_b6;
            }
            sub_1406886f0(a1, &local_42, v6);
            v8 = local_42;
            v5 = (v5 & 0xffffffffffffff00) | v8;
            if ((v8 & 1) == 0) goto continue_b6;
            a2->f0x20_64 = (uint64_t)v6;
            return v5;
        continue_b6:
            v4 = v4 + 8;
        } while (v3 != v4);
    } else {
        v5 = 0;
    }
    return v5;
}

void *class_14633fae0::vf1(void *a2)
{
    uint32_t v1;
    uint8_t v2, v7;
    void *v3, *v6;
    uint64_t v4, v5;
    uint8_t local_31;

    v1 = this->f0x1c_32;
    v2 = *(uint8_t *)a2;
    if (v1 == 0) {
        *(uint8_t *)a2 = v2;
        return a2;
    }
    v3 = (void *)this->f0x20_64;
    v4 = (uint64_t)v1 << 3;
    v5 = 0;
    do {
        v6 = *(ptr_u *)(((char *)(v3)) + v5);
        if (v6 != NULL) {
            VCALL(v6, 1)(v6, &local_31);
            v7 = local_31;
            v2 = v7;
            if ((v7 & 1) != 0) break;
        }
        v5 = v5 + 8;
    } while (v4 != v5);
    *(uint8_t *)a2 = v2;
    return a2;
}

void sub_1406886f0(void *a1, void *a2, struct s_1406886f0_2 *a3)
{
    uint8_t v1, v2;
    uint32_t v3;
    struct s_1406886f0_33 *v4;
    uint64_t v5;
    struct s_1406886f0_32 *v6;

    if (a3 == NULL) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return;
    }
    v2 = a3->f0x30_8;
    if (__builtin_expect(!!(v2 != 2), 0)) {
        if (v2 != 3) {
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
        v3 = a3->f0x9c_32;
        if ((uint8_t)sub_142964680(v3) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        v4 = (struct s_1406886f0_33 *)sub_144e23bb0(v3);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        if (*(uint8_t *)(((char *)(a1)) + 10) != 1) {
            if (*(uint8_t *)(((char *)(a1)) + 16) == 1) {
                if ((uint8_t)sub_144e238f0(v3) != 0) {
                    v1 = 0;
                    *(uint8_t *)a2 = v1;
                    return;
                }
            }
        } else if ((uint8_t)sub_144e238f0(v3) != 0) {
            v1 = 1;
            *(uint8_t *)a2 = v1;
            return;
        }
        v5 = sub_144e72530(v3);
        if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
            if (*(uint8_t *)(((char *)(a1)) + 11) != 0) {
                v1 = 1;
                *(uint8_t *)a2 = v1;
                return;
            }
        }
        v1 = (uint8_t)v5 & *(uint8_t *)(((char *)(a1)) + 12);
        *(uint8_t *)a2 = v1;
        return;
    }
    v6 = (struct s_1406886f0_32 *)sub_144eb3780(a3->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 1)) {
        if (__builtin_expect(!!(*(uint8_t *)(((char *)(a1)) + 14) == 1), 1)) {
            if (v6->f0x41_8 == 0) {
                v1 = 0;
                *(uint8_t *)a2 = v1;
                return;
            }
        } else if (*(uint8_t *)(((char *)(a1)) + 17) == 1 && v6->f0x41_8 != 0) {
            v1 = 0;
            *(uint8_t *)a2 = v1;
            return;
        }
        if (*(uint8_t *)(((char *)(a1)) + 15) == 1) {
            if (__builtin_expect(!!((uint32_t)sub_145270d90(((struct s_1402d18b0_33 *)(v6)), 0) == 0), 1)) {
                if (__builtin_expect(!!(sub_144eb37f0(((char *)((void *)v6)) + 64) == 0), 1)) {
                    v1 = 0;
                    *(uint8_t *)a2 = v1;
                    return;
                }
            }
        }
    }
    if (*(uint8_t *)(((char *)(a1)) + 13) != 1) {
        v1 = 0;
        *(uint8_t *)a2 = v1;
        return;
    }
    a1 = (void *)__clobbered_rcx;
    v1 = 1;
    *(uint8_t *)a2 = v1;
    return;
}

void sub_140688800(uint8_t a1, struct s_143ae6570_0 *a2)
{
    sub_1406888d0(a2, (uint8_t)(2 - (a1 & 1))); return;
}

void sub_140688820(struct s_140688820_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    v256_t v2;
    struct s_140688820_32 *v3;
    uint128_t v4, v5, v6, v7, v9, v10;
    struct class_1462e68f0 *v8;
    uint8_t local_68[64];

    v1 = a1->f0x8_64;
    sub_145310bd0(a1, local_68);
    v2 = *(v256_u *)local_68;
    *(v256_u *)(((char *)(a3)) + 32) = *(v256_u *)&local_68[32];
    *(v256_u *)a3 = v2;
    v3 = (struct s_140688820_32 *)a1->f0x50_64;
    if (__builtin_expect(!!((v3->f0x6_8 & 2) != 0), 0)) {
        v4 = *(uint128_t *)(((char *)((void *)v3)) + 80);
        v5 = *(uint128_t *)(((char *)((void *)v3)) + 96);
        v6 = v_fmin_x86_32x4(v4, v5);
        v7 = v_fmax_x86_32x4(v4, v5);
    } else {
        v8 = (struct class_1462e68f0 *)sub_145310cd0(v1);
        sub_140686e30(a1->f0x8_64, local_68);
        ((struct s_144f2b490_16 * (*)(FD_ANYARGS))class_1462e68f0__vf66)(v8,   &v9);
        v10 = v_shuffle32x4(v9, v9, -1, 4, -1, -1);
        v6 = v_fsub32x4(*(uint128_t *)local_68, v10);
        v7 = v_fadd32x4(v10, *(uint128_u *)&local_68[16]);
    }
    *(uint128_t *)a2 = v6;
    *(uint128_t *)(((char *)(a2)) + 16) = v7;
    return;
}
