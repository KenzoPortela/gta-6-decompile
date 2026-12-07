#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a0e560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_14040a820.h"
#include "americas/src/sub_story/game/camera/camera_140441520.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/scene/scene_140743850.h"
#include "americas/src/sub_story/game/control/control_140a12790.h"
#include "americas/src/sub_story/game/scene/scene_140a152a0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/frontend/frontend_140ee3d20.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_141781930.h"
#include "americas/src/sub_story/game/network/network_1417ddea0.h"
#include "americas/src/sub_story/game/network/network_1417e1430.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/scene/scene_141999400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428536c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e527f0.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_1449e61a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24560.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f2a400.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3520.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_1458101a0.h"

struct class_1466b3080 *class_1466b3080::vf4()
{
    struct s_144a0e560_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466b3080 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466b3080 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466b3080 *)(v10))->ctor(this->f0x280_32);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a0e600(struct class_1466b3080 *a1)
{
    struct s_144a0e600_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10, *v11;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466aa040 *)((struct class_1466aa040 *)v10))->ctor_2(a1->f0x280_32, 4, 0x27f25c0e);
            v11 = ((char *)(v10)) + 600;
            *(uint32_u *)v11 = (*(uint32_u *)v11 & 0xfffffff8) | 4;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t sub_144a0e6c0(struct class_1466c1a00 *a1, uint32_t a2)
{
    uint64_t v1;

    sub_140743850(((struct s_1402895d0_0 *)(sub_144da0df0(a2))));
    v1 = sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0);
    return v1;
}

void sub_144a0e6f0(struct class_1466b3080 *a1, struct s_144a0e6f0_1 *a2, struct s_144a0e6f0_2 *a3)
{
    uint32_t v1, v3, v17, v26, v28, v40, v43, v48, v49, v51, v53, v55, v57, v58;
    struct s_144ec2da0_0 *v2;
    uint64_t v4, v8, v9, v10, v11, v12, v13, v18, v27, v41, v42, v44, v47;
    struct s_144a0e6f0_34 *v5;
    struct s_144a0e6f0_37 *v6;
    uint128_t v7, v14, v16, v33, v34, v35, v38;
    float v15, v36, v37, v45, v46;
    v256_t v19, v20, v21, v22, v23, v24;
    void *v25;
    struct s_144a0e6f0_32 *v29;
    uint8_t v30;
    struct s_140441670_0 *v31;
    struct s_144e43940_1 *v32;
    struct s_144a0e6f0_40 *v39;
    int32_t v50, v56;
    struct s_144a0e6f0_38 *v52;
    struct s_144a0e6f0_39 *v54;
    struct s_144a0e6f0_41 *v59;
    uint8_t local_e80[37];
    uint64_t local_e58;
    uint64_t local_e50;
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint8_t local_e18[48];
    uint8_t local_dd8[16];
    uint8_t local_dc8[40];
    uint8_t local_da0[1224];
    uint8_t local_8d8[40];
    uint8_t local_8b0[1133];
    uint8_t local_438[400];
    uint8_t local_2a8[572];

    v1 = a2->f0x9c_32;
    v2 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    v3 = (uint32_t)a2->f0xfa_8 - 1;
    if (v3 <= 12) {
        switch ((uint64_t)v3) {
        case 0:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, &g_146770201)   == 0) {
                return;
            }
            v4 = 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        case 1: case 3: case 7: case 9: case 10:
            break;
        case 2:
            v5 = (struct s_144a0e6f0_34 *)a1->f0x20_64;
            if (((v5 == NULL) | (a1->f0x68_32 == 0)) == 0) {
                if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_144dd0a60)(v1, 24)   == 0) {
                    if ((v5->f0xd0_32 & 0x7ff) != 516) {
                        return;
                    }
                    v6 = (struct s_144a0e6f0_37 *)sub_144da0df0(v1);
                    v7 = sub_142e527f0(((struct s_142e52620_0 *)(((char *)((void *)a1)) + 660)), v5->f0x1d4_32, v6->f0x68_32);
                    if (0.0f >= as_f32((uint32_t)v7)) {
                        v4 = 2;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
                    }
                    sub_1453e5ef0(v5, v7); return;
                }
            }
            a3->f0x0_32 = 0;
            a3->f0xc_64 = 0x3d4ccccd00000000;
            a3->f0x14_8 = 0;
            sub_1453e5ef0(a1, 0.0);
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        case 4:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 144))(a2, &g_146770201)   != 0) {
                v4 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            if (v2 == NULL) {
                v4 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
            }
            sub_1458101a0(v2, 0.0f, 0);
            sub_140a147c0(v2, 0.0f, 0);
            sub_140a14850(v2, 0.0f, 0);
            sub_140a152a0(v2, 0.0f);
            sub_143d1f4b0(v2, 1.0f, 0);
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        case 5:
            if (v2 != NULL) {
                v8 = *(uint64_u *)&g_146df5b88;
                v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                *(uint64_u *)&g_146df5b88 = v9;
                sub_1458101a0(v2, f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v9 & 0x7fff), -0.25f), 0);
                v10 = *(uint64_u *)&g_146df5b88;
                v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
                *(uint64_u *)&g_146df5b88 = v11;
                sub_140a147c0(v2, f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v11 & 0x7fff), -0.25f), 0);
                v12 = *(uint64_u *)&g_146df5b88;
                v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
                *(uint64_u *)&g_146df5b88 = v13;
                sub_140a14850(v2, f32_fma(1.5259255e-5f, (float)(int32_t)((uint32_t)v13 & 0x7fff), -0.25f), 0);
                sub_140a152a0(v2, 1.0f);
            }
            local_e28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_e28, local_dd8);
            v14 = *(uint128_t *)local_dd8;
            v15 = *(float_u *)&local_dd8[8];
            class_1462e6510__vf70((struct class_1462e6510 *)a2, local_8d8);
            *(ptr_u *)local_e80 = local_e18;
            v16 = v_shuffle32x4(v14, (uint128_t)as_u32(v15 + -3.0f + *(float_u *)&local_8d8[8]), 0, 1, 4, 3);
            *(v256_u *)&local_e18[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_e18 = v256(0, 0, 0, 0);
            *(uint64_u *)&local_e18[32] = 0xffffffff00000000;
            *(uint16_u *)&local_e18[40] = 0xffff;
            *(uint128_u *)&local_e80[8] = 0;
            *(uint64_u *)&local_e80[24] = 0x1ffffffff;
            *(uint32_u *)&local_438[368] = 0;
            *(uint32_u *)&local_e80[32] = 0;
            *(uint128_u *)&local_438[376] = 0;
            *(ptr_u *)&local_438[392] = local_2a8;
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint8_t *)&local_e80[36] = 0;
            *(uint32_u *)&local_2a8[568] = 0;
            sub_1451ae520(((struct s_14010a590_0 *)(local_dc8)));
            if (*(uint8_t *)(*(uint64_u *)local_dc8 + 30) != 3) {
                memcpy(local_8d8, local_dc8, 1264);
            } else {
                v17 = *(uint32_u *)&local_dc8[36];
                *(v256_u *)local_8d8 = *(v256_u *)local_dc8;
                *(uint64_u *)&local_8d8[32] = 256;
                if (v17 != 0) {
                    v18 = (uint64_t)v17 << 2;
                    if (v17 >= 257) {
                        *(uint32_u *)&local_8d8[32] = v17;
                    }
                    memcpy(local_8b0, local_da0, v18);
                    *(uint32_u *)&local_8d8[36] = v17;
                }
                v19 = *(v256_u *)&local_da0[1024];
                v20 = *(v256_u *)&local_da0[1101];
                v21 = *(v256_u *)&local_da0[1088];
                *(v256_u *)&local_8b0[1056] = *(v256_u *)&local_da0[1056];
                v22 = *(v256_u *)&local_da0[1144];
                *(v256_u *)&local_8b0[1101] = v20;
                *(v256_u *)&local_8b0[1088] = v21;
                *(v256_u *)&local_8b0[1024] = v19;
                v23 = *(v256_u *)&local_da0[1176];
                *(v256_u *)local_438 = v22;
                v24 = *(v256_u *)&local_da0[1192];
                *(v256_u *)&local_438[32] = v23;
                *(v256_u *)&local_438[48] = v24;
            }
            *(ptr_u *)local_8d8 = local_438;
            v25 = (void *)sub_144febb80(local_8d8);
            local_e48 = v16;
            local_e38 = v14;
            sub_1451ae4b0(v25, &local_e38, &local_e48);
            *(ptr_u *)&local_438[376] = local_e80;
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_8d8)), local_e18, 1, 0);
            *(ptr_u *)(*(uint64_u *)local_8d8 + 16) = local_e80;
            ((void (*)(FD_ANYARGS))sub_144f64030)(local_8d8, a2, 0, 0);
            *(uint64_u *)&local_8b0[1096] = 32;
            v26 = (uint32_t)(uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_8d8)), 0) + 1;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v26);
            *(uint64_u *)&local_2a8[48] = 128;
            *(uint32_u *)&local_438[388] = 0;
            v27 = *(uint64_u *)&local_438[392];
            if ((uint64_t)local_2a8 != v27 && v27 != 0) {
                sub_144d9c130(v27);
            }
            *(uint32_u *)&local_438[384] = 6;
            *(uint64_u *)&local_438[392] = 0;
            sub_144f67c80(((struct s_140095710_0 *)(local_8d8)));
            sub_144e510e0(((struct class_1463708a0 *)(local_e80)));
            return;
        case 6:
            a3->f0x0_32 = 0;
            a3->f0xc_64 = 0x3d4ccccd00000000;
            a3->f0x14_8 = 0;
            v4 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v4); return;
        case 8:
            if (v2 != NULL) {
                a3->f0xc_32 = (uint32_t)((uint128_t (*)(FD_ANYARGS))sub_144ec2d60)(v2, 24);
                sub_144ee9d60(((struct s_144ee9d60_0 *)(local_8d8)), a2);
                if ((uint8_t)sub_144ee9de0(*(uint64_u *)local_8d8, *(uint32_u *)&local_8d8[20]) != 0) {
                    sub_140acc3f0(((struct s_140acc3f0_0 *)(local_8d8)), ((struct s_1404610f0_1 *)(local_dc8)), 0);
                    v28 = *(uint32_u *)&local_da0[236];
                    if (((v28 != 0) & (*(uint32_u *)&local_da0[232] != 0)) == 1) {
                        v29 = (struct s_144a0e6f0_32 *)sub_1451f53e0(v28);
                        if (v29 != NULL) {
                            v30 = v29->f0x30_8;
                            if ((uint32_t)((uint64_t)v30 - 1) > 1) {
                                if (v30 != 4) goto L_b63;
                                v31 = (struct s_140441670_0 *)v29->f0x38_64;
                                v32 = (struct s_144e43940_1 *)a2->f0x38_64;
                                if (((v32 == NULL) | (v31 == NULL)) == 0) {
                                    *(ptr_u *)local_e18 = v32;
                                    *(uint64_u *)&local_e18[8] = 0xffffffff00000000;
                                    *(uint16_u *)&local_e18[16] = 1;
                                    sub_144e43930(v31, ((struct s_14016a100_0 *)(local_e80)));
                                    if ((uint8_t)sub_140441670(v31, *(uint64_u *)local_e80, ((struct s_140004330_32 *)(local_e18))) != 0) goto L_b63;
                                    sub_144fe3470(local_e18, a2, 1);
                                    v33 = *(uint128_t *)local_e18;
                                    v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                                    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                    v36 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)));
                                    v37 = as_f32(rsqrtss(as_u32(v36)));
                                    v38 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v36), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v37 * v37 * v36, -0.5f, 0.5f), v37, v37) * v36), 0, 32);
                                    sub_144e43930(v32, ((struct s_14016a100_0 *)(&local_e50)));
                                    sub_144e43930(v31, ((struct s_14016a100_0 *)(&local_e58)));
                                    if ((uint8_t)sub_1417e1430(local_e58, local_e50, v38) != 0) goto L_b63;
                                }
                            }
                            a3->f0xc_32 = 0;
                        }
                    }
                L_b63:
                    sub_1451f5440(((struct s_1404610f0_1 *)(local_dc8)));
                }
                v39 = (struct s_144a0e6f0_40 *)sub_145299800(((struct class_1461f7650 *)(a2)), 0, 1);
                if (v39 == NULL) {
                    if ((uint8_t)sub_144e24560(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) == 0) {
                        return;
                    }
                    a3->f0xc_32 = 0;
                    return;
                }
                v40 = v39->f0x9c_32;
                v41 = sub_144ef6280(v40);
                if (v41 == 0) {
                    return;
                }
                sub_14040a820(a2, 4, ((uint64_t)(sub_1414fc240(v40, 0))));
                if ((*(uint8_t *)(v41 + 114) & 2) != 0 || (*(uint8_t *)(v41 + 254) & 2) != 0) {
                    return;
                }
                v42 = 1;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
                return;
            }
            break;
        case 11: case 12:
            if (5.0f > a1->f0xd4_f32) {
                return;
            }
            sub_141782610(a2, 0.0); return;
        default:
            __unreachable();
        }
    }
    *(uint128_u *)a3 = 0;
    a3->f0xd_64 = 0;
    a3->f0x10_32 = 0x3dc28f5c;
    v43 = a2->f0x9c_32;
    if ((*(uint8_t *)(((char *)(sub_144da0df0(v43))) + 40) & 6) != 0) {
        if (a1->f0x264_8 != 0) {
            return;
        }
        v44 = *(uint64_u *)&g_146df5b88;
        v45 = *(float_u *)&g_14a01e2a4;
        v46 = *(float_u *)&g_14a01e2a0;
        v47 = (uint64_t)(uint32_t)v44 * 0x5cdcfaa7 + (v44 >> 32);
        *(uint64_u *)&g_146df5b88 = v47;
        a1->f0x25c_32 = *(uint32_u *)&g_14abbef40;
        a1->f0x260_32 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v47 & 0x7fff), (v45 - v46) * 3.051851e-5f, v46) * 1000.0f);
        a1->f0x264_8 = 1;
        return;
    }
    if ((a1->f0x285_8 & 1) == 0 || a1->f0x264_8 != 1) {
        v48 = v43;
    } else {
        if (a1->f0x265_8 == 0) {
            v49 = a1->f0x25c_32;
            v50 = *(uint32_u *)&g_14abbef40;
        } else {
            v51 = *(uint32_u *)&g_14abbef40;
            a1->f0x25c_32 = v51;
            a1->f0x265_8 = 0;
            v49 = v51;
            v50 = v51;
        }
        if ((int32_t)(v49 + a1->f0x260_32) <= v50) {
            a3->f0x10_32 = 0x3dc28f5c;
            a3->f0x14_8 = 1;
            return;
        }
        v48 = a2->f0x9c_32;
    }
    v52 = (struct s_144a0e6f0_38 *)sub_144eb3750(v48);
    if (v52 != NULL) {
        sub_144ee9d60(((struct s_144ee9d60_0 *)(local_8d8)), a2);
        if (*(uint64_u *)local_8d8 != 0) {
            if (as_f32((uint32_t)sub_1402ca230(((struct class_1461bf888 *)(local_8d8)), 0)) > 2.0f) {
                a1->f0x288_32 = 0;
            }
        }
        if (a1->f0xd8_f32 > (float)(int32_t)a1->f0x288_32) {
            v42 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
            return;
        }
        v53 = v52->f0x9c_32;
        v54 = (struct s_144a0e6f0_39 *)sub_144ef6280(v53);
        if (v54 != NULL) {
            if ((int32_t)v54->f0x68_32 < 0 || (int32_t)v54->f0xf4_32 < 0) {
                v42 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
                return;
            }
        }
        if ((uint8_t)sub_144e23920(v53) == 0) {
            v42 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
            return;
        }
        if (a2->f0xfa_8 == 0 && a1->f0x258_8 == 1) {
            if (a1->f0x259_8 == 0) {
                v55 = a1->f0x250_32;
                v56 = *(uint32_u *)&g_14abbef40;
            } else {
                v57 = *(uint32_u *)&g_14abbef40;
                a1->f0x250_32 = v57;
                a1->f0x259_8 = 0;
                v55 = v57;
                v56 = v57;
            }
            if ((int32_t)(v55 + a1->f0x254_32) <= v56) {
                a3->f0x10_32 = 0x3dc28f5c;
                v42 = 2;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
                return;
            }
        }
    }
    if ((int8_t)a2->f0xec_8 < 0) {
        v42 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
        return;
    }
    if ((uint8_t)sub_14073c470(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0xfa_8) != 0) {
        v42 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
        return;
    }
    v58 = a2->f0x9c_32;
    if ((uint8_t)sub_144ec4150(v58) != 0 || a2->f0xe0_64 != 0) {
        v42 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
        return;
    }
    if ((uint8_t)sub_144f2a400(v58, a2->f0xe8_32) != 0) {
        *(uint128_u *)a3 = 0;
        a3->f0xd_64 = 0;
        v42 = 2;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v42);
        return;
    }
    if ((a1->f0x285_8 & 1) == 0) {
        sub_144a0f280(a1, ((struct s_1449b6330_1 *)(a3)));
        a1->f0x285_8 = a1->f0x285_8 | 1;
    }
    a3->f0xc_64 = a1->f0x274_64;
    a3->f0x14_8 = a1->f0x27c_8;
    sub_144a0f510(a1, a2->f0x9c_32, a3);
    v59 = (struct s_144a0e6f0_41 *)sub_1450572a0(a2->f0x9c_32);
    if (v59 == NULL || (a1->f0x284_8 & 1) == 0 || (v59->f0x10_8 & 4) == 0) {
        a3->f0xc_32 = 0;
        return;
    }
    return;
}

void sub_144a0f280(struct class_1466b3080 *a1, struct s_144a0f280_1 *a2)
{
    uint32_t v1, v10, v11, v22, v28;
    struct s_144a0f280_32 *v2;
    uint128_t v3, v7;
    float v4, v6, v9, v13, v15, v16, v18, v19, v20, v21, v24, v25, v27;
    uint64_t v5, v8, v12, v14, v17, v23, v26, v30, v31, v32;
    uint8_t v29;

    v1 = *(uint32_u *)&g_14a01e26c;
    if (v1 == 3) {
        v2 = (struct s_144a0f280_32 *)a1->f0x10_64;
        ((uint64_t (*)(FD_ANYARGS))sub_144fe3520)(v2->f0x9c_32, v2->f0xfa_8,   &v3);
        v4 = *(float_u *)&g_14a01e270;
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (*(float_u *)&g_14a01e274 - v4) * 3.051851e-5f;
        v7 = v3 ^ u128(0x8000000080000000, 0x8000000080000000);
        v8 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        v9 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v6, v4);
        a1->f0x268_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v9 < as_f32((uint32_t)v7)), v7, insert128(v3, as_u32(f32_min_x86(as_f32((uint32_t)v3), v9)), 0, 32));
    } else {
        if (v1 == 2) {
            v10 = *(uint32_u *)&g_14a01e274;
        } else if (v1 != 1) {
            v10 = a2->f0x0_32;
        } else {
            v10 = *(uint32_u *)&g_14a01e270;
        }
        a1->f0x268_32 = v10;
    }
    v11 = *(uint32_u *)&g_14a01e278;
    if (v11 == 3) {
        v12 = *(uint64_u *)&g_146df5b88;
        v13 = *(float_u *)&g_14a01e284;
        v14 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
        *(uint64_u *)&g_146df5b88 = v14;
        if (v13 > (float)(int32_t)((uint32_t)v14 & 0x7fff) * 3.051851e-5f) {
            v15 = *(float_u *)&g_14a01e280;
            v16 = *(float_u *)&g_14a01e27c;
            v17 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
            *(uint64_u *)&g_146df5b88 = v17;
            v18 = f32_fma((float)(int32_t)((uint32_t)v17 & 0x7fff) * 3.051851e-5f, v15 - v16, v16);
            a1->f0x274_f32 = v18;
        }
    } else if (v11 == 2) {
        v19 = *(float_u *)&g_14a01e280;
        a1->f0x274_f32 = v19;
    } else if (v11 != 1) {
        v20 = a2->f0xc_f32;
        a1->f0x274_f32 = v20;
    } else {
        v21 = *(float_u *)&g_14a01e27c;
        a1->f0x274_f32 = v21;
    }
    v22 = *(uint32_u *)&g_14a01e288;
    if (v22 == 3) {
        v23 = *(uint64_u *)&g_146df5b88;
        v24 = *(float_u *)&g_14a01e290;
        v25 = *(float_u *)&g_14a01e28c;
        v26 = (uint64_t)(uint32_t)v23 * 0x5cdcfaa7 + (v23 >> 32);
        *(uint64_u *)&g_146df5b88 = v26;
        v27 = f32_fma((float)(int32_t)((uint32_t)v26 & 0x7fff), (v24 - v25) * 3.051851e-5f, v25);
    } else if (v22 == 2) {
        v27 = *(float_u *)&g_14a01e290;
    } else if (v22 != 1) {
        v27 = as_f32(a2->f0x10_32);
    } else {
        v27 = *(float_u *)&g_14a01e28c;
    }
    a1->f0x278_32 = as_u32(v27);
    v28 = *(uint32_u *)&g_14a01e294;
    if (v28 == 1) {
        v29 = 1;
    } else if (v28 == 3) {
        v30 = *(uint64_u *)&g_146df5b88;
        v31 = v30 >> 32;
        v32 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + v31;
        *(uint64_u *)&g_146df5b88 = v32;
        v29 = ((uint32_t)v32 & 0x7fff) < 0x3fff;
    } else if (v28 != 2) {
        v29 = a2->f0x14_8;
    } else {
        v29 = 0;
    }
    a1->f0x27c_8 = v29;
    return;
}

void sub_144a0f510(struct class_1466b3080 *a1, uint32_t a2, void *a3)
{
    struct s_144fe3410_0 *v1;
    uint128_t v2;
    float v3, v4, v8, v9, v10;
    uint32_t v5, v6, v7;

    v1 = (struct s_144fe3410_0 *)sub_144ec2d10(a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_144fe3410(v1);
    }
    v3 = a1->f0x268_f32;
    v4 = as_f32((uint32_t)v2) - v3;
    if (0.01f >= f32_max_x86(as_f32((uint32_t)(insert128(v2, as_u32(v4), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v4)) {
        if (a1->f0x290_8 != 0) {
            *(uint32_u *)a3 = v2;
            return;
        }
        v5 = a1->f0x28c_32;
        v6 = *(uint32_u *)&g_14abbef40;
        if (v5 != 0) {
            v7 = v5;
        } else {
            a1->f0x28c_32 = v6;
            v7 = v6;
        }
        if (v6 > v7 + 2000) {
            a1->f0x268_32 = 0;
            a1->f0x28c_32 = v6;
            a1->f0x290_8 = 1;
        }
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        if (!(v3 > as_f32((uint32_t)v2))) {
            if (!(as_f32((uint32_t)v2) > v3)) {
                *(uint32_u *)a3 = v2;
                return;
            }
            v9 = f32_fma(v8, -0.3f, as_f32((uint32_t)v2));
            if (!(v3 > v9)) {
                v2 = insert128(v2, as_u32(v9), 0, 32);
                *(uint32_u *)a3 = v2;
                return;
            }
        } else {
            v10 = f32_fma(v8, 0.3f, as_f32((uint32_t)v2));
            v2 = insert128(v2, as_u32(v10), 0, 32);
            if (!(v10 > v3)) {
                *(uint32_u *)a3 = v2;
                return;
            }
        }
        v2 = (uint128_t)as_u32(v3);
    }
    *(uint32_u *)a3 = v2;
    return;
}

struct class_1466b3080 *class_1466b3080::ctor(uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466b3080_vtbl *)((void *)&g_1466b3080));
    this->f0x250_64 = 0;
    this->f0x258_16 = 0;
    this->f0x25c_64 = 0;
    this->f0x264_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 616) = 0;
    this->f0x278_32 = 0;
    this->f0x27c_8 = 1;
    this->f0x280_32 = a2;
    this->f0x284_16 = 0;
    this->f0x28c_32 = 0;
    this->f0x290_8 = 0;
    sub_141999400(((char *)((void *)this)) + 660);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x20b;
    if ((*(uint8_t *)&g_14a955051 & 8) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 2048);
    }
    if ((*(uint8_t *)&g_14a9550d1 & 8) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 2048);
    }
    this->f0x288_32 = f32_to_i64_trunc(*(float_u *)&g_14a01e268 * 1000.0f);
    v3 = this->f0x140_32;
    if (((uint8_t)v3 & 8) == 0) {
        this->f0x140_32 = v3 | 8;
    }
    return this;
}
