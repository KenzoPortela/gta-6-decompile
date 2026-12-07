#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1442d7cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140019b90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400933f0.h"
#include "americas/src/sub_story/game/camera/camera_1400be6b0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401bcf70.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a2b00.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3840.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/physics/physics_140341340.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/audio/audio_1406d1e00.h"
#include "americas/src/sub_story/game/audio/audio_140865b90.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#include "americas/src/sub_story/game/camera/camera_140a0d650.h"
#include "americas/src/sub_story/game/audio/audio_140a31230.h"
#include "americas/src/sub_story/game/camera/camera_140b952b0.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/physics/physics_140c03ec0.h"
#include "americas/src/sub_story/game/physics/physics_140c578c0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d420.h"
#include "americas/src/sub_story/game/peds/peds_140c7e5c0.h"
#include "americas/src/sub_story/game/peds/peds_140e77600.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_141515590.h"
#include "americas/src/sub_story/game/peds/peds_14188c450.h"
#include "americas/src/sub_story/game/network/network_14190a140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae9640.h"
#include "americas/src/sub_story/game/physics/physics_142fffca0.h"
#include "americas/src/sub_story/game/peds/peds_1434ae710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720ef0.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_143c91c00.h"
#include "americas/src/sub_story/game/peds/peds_1442c1e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_145007090.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e18b0.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/task/ai_14523f890.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1442d7cd0(uint64_t a1, struct s_1442d7cd0_1 *a2, struct s_1442d7d40_1 *a3)
{
    void *v1, *v4;
    uint64_t v2, v3;
    uint32_t v5;

    if (a2->f0x4_32 == 0) {
        return;
    }
    v1 = (void *)a2->f0x8_64;
    do {
        v2 = sub_1442d7d40(((struct class_1465cc860 *)(*(uint64_u *)v1)), a3);
        v3 = a2->f0x4_32;
        if ((uint8_t)v2 == 0) {
            v4 = ((char *)(v1)) + 8;
            memmove(v1, v4, (v3 << 3) + a2->f0x8_64 - (uint64_t)v4);
            v5 = a2->f0x4_32 - 1;
            a2->f0x4_32 = v5;
            v3 = v5;
        } else {
            v1 = ((char *)(v1)) + 8;
        }
    } while ((uint64_t)v1 != ((uint64_t)(uint32_t)v3 << 3) + a2->f0x8_64);
    return;
}

int8_t sub_1442d7d40(struct s_1442d7d40_0 *a1, struct s_1442d7d40_1 *a2)
{
    struct s_1442d7d40_32 *v1, *v30;
    struct s_1442d7d40_33 *v2;
    struct s_1442d7d40_34 *v3;
    uint32_t v4, v18, v31;
    void *v5, *v33;
    uint64_t v6, v7, v9, v10, v11, v19, v24, v32, v34, v36;
    struct s_1442d7d40_35 *v8;
    struct s_1442d7d40_36 *v12, *v37;
    uint128_t v13, v38, v39, v40, v41, v53;
    uint8_t v14, v16;
    float v15, v22, v25, v26, v29, v44, v46, v47, v48, v49, v51, v52, v54;
    struct s_1442d7d40_39 *v17;
    struct s_1442d7d40_40 *v20;
    struct s_1442d7d40_41 *v21;
    bool v23;
    struct s_1442d7d40_42 *v27;
    struct s_1442d7d40_43 *v28;
    struct s_1442d7d40_46 *v35;
    struct s_1442d7d40_48 *v42;
    struct s_1442d7d40_50 *v43;
    struct s_144e2d5a0_0 *v45;
    struct s_1442d7d40_51 *v50;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_ac[20];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_1442d7d40_32 *)a1->f0x10_64;
    v2 = (struct s_1442d7d40_33 *)sub_144db7a60(v1);
    if (__builtin_expect(!!(((v1 == NULL) | (v2 == NULL)) != 0), 1)) {
        return 0;
    }
    v3 = (struct s_1442d7d40_34 *)v1->f0x20_64;
    for (;;) {
        v4 = v3->f0xc_32;
        if (v4 == 0) goto continue_b8;
        v5 = (void *)v3->f0x10_64;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = ((struct s_1442d7d40_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
            if (v8 == NULL) goto continue_b7;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 0))(v8, 0x29432610)   == 0) goto continue_b7;
            if (sub_140b961d0(v8->f0x20_32) == 0) {
                return 0;
            }
            v9 = sub_144e6ea40(v2->f0x9c_32);
            if (v9 == 0) {
                return 0;
            }
            v10 = ((uint64_t)(sub_144e6e9f0(((void *)(v9)))));
            v11 = a2->f0x0_64;
            v12 = (struct s_1442d7d40_36 *)a1->f0x8_64;
            *(uint64_u *)&local_ac[12] = v10;
            local_b8 = v11;
            v13 = sub_1442d8260(a1);
            v14 = v12->f0x1c_8;
            local_c0 = (uint64_t)v12;
            if (v14 != 1) {
                v15 = as_f32((uint32_t)v13);
            } else {
                v16 = (uint8_t)sub_1400be6b0(((struct class_14633aab0 *)(*(uint64_u *)(local_b8 + 80))), 0x32212a61);
                v8->f0xfc_8 = (v8->f0xfc_8 & 0xbf) | (v16 << 6);
                if (__builtin_expect(!!(v16 != 0 && *(uint8_t *)(local_c0 + 64) == 0), 0)) {
                    v17 = (struct s_1442d7d40_39 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v17 != NULL) {
                        v18 = v17->f0x6ec0_32;
                        if (v17->f0x6ec4_32 != v18) {
                            sub_143c91c00(v17, v18);
                        }
                    }
                }
                v19 = sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_ac[12])), 0x3877661b8);
                v20 = (struct s_1442d7d40_40 *)local_b8;
                v21 = (struct s_1442d7d40_41 *)local_c0;
                *(uint32_u *)local_ac = 0xbf800000;
                sub_1404c8fd0(((struct class_14633aab0 *)(v20->f0x50_64)), v21->f0x34_32, local_ac, 1);
                if ((uint8_t)v19 == 0) {
                    v15 = as_f32((uint32_t)v13);
                } else {
                    v22 = *(float_u *)local_ac;
                    v23 = !(0.0f >= v22);
                    if (v22 != 0.0f) {
                        if ((v16 | v23) != 0) goto L_b24;
                    }
                    v8->f0xfc_8 = v8->f0xfc_8 | 0x80;
                    v24 = sub_144e6ea40(v2->f0x9c_32);
                    if (v24 != 0) {
                        sub_143000950(v24, 0xb85fc5a);
                        sub_143000950(v24, 0xe210d2e3);
                    }
                L_b24:
                    v25 = v22 * 5.0f;
                    if (!(v25 > 0.0f)) {
                        v26 = 0.0f;
                    } else if (!(1.0f > v25)) {
                        v26 = 1.0f;
                    } else {
                        v26 = as_f32((uint32_t)as_u128(sinf(v22 * 7.853982f)));
                    }
                    v15 = f32_fma(v26, 0.5f - as_f32((uint32_t)v13), -0.5f);
                }
            }
            v27 = (struct s_1442d7d40_42 *)local_b8;
            v28 = (struct s_1442d7d40_43 *)local_c0;
            v29 = f32_fma(a1->f0x7c_f32 - v15, 0.8196721f, v15);
            a1->f0x7c_f32 = v29;
            sub_14042fa70(((struct class_14633aab0 *)(v27->f0x50_64)), v28->f0x38_32, v29);
            v30 = (struct s_1442d7d40_32 *)a1->f0x10_64;
            if (v30 != NULL) {
                *(uint64_u *)&local_ac[4] = v30->f0x20_64;
                for (;;) {
                    v31 = *(uint32_u *)(*(uint64_u *)&local_ac[4] + 12);
                    if (v31 != 0) {
                        v32 = (uint64_t)v31 << 3;
                        v33 = *(ptr_u *)(*(uint64_u *)&local_ac[4] + 16);
                        v34 = 0;
                        do {
                            v35 = ((struct s_141ae9bb0_34 *)(*(ptr_u *)(((char *)(v33)) + v34)));
                            if (v35 == NULL) goto continue_b34;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v35, 0))(v35, 0x5c496c1e)   != 0) {
                                sub_140c7d590(((struct s_14008e810_0 *)(v35->f0x28_64)), a1->f0x7c_32);
                                goto break_b38;
                            }
                        continue_b34:
                            v34 = v34 + 8;
                        } while (v32 != v34);
                    }
                    v36 = *(uint64_u *)(*(uint64_u *)&local_ac[4] + 40);
                    *(uint64_u *)&local_ac[4] = v36;
                    if (v36 == 0) break;
                }
            }
        break_b38:
            v37 = (struct s_1442d7d40_36 *)a1->f0x8_64;
            v38 = v37->f0x14_32;
            local_88 = *(uint128_t *)(((char *)((void *)v8)) + 128);
            v39 = sub_1442d8310(v38, &local_88);
            v40 = v37->f0x10_32;
            local_98 = *(uint128_t *)(((char *)((void *)v8)) + 144);
            v41 = sub_1442d8370(v40, &local_98);
            v42 = (struct s_1442d7d40_48 *)local_b8;
            local_78 = v_shuffle32x4(v_shuffle32x4(0, v41, 4, 1, 2, 3), v_shuffle32x4(0, v39, 4, 1, 2, 3), 1, 0, 4, 5);
            sub_14042f410(((struct class_14633aab0 *)(v42->f0x50_64)), 0x4f33c49, &local_78);
            if ((uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(*(uint64_u *)&local_ac[12])), 0x34f905acd) == 0) {
                if (*(uint32_u *)(local_c0 + 32) != 3) {
                    v43 = (struct s_1442d7d40_50 *)sub_144d9f7c0(v2->f0x9c_32);
                    if (v43 == NULL) {
                        v44 = 0.0f;
                    } else {
                        v45 = (struct s_144e2d5a0_0 *)sub_144edcaf0(v43);
                        v44 = as_f32((uint32_t)(sub_144e2d5a0(v45, ((struct s_1400016d0_33 *)(v43->f0x8_64 & 0xfffffffffffffff0)), local_ac, 0, 0) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                    }
                } else {
                    v44 = 3.0f;
                }
                v46 = a1->f0x74_f32;
                v47 = a2->f0x8_f32;
                if (v46 > v44) {
                    v48 = v47 * 5.0f;
                    if (!(v48 > 1.0f)) {
                        if (!(f32_max_x86(0.0f, v48) > 0.0f)) {
                            v44 = v46;
                        } else {
                            v49 = 1.0f / f32_fma(v48, v47 * 2.5f, v48 + 1.0f);
                            v44 = f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49))), v46 - v44, v44);
                        }
                    }
                }
                v50 = (struct s_1442d7d40_51 *)local_c0;
                a1->f0x74_f32 = v44;
                v51 = f32_min_x86(1.0f, v47 * v50->f0x18_f32);
                v52 = a1->f0x70_f32;
                if (!(f32_max_x86(0.0f, v51) > 0.0f)) {
                    v53 = (uint128_t)as_u32(v52);
                } else {
                    v54 = 1.0f / f32_fma(v51 * v51, 0.5f, v51 + 1.0f);
                    v53 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)(~insert128(0x3f800000, (uint32_t)-(int32_t)(v54 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32))), v52 - v44, v44));
                }
                a1->f0x70_32 = v53;
            } else {
                v53 = a1->f0x70_32;
            }
            sub_14042fa70(((struct class_14633aab0 *)(*(uint64_u *)(local_b8 + 80))), 0xd99dda0d, v53);
            if (*(uint32_u *)(local_c0 + 36) == 0) {
                sub_1442d83c0(a1, v2, v8);
            }
            sub_140210950(((struct class_14633aab0 *)(*(uint64_u *)(local_b8 + 80))), 0xe60f652b, (v8->f0xfc_8 & 0x20) == 0 ? (uint32_t)0x7454e642 : 0x72a2f48d);
            return 1;
        continue_b7:
            v7 = v7 + 8;
        } while (v6 != v7);
    continue_b8:
        v3 = (struct s_1442d7d40_34 *)v3->f0x28_64;
        if (v3 == NULL) {
            return 0;
        }
    }
}

float sub_1442d8260(struct s_1442d8260_0 *a1)
{
    struct s_144db7a60_0 *v1;
    struct s_1442d8260_32 *v2;
    struct s_1442d8260_33 *v3;
    float v4, v5;
    uint128_t v6;
    struct s_1442d8260_34 *v7;

    v1 = (struct s_144db7a60_0 *)a1->f0x10_64;
    v2 = (struct s_1442d8260_32 *)a1->f0x8_64;
    v3 = (struct s_1442d8260_33 *)sub_144db7a60(v1);
    if (v3 == NULL) {
        v4 = 1.0f;
        v5 = v2->f0x3c_f32;
        ((__regs_t (*)(FD_ANYARGS))sub_1442d8de0)(a1, v3,   &v6);
        return f32_max_x86(as_f32((uint32_t)v6), v4) * v5;
    }
    v7 = (struct s_1442d8260_34 *)sub_144d9f7c0(v3->f0x9c_32);
    if (v7 == NULL || v7->f0x6ec0_32 != 1 || v2->f0x20_32 != 3) {
        v4 = 1.0f;
    } else {
        v4 = *(float_u *)(g_1461711b8 + ((uint64_t)(*(uint32_u *)(((char *)(sub_1406d1f40(v1))) + 72) == 0x5d40b28d) << 2));
    }
    v5 = v2->f0x3c_f32;
    ((__regs_t (*)(FD_ANYARGS))sub_1442d8de0)(a1, v3,   &v6);
    return f32_max_x86(as_f32((uint32_t)v6), v4) * v5;
}

float sub_1442d8310(uint128_t a1, void *a2)
{
    float v1, v3;
    uint128_t v2, v4;
    uint128_t local_38;

    v1 = as_f32((uint32_t)a1) * 0.017453292f;
    v2 = insert128(a1, as_u32(v1), 0, 32);
    local_38 = *(uint128_t *)a2;
    v3 = 3.1415927f - v1;
    v4 = sub_140e78720(&local_38);
    return as_f64(v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v1), 0, 32), v2, insert128(0x40490fdb, as_u32(f32_min_x86(v3, as_f32((uint32_t)v4))), 0, 32)));
}

float sub_1442d8370(uint128_t a1, void *a2)
{
    float v1;
    uint128_t v2, v3;
    uint128_t local_28;

    v1 = as_f32((uint32_t)a1) * 0.017453292f;
    v2 = insert128(a1, as_u32(v1), 0, 32);
    local_28 = *(uint128_t *)a2;
    v3 = sub_140e786c0(&local_28);
    return as_f64(v_select32x4(insert128(v3, (uint32_t)-(int32_t)(as_f32((uint32_t)v3) < v1), 0, 32), v2, insert128(0x3fc90fdb, as_u32(f32_min_x86(1.5707964f, as_f32((uint32_t)v3))), 0, 32)));
}

int8_t sub_1442d83c0(struct s_1442d83c0_0 *a1, struct s_1442d83c0_1 *a2, struct s_1442d85e0_0 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v5, v6, v7, v8, v12;
    struct s_1442d83c0_32 *v3;
    uint128_t v9, v10;
    void *v11, *v13;
    uint64_t local_48;
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a2->f0x9c_32;
    v2 = sub_1450e1ac0(v1);
    if ((uint8_t)v2 == 0) {
        return v2;
    }
    v3 = (struct s_1442d83c0_32 *)a1->f0x8_64;
    v4 = v3->f0x28_32;
    if (v4 <= 3) {
        switch ((uint64_t)v4) {
        case 0:
            v5 = sub_1442d84a0(v1);
            v6 = (uint32_t)v5;
            v2 = sub_1442d85e0(a3, v6);
            return v2;
        case 1:
            v7 = (uint64_t)local_2c;
            v8 = (uint64_t)local_34;
            v9 = 0;
            break;
        case 2:
            v7 = (uint64_t)local_30;
            v8 = (uint64_t)local_34;
            v9 = 0x3f800000;
            break;
        case 3:
            ((uint64_t (*)(FD_ANYARGS))sub_1442d8510)(sub_14523f890(((void *)(a1->f0x10_64))),   &v10);
            v11 = (void *)a1->f0x10_64;
            local_48 = (uint64_t)local_34;
            v12 = (uint64_t)v3 + 44;
            v5 = sub_1442d8520(v11, a2, ((void *)(v12)), v10, local_48);
            v6 = (uint32_t)v5;
            v2 = sub_1442d85e0(a3, v6);
            return v2;
        default:
            __unreachable();
        }
        *(uint32_u *)v7 = 0;
        v13 = (void *)a1->f0x10_64;
        local_48 = v8;
        v5 = sub_1442d8520(v13, a2, ((void *)(v7)), v9, local_48);
        v6 = (uint32_t)v5;
        v2 = sub_1442d85e0(a3, v6);
        return v2;
    }
    v6 = 0;
    v2 = sub_1442d85e0(a3, v6);
    return v2;
}

int8_t sub_1442d84a0(uint32_t a1)
{
    struct s_141515590_0 *v1;
    float v2, v3;
    uint8_t local_38[12];

    v1 = (struct s_141515590_0 *)sub_145007090(a1);
    if (v1 == NULL) {
        v2 = 0.0f;
        v3 = 0.0f;
    } else {
        sub_141515590(v1, local_38, 1);
        v3 = *(float_u *)&local_38[8];
        sub_141515590(v1, local_38, 0);
        v2 = *(float_u *)&local_38[8];
    }
    return v2 > v3;
}

uint64_t sub_1442d8510(struct s_1442d8d50_0 *a1)
{
    return ((uint64_t)(sub_1442d8d50(a1)).reg[0]);
}

int32_t sub_1442d8520(void *a1, struct class_1462e6510 *a2, void *a3, float a4, uint64_t a5)
{
    struct s_1442d8610_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint8_t local_68[64];

    *(v256_u *)&local_68[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    v1 = (struct s_1442d8610_0 *)sub_1442d8600(((struct s_140054850_0 *)(local_68)), ((struct s_1401bcff0_0 *)(sub_1406d1f40(a1))));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1442d8610(v1, ((struct s_140c7e5c0_0 *)(local_68)), a2, a3, a4, a5);
    }
    v3 = *(uint64_u *)&local_68[56];
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    v4 = *(uint64_u *)&local_68[40];
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&local_68[24];
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    v6 = *(uint64_u *)&local_68[8];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    return v2;
}

int8_t sub_1442d85e0(struct s_1442d85e0_0 *a1, uint8_t a2)
{
    uint8_t v1;

    v1 = (a1->f0xfc_8 & 0xdf) | (a2 << 5);
    a1->f0xfc_8 = v1;
    return v1;
}

uint64_t sub_1442d8600(struct s_1442d8b30_0 *a1, struct s_1442d8b30_1 *a2)
{
    if (a2 != NULL) {
        return ((uint64_t)(sub_1442d8b30(a1, a2)));
    }
    return 0;
}

int32_t sub_1442d8610(struct s_1442d8610_0 *a1, struct s_14190bc80_2 *a2, struct class_1462e6510 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1, v2, v5, v7, v11, v15, v18, v19, v20, v24, v25, v30, v31, v32, v36, v37;
    uint64_t v3, v12, v13, v16, v22, v26, v27, v29, v34, v40, v41, v46;
    struct s_1442d8610_32 *v4;
    float v6, v14;
    uint128_t v8;
    void *v9, *v17, *v28, *v47;
    struct s_1442d8610_33 *v10;
    struct s_1442d8610_34 *v21;
    bool v23, v35;
    struct s_1442d8610_35 *v33;
    struct s_1442d8610_36 *v38;
    int32_t v39;
    int64_t v42, v43;
    struct s_1442d8610_38 *v44;
    struct s_1442d8610_39 *v45;
    uint64_t local_3dd8;
    uint32_t local_3dd0;
    uint32_t local_3dcc;
    uint8_t local_3dc8[12];
    uint8_t local_3db8[12];
    uint8_t local_3da0[24];
    uint8_t local_3d60[40];
    uint8_t local_3d38[152];
    uint8_t local_3b78[64];

    __chkstk();
    ((struct class_14667eea0 *)((struct class_14667eea0 *)local_3d38))->ctor();
    *(v256_u *)&local_3b78[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_3b78 = v256(0, 0, 0, 0);
    sub_140878bb0(((struct class_14667eea0 *)(local_3d38)), a1, local_3b78);
    sub_14190bc80(((struct s_1400016d0_33 *)(a3)), ((struct class_14667eea0 *)(local_3d38)), a2);
    v1 = *(uint32_u *)&local_3d38[124];
    v2 = (uint32_t)sub_141256390(v1, ((void *)(*(uint64_u *)&local_3d38[144])));
    if (v1 <= v2) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint16_u *)(*(uint64_u *)&local_3d38[128] + ((int64_t)(int32_t)v2 << 1));
    }
    v4 = (struct s_1442d8610_32 *)VCALL(a1, 37)(a1, v3);
    if (v4 == NULL) {
        v5 = 0;
    } else {
        v6 = as_f32(a5);
        v7 = *(uint32_u *)a4;
        if (v7 == 0) {
            v8 = (uint128_t)as_u32(v6);
            v9 = (void *)a6;
        } else {
            v10 = (struct s_1442d8610_33 *)v4->f0x40_64;
            local_3dd8 = (uint64_t)a3;
            *(ptr_u *)local_3b78 = v10;
            *(uint32_u *)&local_3b78[16] = 0xffffffff;
            *(float_u *)&local_3b78[32] = v6;
            *(uint64_u *)&local_3b78[36] = 0x7ea9dfc43f800000;
            *(uint32_u *)&local_3b78[44] = 0x7ea9dfc4;
            *(uint32_u *)&local_3b78[48] = v7;
            v11 = v10->f0x1c_32 & 0x7fffffff;
            if (!(v6 > 0.0f)) {
                v12 = 0;
            } else {
                if (v11 == 0) {
                    v13 = 0;
                    v14 = v6;
                    v15 = v11;
                    goto L_b22;
                }
                v16 = v10->f0x20_64;
                v17 = (void *)((v16 == 1 ? 0 : v16 + (uint64_t)v10 + 32) + 72);
                v12 = 0;
                while (!(*(float_u *)v17 >= v6)) {
                    v12 = v12 + 1;
                    if (v11 == v12) {
                        v12 = 0;
                        break;
                    }
                    v17 = ((char *)(v17)) + 80;
                }
            }
            *(uint32_u *)&local_3b78[12] = v12;
            *(uint32_u *)&local_3b78[8] = 0xffffffff;
            *(uint32_u *)&local_3b78[28] = 0;
            *(uint64_u *)&local_3b78[20] = 0xffffffff;
            if (v11 == 0) {
                v13 = 0;
                v14 = v6;
                v15 = v11;
            } else {
                v13 = 0;
                v18 = 0;
                v19 = 0;
                for (;;) {
                    v20 = (int32_t)(v13 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v13 & 0x1f);
                    if ((v20 & v18) == 0) {
                        v21 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_3b78));
                        v22 = v21->f0x20_64;
                        v23 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_3b78)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v12 + v13) % v11) * 80 + (v22 != 1 ? v22 + (uint64_t)v21 + 32 : 0)))) != 0;
                        v24 = v23 ? v20 : 0;
                        if (v23) break;
                        v18 = v18 | v20;
                        v19 = v19 | v24;
                    } else if ((v20 & v19) != 0) break;
                    v25 = (uint32_t)v13 + 1;
                    if (v11 == v25) {
                        v13 = v11;
                        break;
                    }
                    v13 = v25;
                }
                v10 = ((struct s_140014650_34 *)(*(ptr_u *)local_3b78));
                v14 = *(float_u *)&local_3b78[32];
                v15 = v10->f0x1c_32 & 0x7fffffff;
            }
        L_b22:
            *(uint32_u *)&local_3b78[16] = v13;
            if (__builtin_expect(!!(!(v14 > 0.0f)), 0)) {
                v26 = 0;
            } else {
                if (v15 == 0) {
                    v8 = (uint128_t)as_u32(v6);
                    v9 = (void *)a6;
                    a3 = (struct class_1462e6510 *)local_3dd8;
                    goto L_b41;
                }
                v27 = v10->f0x20_64;
                v28 = (void *)((v27 == 1 ? 0 : v27 + (uint64_t)v10 + 32) + 72);
                v26 = 0;
                while (!(*(float_u *)v28 >= v14)) {
                    v26 = v26 + 1;
                    if (v15 == v26) {
                        v26 = 0;
                        break;
                    }
                    v28 = ((char *)(v28)) + 80;
                }
            }
            *(uint32_u *)&local_3b78[12] = v26;
            *(uint32_u *)&local_3b78[8] = 0xffffffff;
            *(uint32_u *)&local_3b78[28] = 0;
            *(uint64_u *)&local_3b78[20] = 0xffffffff;
            if (v15 == 0) {
                v8 = (uint128_t)as_u32(v6);
                v9 = (void *)a6;
                a3 = (struct class_1462e6510 *)local_3dd8;
            } else {
                v29 = 0;
                v30 = 0;
                v31 = 0;
                for (;;) {
                    v32 = (int32_t)(v29 - 1) > 30 ? 0 : (uint32_t)1 << ((uint8_t)v29 & 0x1f);
                    if ((v32 & v30) == 0) {
                        v33 = ((struct s_1400095e0_35 *)(*(ptr_u *)local_3b78));
                        v34 = v33->f0x20_64;
                        v35 = (uint8_t)sub_140a0dee0(((struct s_140a0dee0_0 *)(local_3b78)), ((struct s_1400525e0_35 *)((uint64_t)((uint32_t)(v26 + v29) % v15) * 80 + (v34 != 1 ? v34 + (uint64_t)v33 + 32 : 0)))) != 0;
                        v36 = v35 ? v32 : 0;
                        if (v35) break;
                        v30 = v30 | v32;
                        v31 = v31 | v36;
                    } else if ((v32 & v31) != 0) break;
                    v37 = (uint32_t)v29 + 1;
                    if (v15 == v37) {
                        v29 = v15;
                        break;
                    }
                    v29 = v37;
                }
                v38 = ((struct s_140014650_34 *)(*(ptr_u *)local_3b78));
                v39 = v38->f0x1c_32 & 0x7fffffff;
                if ((int32_t)v29 >= v39) {
                    v8 = (uint128_t)as_u32(v6);
                    v9 = (void *)a6;
                    a3 = (struct class_1462e6510 *)local_3dd8;
                } else {
                    v40 = v38->f0x20_64;
                    a3 = (struct class_1462e6510 *)local_3dd8;
                    v9 = (void *)a6;
                    v41 = (uint64_t)&v38->f0x20_64 + v40;
                    if (((v41 == 0) | (v40 == 1)) != 0) {
                        v8 = (uint128_t)as_u32(v6);
                    } else {
                        v42 = (int32_t)((uint32_t)v29 + *(uint32_u *)&local_3b78[12]);
                        v43 = v42 / (uint32_t)v39;
                        if ((int32_t)v43 != v43) __trap("de");
                        v8 = *(uint32_u *)(v41 + (uint64_t)(uint32_t)(v42 % (uint32_t)v39) * 80 + 72);
                    }
                }
            }
        }
    L_b41:
        *(uint32_u *)v9 = v8;
        sub_1402a3840(((struct class_14667eea0 *)(local_3d38)), v8, 1, 0);
        v44 = ((struct s_1400076c0_35 *)(*(ptr_u *)(((char *)(class_1462e6510__vf36(a3))) + 128)));
        if (v44 == NULL) {
            v45 = NULL;
        } else {
            v45 = (struct s_1442d8610_39 *)v44->f0x40_64;
        }
        v46 = v45->f0x14_32;
        v47 = ((char *)((void *)v45)) + 24;
        sub_14521d3d0(((struct s_140034e90_1 *)(local_3da0)), ((struct s_140075a70_38 *)(*(uint64_u *)(((char *)(class_1462e6510__vf36(a3))) + 136))), 0, 0, 1);
        if (*(uint64_u *)&local_3da0[16] == 0) {
            *(ptr_u *)&local_3da0[16] = (void *)&g_14ab6cf90;
        }
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3d60))->ctor(local_3da0, 0);
        sub_145250f70(((struct class_14667eea0 *)(local_3d38)), ((struct class_14668b450 *)(local_3d60)), v47, v46);
        sub_14536d360(((struct class_146696f80 *)(local_3b78)), v45, ((struct s_140034e90_1 *)(local_3da0)));
        sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)&local_3b78[8])), 0x3ec3bb37, &local_3dcc);
        sub_1402a2b00(((struct class_146696f80 *)(local_3b78)), local_3db8, local_3dcc);
        sub_140019b90(((struct class_146699e40 *)(*(uint64_u *)&local_3b78[8])), 0xafce3373, &local_3dd0);
        sub_1402a2b00(((struct class_146696f80 *)(local_3b78)), local_3dc8, local_3dd0);
        v5 = ((uint64_t)local_3db8 & 0xffffffffffffff00) | (uint8_t)(*(float_u *)&local_3db8[8] > *(float_u *)&local_3dc8[8]);
        sub_144e2aa90(local_3b78);
        ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_3d60))->dtor();
        sub_144e3f350(((struct s_140034e90_1 *)(local_3da0)));
    }
    ((struct class_146209118 *)((struct class_146209118 *)local_3d38))->ctor_6();
    return v5;
}

void *sub_1442d8b30(struct s_1442d8b30_0 *a1, struct s_1442d8b30_1 *a2)
{
    struct s_1442d8b30_32 *v1;
    struct s_1442d8b30_33 *v2;
    uint32_t v3, v4, v8, v13, v16, v17, v19, v24, v27, v28;
    struct s_140c05810_0 *v5;
    void *v6, *v10, *v15, *v20, *v26;
    struct s_1442d8b30_34 *v7;
    uint64_t v9, v11, v12, v14, v18, v21, v22, v23, v25, v29;
    uint64_t local_60;

    if (a2 == NULL) {
        return NULL;
    }
    v1 = (struct s_1442d8b30_32 *)VCALL(a2, 51)(a2);
    if (v1->f0xc8_32 == 0) {
        if (v1->f0x124_32 == 0) {
            return NULL;
        }
        v2 = (struct s_1442d8b30_33 *)v1->f0x128_64;
    } else {
        v2 = ((struct s_140026270_2 *)(((char *)((void *)v1)) + 152));
    }
    v3 = v2->f0x0_32;
    if (v3 == 0) {
        return NULL;
    }
    if (v1->f0x124_32 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)(v1->f0x128_64 + 8);
    }
    v5 = (struct s_140c05810_0 *)sub_140c05930(v3);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (void *)sub_140c05810(v5, v4, 1);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_1442d8b30_34 *)sub_1401bcff0(a2);
    local_60 = (uint64_t)v7;
    v8 = v7->f0x274_32;
    if (v8 != 0) {
        v10 = (void *)v7->f0x278_64;
        v9 = ((uint64_t)v8 << 2) + ((uint64_t)v8 << 3);
        v11 = 0;
        do {
            v12 = *(uint64_u *)(((char *)(v10)) + v11);
            v13 = a1->f0x4_32;
            if (v13 != a1->f0x0_32) {
                v14 = v13;
                v15 = (void *)a1->f0x8_64;
            } else {
                v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v15 = (void *)sub_144d9c140(4, (uint64_t)v16 << 3);
                v17 = a1->f0x4_32;
                if (v17 != 0) {
                    memcpy(v15, ((void *)(a1->f0x8_64)), (uint64_t)v17 << 3);
                }
                v18 = a1->f0x8_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                a1->f0x8_64 = (uint64_t)v15;
                a1->f0x0_32 = v16;
                v14 = a1->f0x4_32;
            }
            v11 = v11 + 12;
            a1->f0x4_32 = v14 + 1;
            *(uint64_u *)(((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 3)) = v12;
        } while (v9 != v11);
    }
    v19 = v7->f0x2a4_32;
    if (v19 == 0) {
        return v6;
    }
    v20 = (void *)v7->f0x2a8_64;
    v21 = ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3);
    v22 = 0;
    do {
        v23 = *(uint64_u *)(((char *)(v20)) + v22);
        v24 = a1->f0x14_32;
        if (v24 != a1->f0x10_32) {
            v25 = v24;
            v26 = (void *)a1->f0x18_64;
        } else {
            v27 = (v24 < 2 ? 1 : v24 >> 1) + v24;
            v26 = (void *)sub_144d9c140(4, (uint64_t)v27 << 3);
            v28 = a1->f0x14_32;
            if (v28 != 0) {
                memcpy(v26, ((void *)(a1->f0x18_64)), (uint64_t)v28 << 3);
            }
            v29 = a1->f0x18_64;
            if (v29 != 0) {
                sub_144d9c130(v29);
            }
            a1->f0x18_64 = (uint64_t)v26;
            a1->f0x10_32 = v27;
            v25 = a1->f0x14_32;
        }
        v22 = v22 + 12;
        a1->f0x14_32 = v25 + 1;
        *(uint64_u *)(((char *)(v26)) + ((uint64_t)(uint32_t)v25 << 3)) = v23;
    } while (v21 != v22);
    return v6;
}

__regs_t sub_1442d8d50(struct s_1442d8d50_0 *a1)
{
    uint64_t rax;
    struct s_1404c8fd0_0 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_c;

    v1 = (struct s_1404c8fd0_0 *)a1->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        rax = sub_1404c8fd0(v1, 0xc5b1be76, &local_c, 0);
        if (__builtin_expect(!!((uint8_t)rax == 0), 1)) {
            rax = sub_1404c8fd0(v1, 0xa27f482b, &local_c, 0);
            if ((uint8_t)rax == 0) {
                rax = sub_1404c8fd0(v1, 0x82d32a3c, &local_c, 0);
                if ((uint8_t)rax == 0) {
                    return __regs(  rax,   0);
                }
            }
        }
        v3 = as_f32(local_c);
        v2 = ~(uint128_t)(uint32_t)-(int32_t)(v3 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32);
    }
    return __regs(  rax,   v2);
}

__regs_t sub_1442d8de0(struct s_1442d8de0_0 *a1, struct s_1442d8de0_1 *a2)
{
    struct s_1442d8de0_33 *rax;
    struct s_1442d8de0_32 *v1;
    uint128_t v2, v3, v4;
    struct s_1442d8de0_34 *v5, *v12;
    uint32_t v6, v13;
    void *v7, *v14;
    uint64_t v8, v9, v15, v16, v18;
    struct s_1442d8de0_35 *v10;
    struct s_1442d8de0_33 *v11;
    struct s_1442d8de0_36 *v17;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return __regs(  (uint64_t)rax,   0x3f800000);
    }
    v1 = (struct s_1442d8de0_32 *)sub_144f68b80(a2->f0x9c_32);
    if (v1 == NULL || (int32_t)v1->f0x5f2c_32 <= 0) {
        rax = (struct s_1442d8de0_33 *)sub_1450a0e20(a2, 0);
        if ((uint8_t)(uint64_t)rax == 0) {
            return __regs(  (uint64_t)rax,   0x3f800000);
        }
    }
    rax = (struct s_1442d8de0_33 *)a1->f0x10_64;
    if (rax == NULL) {
        v2 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
        v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v4 = (uint32_t)-(int32_t)!(a1->f0x70_f32 <= 1.0f);
        return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
    }
    v5 = (struct s_1442d8de0_34 *)rax->f0x20_64;
    for (;;) {
        v6 = v5->f0xc_32;
        if (v6 == 0) goto continue_b11;
        v7 = (void *)v5->f0x10_64;
        v8 = (uint64_t)v6 << 3;
        v9 = 0;
        for (;;) {
            v10 = ((struct s_143720ef0_32 *)(*(ptr_u *)(((char *)(v7)) + v9)));
            if (v10 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v10, 0))(v10, 0x29432610)   != 0) break;
            }
            v9 = v9 + 8;
            if (v8 == v9) goto continue_b11;
        }
    L_b13:
        v11 = (struct s_1442d8de0_33 *)a1->f0x10_64;
        if (__builtin_expect(!!(v11 == NULL), 1)) {
            rax = NULL;
        } else {
            v12 = (struct s_1442d8de0_34 *)v11->f0x20_64;
            for (;;) {
                v13 = v12->f0xc_32;
                if (v13 != 0) {
                    v14 = (void *)v12->f0x10_64;
                    v15 = (uint64_t)v13 << 3;
                    v16 = 0;
                    do {
                        v17 = ((struct s_1434b95b0_2 *)(*(ptr_u *)(((char *)(v14)) + v16)));
                        if (v17 == NULL) goto continue_b19;
                        v18 = VCALL(v17, 0)(v17, 0x8d3c5cab);
                        if (__builtin_expect(!!((uint8_t)v18 != 0), 1)) {
                            rax = (struct s_1442d8de0_33 *)((v18 & 0xffffffffffffff00) | (uint8_t)(v17->f0x34_32 != 0x8451f94f));
                            goto break_b23;
                        }
                    continue_b19:
                        v16 = v16 + 8;
                    } while (v15 != v16);
                }
                v12 = (struct s_1442d8de0_34 *)v12->f0x28_64;
                if (v12 == NULL) {
                    rax = NULL;
                    break;
                }
            }
        }
    break_b23:
        if (__builtin_expect(!!(v10 == NULL), 1)) {
            if ((uint8_t)(uint64_t)rax != 0) {
                return __regs(  (uint64_t)rax,   0x3f800000);
            }
            v2 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v4 = (uint32_t)-(int32_t)!(a1->f0x70_f32 <= 1.0f);
            return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
        }
        if ((uint8_t)(uint64_t)rax != 0) {
            return __regs(  (uint64_t)rax,   0x3f800000);
        }
        rax = (struct s_1442d8de0_33 *)sub_1442c47b0(v10->f0xc8_32);
        if ((uint8_t)(uint64_t)rax == 0) {
            v2 = u128(0x3fc000003fc00000, 0x3fc000003fc00000);
            v3 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            v4 = (uint32_t)-(int32_t)!(a1->f0x70_f32 <= 1.0f);
            return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
        }
        rax = (struct s_1442d8de0_33 *)sub_144d9f7c0(a2->f0x9c_32);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   0x3f800000);
        }
        v2 = u128(0x3f8000003f800000, 0x3f8000003f800000);
        v3 = u128(0x3fa000003fa00000, 0x3fa000003fa00000);
        v4 = (uint32_t)-(int32_t)(*(float_u *)(((char *)((void *)rax)) + 0x6ed0) < 1.501f);
        return __regs(  (uint64_t)rax,   v_select32x4(v4, v3, v2));
    continue_b11:
        v5 = (struct s_1442d8de0_34 *)v5->f0x28_64;
        if (v5 == NULL) {
            v10 = NULL;
            goto L_b13;
        }
    }
}
