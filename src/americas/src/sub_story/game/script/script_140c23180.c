#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140c23180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/network/network_140114a80.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7920.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140734620.h"
#include "americas/src/sub_story/game/system/system_140783510.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/peds/peds_140ba5190.h"
#include "americas/src/sub_story/game/physics/physics_140c09eb0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/peds/peds_1440f19b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fca250.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_1450703d0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450e1ce0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e560.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452a2f40.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/animation/animation_1452feca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/script/script_1453d54a0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_140c23180(struct s_140c231b0_0 *a1)
{
    sub_140c231b0(a1);
    sub_140c23f20(a1);
    sub_140c237a0(a1); return;
}

void sub_140c231b0(struct s_140c231b0_0 *a1)
{
    struct s_140c231b0_32 *v1, *v3;
    struct s_140c231b0_33 *v2;
    struct s_145454950_0 *v4;
    uint32_t v5, v9, v12, v13, v26, v29, v30, v33, v34;
    int32_t v6;
    void *v7, *v8, *v14, *v25, *v35;
    uint64_t v10, v27, v31;
    struct s_140c231b0_34 *v11;
    uint128_t v15, v17, v21, v22, v23;
    struct s_140c231b0_35 *v16;
    float v18, v19, v20;
    uint8_t v24;
    struct s_140c231b0_36 *v28;
    struct s_140c231b0_37 *v32;
    struct s_145224ba0_1 *v36;
    uint64_t local_4e0;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a0[24];
    uint128_t local_488;
    uint8_t local_478[148];
    uint8_t local_2f0[24];
    uint8_t local_2d8[392];
    uint8_t local_150[216];

    v1 = (struct s_140c231b0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140c231b0_33 *)sub_140c23580(v1->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_140c235a0(a1->f0x8_64, v2) == 0), 1)) {
        return;
    }
    v3 = (struct s_140c231b0_32 *)a1->f0x8_64;
    v4 = (struct s_145454950_0 *)sub_144f20050(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    local_488 = *(uint128_t *)((void *)v3 + 112);
    sub_144dc3790(&local_488, &local_4b8);
    v5 = v2->f0x0_32;
    v6 = v5 != 0 ? v5 : 0x7fffffff;
    sub_145454950(v4, local_4a0);
    v7 = *(ptr_u *)&local_4a0[8];
    v8 = *(ptr_u *)&local_4a0[16];
    if (v7 == v8) {
        return;
    }
    do {
        v9 = *(uint32_u *)v7;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 == 0x1ffff) goto continue_140c232bd;
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 == NULL) goto continue_140c232bd;
        v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
        if (((v12 >> 17) & 0x3ff) != v9 >> 22) goto continue_140c232bd;
        v13 = v11->f0x30_32;
        if ((v12 & v13) != v13) goto continue_140c232bd;
        v14 = (void *)v11->f0x0_64;
        if (v14 == NULL) goto continue_140c232bd;
        *(ptr_u *)local_4a0 = v7;
        v15 = local_4b8;
        local_4e0 = 0;
        v16 = v14 + (uint32_t)v10 * v11->f0x8_32;
        for (;;) {
            if (v16->f0x30_8 == 3) {
                local_4d8 = *(uint128_t *)((void *)v16 + 112);
                sub_144dc3790(&local_4d8, &local_4c8);
                v17 = v_fsub32x4(v15, local_4c8);
                v18 = v2->f0xc_f32;
                v19 = v2->f0x10_f32;
                v20 = v19 * v19;
                v21 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                v24 = v_fcmp_olt32x4(0, (uint128_t)as_u32(v18)) & v_fcmp_olt32x4(v23, (uint128_t)as_u32(v18 * v18));
                if (!(v20 > as_f32((uint32_t)v23)) && (v24 & 1) == 0) break;
                if ((v24 & 1) != 0) {
                    if (v6 < 1) {
                        return;
                    }
                    v6 = v6 - 1;
                }
                if (v20 > as_f32((uint32_t)v23) && local_4e0 == 0) {
                    local_4e0 = (uint8_t)sub_1440f19b0(a1->f0x8_64, v16, v2) == 0 ? 0 : (uint64_t)v16;
                }
            }
            v25 = v7;
            v7 = v7 + 4;
            for (;;) {
                if (v7 == v8) goto break_b40;
                v26 = *(uint32_u *)v7;
                v27 = (uint64_t)v26 & 0x1ffff;
                if (__builtin_expect(!!(v27 != 0x1ffff), 0)) {
                    v28 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
                    if (v28 != NULL) {
                        v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                        if (((v29 >> 17) & 0x3ff) == v26 >> 22) {
                            v30 = v28->f0x30_32;
                            if ((v29 & v30) != v30) {
                                v31 = 0;
                                goto continue_b27;
                            }
                            v31 = v28->f0x8_32 * (uint32_t)v27 + v28->f0x0_64;
                            goto continue_b27;
                        }
                    }
                }
                v31 = 0;
            continue_b27:
                v25 = v25 + 4;
                if (v31 == 0) {
                    v7 = v7 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v27 == 0x1ffff) break;
            v32 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3));
            if (v32 == NULL) {
                v7 = v25;
                break;
            }
            v33 = *(uint32_u *)(v32->f0x28_64 + (v27 << 2));
            if (((v33 >> 17) & 0x3ff) != v26 >> 22) {
                v7 = v25;
                break;
            }
            v34 = v32->f0x30_32;
            if ((v33 & v34) != v34) {
                v7 = v25;
                break;
            }
            v35 = (void *)v32->f0x0_64;
            if (v35 == NULL) {
                v7 = v25;
                break;
            }
            v16 = v35 + v32->f0x8_32 * (uint32_t)v27;
        }
    break_b40:
        *(ptr_u *)local_4a0 = v7;
        if (v6 < 0 || local_4e0 == 0) {
            return;
        }
        sub_1452a2590(local_478);
        v36 = (struct s_145224ba0_1 *)local_4e0;
        *(uint32_u *)&local_478[144] = v2->f0x18_32;
        sub_145224ba0(local_478, v36, 0);
        sub_140908a10(local_2d8, 0, 16, f32_to_i64_trunc(v2->f0x14_f32 * 1000.0f), local_478, 1, 0);
        sub_1452a2530(a1->f0x8_64, (void *)a1 + 240, local_2d8, 1);
        sub_1452a2430(local_150);
        sub_1452a2430(local_2f0);
        return;
    continue_140c232bd:
        v7 = v7 + 4;
    } while (v7 != v8);
    return;
}

uint64_t sub_140c23580(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140c0a2a0(a1);
    return sub_140c23680((uint32_t)v1);
}

int32_t sub_140c235a0(struct s_140c235a0_0 *a1, struct s_140c235a0_1 *a2)
{
    uint32_t v1, v4;
    struct s_140c235a0_32 *v2;
    uint64_t v3;
    struct s_140c235a0_33 *v5;

    if (a2 == NULL) {
        return 0;
    }
    if (a2->f0x18_32 == 0) {
        return 0;
    }
    if (!(a2->f0x4_f32 > 0.0f) || !(a2->f0x14_f32 > 0.0f)) {
        return 0;
    }
    if (!(a2->f0x10_f32 > 0.0f)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140c235a0_32 *)sub_144f99170(v1);
    if (__builtin_expect(!!(v2 == NULL || v2->f0x1864_32 >= 17), 1)) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 134) & 0x20) != 0 || (*(uint8_t *)(v3 + 274) & 0x20) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144eb9ab0(sub_145073c10()) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        return 0;
    }
    v4 = a1->f0x9c_32;
    if ((uint8_t)sub_144f47310(v4, 0) != 0) {
        return 0;
    }
    v5 = (struct s_140c235a0_33 *)((void * (*)(FD_ANYARGS))sub_144e23bb0)(v4, 0);
    if (__builtin_expect(!!(v5 == NULL || (v5->f0x10_8 & 1) == 0), 0)) {
        return 1;
    }
    return 0;
}

uint64_t sub_140c23680(uint32_t a1)
{
    uint64_t v1;
    struct s_140c23680_32 *v2;
    int32_t v3, v4, v6, v7, v8, v9, v11, v12, v15, v17, v18, v20;
    void *v5, *v13, *v16;
    uint128_t v10, v14;
    bool v19;

    if ((uint8_t)sub_14526e560() == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_147c32a30;
        v3 = v2->f0x1e0_32;
        if (__builtin_expect(!!(v3 == 0), 1)) {
            v4 = 0xffffffff;
            v5 = (void *)v2->f0x1e8_64;
        } else {
            v6 = a1 * 0x85ebca6b;
            v5 = (void *)v2->f0x1e8_64;
            v7 = v3 - 1;
            v8 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
            v9 = (v8 >> 16) ^ v8;
            v10 = (uint8_t)v9 & 0x7f;
            v11 = v9 >> 7;
            for (;;) {
                v12 = v11 & v7;
                v13 = v5 + (uint64_t)v12 * 528;
                v14 = *(uint128_t *)v13;
                v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v15 != 0) {
                    v16 = v13 + 16;
                    v17 = (uint16_t)v15;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(v16 + (v18 << 5)) == a1) {
                            v4 = v18 | (v12 << 4);
                            v19 = v4 == -1;
                            return v19 ? 0 : (v19 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 4;
                        }
                        v20 = (v17 - 1) & v17;
                        v17 = v20;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v11 = v12 + 1;
            }
        }
        v19 = v4 == -1;
        v1 = v19 ? 0 : (v19 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 4;
    }
    return v1;
}

void sub_140c237a0(struct s_140c237a0_0 *a1)
{
    uint32_t v1, v5, v7, v8, v17, v22, v34, v35, v40, v41, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v59, v63, v64;
    struct s_140c237a0_33 *v2;
    struct s_140c237a0_34 *v3;
    struct s_140c237a0_35 *v4;
    struct s_140c237a0_37 *v6;
    struct s_145224ba0_1 *v9;
    void *v10, *v12, *v20, *v29, *v58, *v66, *v67;
    struct s_140c237a0_36 *v11, *v13, *v16;
    uint8_t v14, v19, v23;
    bool v15, v42;
    uint64_t v18, v21, v25, v30, v31, v36, v39, v43, v45, v60, v61, v65, v68;
    struct s_140c237a0_38 *v24;
    float v26, v27, v32, v33;
    struct s_140c237a0_41 *v28;
    struct s_140c237a0_39 *v37, *v62;
    int32_t v38;
    struct s_140c237a0_40 *v44;
    uint8_t local_4a5;
    uint32_t local_4a4;
    uint64_t local_4a0;
    uint64_t local_498;
    uint64_t local_490;
    uint8_t local_488[12];
    uint8_t local_448[148];
    uint8_t local_2a8[616];

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = (struct s_140c237a0_33 *)sub_144f99170(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140c237a0_34 *)sub_144da6540(v1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = NULL;
    } else {
        v4 = (struct s_140c237a0_35 *)v3->f0x1078_64;
    }
    v5 = v4->f0x140_32;
    if (__builtin_expect(!!(v5 != 0x1ffff), 0)) {
        v6 = *(ptr_u *)&g_14abb6918;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_145224ba0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
        }
    } else {
        v9 = NULL;
    }
    v10 = (void *)a1->f0x108_64;
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_140c237a0_36 *)sub_1452a3bb0(v2, *(uint32_u *)v10);
    }
    v12 = (void *)a1->f0x110_64;
    if (__builtin_expect(!!(v12 != NULL), 0)) {
        v13 = (struct s_140c237a0_36 *)sub_1452a3bb0(v2, *(uint32_u *)v12);
        v14 = v11 != NULL;
        v15 = v13 == NULL;
        if (__builtin_expect(!!((v15 | v14) == 0), 0)) {
            a1->f0x108_64 = (uint64_t)v12;
            a1->f0x110_64 = 0;
            v16 = v13;
            local_4a5 = v13 != NULL;
            v13 = NULL;
            v12 = NULL;
        } else if (v11 == NULL || v15) {
            local_4a5 = v14;
            v16 = v11;
        } else if ((uint8_t)sub_144fb7750(v11->f0x255_8, v11->f0x256_8) == 0) {
            local_4a5 = 1;
            sub_1450703d0(v2, v12, 0);
            a1->f0x110_64 = 0;
            v16 = v11;
            v13 = NULL;
            v12 = NULL;
        } else {
            local_4a5 = 1;
            v16 = v11;
        }
    } else {
        v16 = v11;
        local_4a5 = v11 != NULL;
        v13 = NULL;
        v12 = NULL;
    }
    v17 = *(uint32_u *)sub_140c23ef0(a1);
    v18 = sub_1452a3bb0(v2, v17);
    if (__builtin_expect(!!(v9 == NULL), 1)) {
        v19 = v4->f0x144_8;
        if (v19 != 1) {
            if (__builtin_expect(!!(v19 > 6), 1)) {
                return;
            }
            switch ((uint64_t)v19) {
            case 0: case 3:
                sub_1450703d0(v2, (void *)a1 + 280, 500);
                v20 = (void *)a1 + 284;
                v21 = 500;
                sub_1450703d0(v2, v20, v21); return;
            case 1: case 2:
                return;
            case 4: case 6:
                a1->f0x120_32 = 0;
                *(uint128_u *)&a1->f0x108_64 = 0;
                sub_1450703d0(v2, (void *)a1 + 280, 0);
                v20 = (void *)a1 + 284;
                v21 = 0;
                sub_1450703d0(v2, v20, v21); return;
            case 5:
                break;
            default:
                __unreachable();
            }
        }
        a1->f0x120_32 = 0;
        sub_1450703d0(v2, (void *)a1 + 280, 500);
        v20 = (void *)a1 + 284;
        v21 = 500;
        sub_1450703d0(v2, v20, v21); return;
    }
    v22 = *(uint32_u *)&g_14abbef40;
    local_4a0 = v18;
    local_498 = (uint64_t)v16;
    local_490 = (uint64_t)&a1->f0x108_64;
    local_4a4 = v22;
    if (v18 == 0) {
        if (__builtin_expect(!!(v4->f0x146_8 != 0), 0)) {
            v23 = 1;
        } else {
            v23 = (uint8_t)sub_144e3f250(a1->f0x120_32, v22);
        }
    } else {
        v23 = 0;
    }
    v24 = (struct s_140c237a0_38 *)sub_140734620();
    sub_140ba58a0(local_488, (void *)v24 + 40);
    if (__builtin_expect(!!(v23 != 0), 0)) {
        v25 = *(uint64_u *)&g_146df5b88;
        v26 = v24->f0x60_f32;
        v27 = v24->f0xc_f32;
        v28 = (struct s_140c237a0_41 *)local_498;
        v29 = (void *)local_490;
        v30 = (uint64_t)(uint32_t)v25 * 0x5cdcfaa7 + (v25 >> 32);
        v31 = (uint64_t)(uint32_t)v30 * 0x5cdcfaa7 + (v30 >> 32);
        v32 = f32_fma((float)(int32_t)((uint32_t)v30 & 0x7fff), (v24->f0x64_f32 - v26) * 3.051851e-5f, v26);
        *(uint64_u *)&g_146df5b88 = v31;
        v33 = v24->f0x8_f32;
        v34 = f32_to_i64_trunc(v32 * 1000.0f);
        v35 = local_4a4 + v34;
        *(uint32_u *)&local_488[8] = v34;
        a1->f0x120_32 = v35 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v31 & 0x7fff), (v27 - v33) * 3.051851e-5f, v33) * 1000.0f);
    } else {
        v29 = (void *)local_490;
        if (__builtin_expect(!!(local_4a0 == 0 || v4->f0x145_8 == 0), 1)) {
            return;
        }
        v36 = sub_140c23ef0(a1);
        v37 = (struct s_140c237a0_39 *)local_4a0;
        v38 = *(uint32_u *)v36;
        if (__builtin_expect(!!(v38 >= 0 && v2->f0x18c4_32 == (uint32_t)v38), 0)) {
            v39 = sub_144fb7750(v37->f0x255_8, v37->f0x256_8);
            v37 = (struct s_140c237a0_39 *)local_4a0;
            if ((uint8_t)v39 == 0) {
                v40 = v37->f0x1a0_32;
                v41 = v37->f0x1a4_32;
                v42 = v40 == 0;
                v43 = sub_144dc06d0(v42 ? v40 : v41 + v40, local_4a4);
                v44 = (struct s_140c237a0_40 *)local_4a0;
                if ((uint32_t)v43 > 749) {
                    return;
                }
                if (v42) {
                    v45 = 0xffffffff;
                } else {
                    v46 = v44->f0x1a8_32;
                    if (v46 == -1) {
                        v45 = 0xffffffff;
                    } else {
                        v45 = v46 + v40 + v41;
                    }
                }
                if ((uint32_t)sub_1401a7920(v45, local_4a4) < 501) {
                    return;
                }
                v37 = (struct s_140c237a0_39 *)local_4a0;
            }
        }
        v47 = v37->f0x1a0_32;
        if (v47 == 0) {
            v48 = local_4a4;
            v28 = (struct s_140c237a0_41 *)local_498;
        } else {
            v49 = v37->f0x1a8_32;
            v28 = (struct s_140c237a0_41 *)local_498;
            if (v49 == -1) {
                v48 = local_4a4;
            } else {
                v50 = v49 + v47 + v37->f0x1a4_32;
                v51 = local_4a4;
                if (v50 > v51) {
                    v52 = v50;
                    v53 = v51;
                    v54 = v52 - v53;
                    *(uint32_u *)&local_488[8] = v54;
                    goto L_b44;
                }
                v48 = 0xffffffff;
            }
        }
        if (__builtin_expect(!!(v48 != -1), 1)) {
            v55 = 0xffffffff;
            v56 = v55 - v48;
            *(uint32_u *)&local_488[8] = v56;
        } else {
            v57 = 0;
            *(uint32_u *)&local_488[8] = v57;
        }
    }
L_b44:
    if (__builtin_expect(!!(local_4a5 != 0), 0)) {
        if (__builtin_expect(!!(v13 != NULL), 0)) {
            if (sub_144dd0bd0(v13->f0x28_32) == (uint64_t)v9) {
                v58 = *(ptr_u *)v29;
                if (v58 != NULL) {
                    sub_1450703d0(v2, v58, 0);
                    v12 = (void *)a1->f0x110_64;
                }
                a1->f0x108_64 = (uint64_t)v12;
                a1->f0x110_64 = 0;
                sub_1450703d0(v2, (void *)a1 + 244, 0);
                return;
            }
        }
        v59 = v28->f0x28_32;
        v60 = (uint64_t)v59 & 0x1ffff;
        if (v60 == 0x1ffff) {
            v61 = 0;
        } else {
            v62 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v59 >> 17) & 0x1f) << 3));
            if (v62 == NULL) {
                v61 = 0;
            } else {
                v63 = v62->f0x30_32;
                v64 = *(uint32_u *)(v62->f0x28_64 + (v60 << 2));
                v61 = (((v59 >> 22) ^ ((v64 >> 17) & 0x3ff)) | ((v64 & v63) ^ v63)) == 0 ? v62->f0x8_32 * (uint32_t)v60 + v62->f0x0_64 : 0;
            }
        }
        if (v61 == (uint64_t)v9) {
            sub_1450703d0(v2, (void *)a1 + 244, 0);
            return;
        }
        if (__builtin_expect(!!((uint8_t)sub_144fb7750(v28->f0x255_8, v28->f0x256_8) != 0), 0)) {
            sub_1452a2590(local_448);
            *(uint32_u *)&local_448[144] = 0xebc86776;
            sub_145224ba0(local_448, v9, 0);
            sub_140ba5e90(local_2a8, 1, 81, local_488, local_448, 1, 0);
            v65 = (uint64_t)local_2a8;
            v66 = *(ptr_u *)v29;
        } else {
            sub_1452a2590(local_448);
            *(uint32_u *)&local_448[144] = 0xebc86776;
            sub_145224ba0(local_448, v9, 0);
            sub_140ba5e90(local_2a8, 1, 81, local_488, local_448, 1, 0);
            v67 = (void *)a1->f0x108_64;
            a1->f0x110_64 = (uint64_t)v67;
            v66 = (void *)(*(uint32_u *)v67 == a1->f0x118_32 ? (uint64_t)a1 + 284 : (uint64_t)&a1->f0x118_32);
            a1->f0x108_64 = (uint64_t)v66;
            v65 = (uint64_t)local_2a8;
        }
        sub_1452a2f40(v2, v66, v65);
        v68 = (uint64_t)local_448;
    } else {
        sub_1452a2590(local_448);
        *(uint32_u *)&local_448[144] = 0xebc86776;
        sub_145224ba0(local_448, v9, 0);
        sub_140ba5e90(local_2a8, 1, 81, local_488, local_448, 1, 0);
        sub_1452a2f40(v2, (void *)a1 + 280, local_2a8);
        a1->f0x108_64 = (uint64_t)&a1->f0x118_32;
        a1->f0x110_64 = 0;
        v65 = (uint64_t)local_2a8;
        v68 = (uint64_t)local_448;
    }
    sub_1452a2430(v65 + 392);
    sub_1452a2430(v68 + 392);
    sub_1450703d0(v2, (void *)a1 + 244, 0);
    return;
}

void *sub_140c23ef0(struct s_140c23ef0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x108_64;
    v2 = a1->f0x110_64;
    return (void *)(v2 != 0 ? v2 : (v1 != 0 ? v1 : (uint64_t)a1 + 280));
}

void sub_140c23f20(struct s_140c23f20_0 *a1)
{
    struct s_140c23f20_32 *v1, *v4, *v17, *v53, *v79, *v98;
    struct s_1450703d0_0 *v2;
    uint64_t v3, v9, v10, v11, v21, v22, v24, v25, v32, v52, v56, v62, v78, v80, v88, v93, v96;
    int8_t v5, v8, v12, v15, v23, v30, v34, v35, v36, v51, v55, v57, v76, v81, v84, v86, v89, v90, v91;
    struct s_140079270_0 *v6;
    uint16_t v7;
    uint32_t v13, v18, v29, v44, v54, v66, v74, v97;
    uint128_t v14, v16, v26, v27, v28, v38, v39, v41, v42, v45, v48, v50, v59, v60, v63, v64, v67, v70,
        v75, v77, v99, v100, v101, v102, v103, v104, v105, v106;
    struct s_140c23f20_34 *v19;
    struct s_140079270_0 *v20;
    struct s_140c23f20_35 *v31;
    float v33, v40, v46, v47, v49, v61, v68, v69, v71, v72, v73;
    struct s_140c23f20_41 *v37;
    struct s_140c23f20_42 *v43;
    struct s_140c23f20_38 *v58;
    struct s_140c23f20_39 *v65;
    struct s_140c23f20_40 *v82;
    struct s_140c23f20_43 *v83;
    struct s_1450703d0_0 *v85;
    void *v87, *v92, *v95;
    bool v94;
    uint8_t local_580[4];
    uint8_t local_579;
    uint8_t local_578[8];
    uint64_t local_570;
    uint8_t local_564[4];
    uint64_t local_560;
    uint8_t local_558[8];
    uint32_t local_54c;
    uint8_t local_548[8];
    uint64_t local_540;
    uint128_t local_538;
    uint64_t local_520;
    uint128_t local_518;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[16];
    uint8_t local_4c8[148];
    uint8_t local_340[14];
    uint8_t local_328[16];
    uint8_t local_1a0[216];

    v1 = (struct s_140c23f20_32 *)a1->f0x8_64;
    v2 = (struct s_1450703d0_0 *)sub_144f99170(v1->f0x9c_32);
    v3 = sub_1450718b0(v1, 1);
    v4 = (struct s_140c23f20_32 *)sub_144fca250(sub_145073c10());
    if (v4 == NULL) {
        v5 = 0;
        v4 = v1;
    } else {
        v5 = *(uint64_u *)(sub_145073c10() + 2320) == (uint64_t)v4;
    }
    v6 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if ((uint8_t)sub_140c24cb0(a1) == 0) {
        if (v2 != NULL) {
            if ((uint8_t)sub_140d90500(v2, a1->f0xf4_32) != 0) {
                sub_1450703d0(v2, (void *)a1 + 244, 150); return;
            }
        }
    } else {
        if (((v5 ^ 1) | (v3 == 0)) != 0) {
            return;
        }
        v7 = *(uint16_u *)(v3 + 0x2b54);
        v8 = *(uint8_t *)(v3 + 0x2b56);
        v9 = v3 + 776;
        v10 = *(uint64_u *)v9;
        v11 = v3 + 0x2a45;
        v12 = *(uint8_t *)v11;
        *(ptr_u *)local_578 = v2;
        sub_14501bda0(v10, v12, &local_520, v7, v8);
        sub_14501bda0(*(uint64_u *)v9, *(uint8_t *)v11, &local_540, *(uint16_u *)(v3 + 0x2b58), *(uint8_t *)(v3 + 0x2b5a));
        v13 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_520), v13,   &v14);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v14 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v14)))) {
            v15 = 1;
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(local_540), v13,   &v16);
            v15 = !(1e-6f > f32_max_x86(as_f32((uint32_t)(v16 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v16)));
        }
        v17 = (struct s_140c23f20_32 *)a1->f0x8_64;
        v18 = v17->f0x9c_32;
        v19 = (struct s_140c23f20_34 *)sub_144dd7540(v18);
        if (__builtin_expect(!!(v19 == NULL), 1)) {
            *(uint32_u *)local_580 = ((uint64_t)v19 & 0xffffffffffffff00) | 1;
            local_570 = 0;
            v20 = NULL;
            v21 = 0;
            v22 = 0;
        } else {
            v23 = v19->f0x11_8 & 8;
            *(uint32_u *)local_580 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if (v23 != 0) {
                v24 = v19->f0x8e8_64;
                local_570 = v24;
                if (v24 != 0) {
                    v20 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(local_570 + 156));
                    *(uint32_u *)local_580 = 0;
                } else {
                    local_570 = 0;
                    v20 = NULL;
                }
            } else {
                local_570 = 0;
                v20 = NULL;
            }
            if (v19->f0x898_64 != 0) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_144e63d10(v18), local_328,   &v25);
                v26 = *(uint128_t *)local_328;
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v17 = (struct s_140c23f20_32 *)a1->f0x8_64;
                v21 = (v25 & 0xffffffffffffff00) | (uint8_t)(0.040000003f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))));
                v22 = ((uint64_t)v18 & 0xffffffffffffff00) | 1;
            } else {
                v21 = 0;
                v22 = 0;
            }
        }
        v29 = v17->f0x9c_32;
        *(uint64_u *)local_558 = v21;
        v30 = (uint8_t)v21 ^ 1;
        v31 = (struct s_140c23f20_35 *)sub_144e23bb0(v29);
        if (v31 != NULL) {
            v32 = ((uint64_t)v17 & 0xffffffffffffff00) | (v31->f0x10_8 & 1);
        } else {
            v32 = 0;
        }
        v33 = *(float_u *)&g_14abbef4c;
        v34 = v30 & (uint8_t)v22;
        if ((((uint8_t)v22 ^ 1) | *(uint8_t *)local_558) != 1) {
            a1->f0xf8_f32 = v33 + a1->f0xf8_f32;
        } else if ((uint8_t)v32 != 0) {
            a1->f0xf8_f32 = v33 + a1->f0xf8_f32;
        } else {
            if (v20 != NULL) {
                if ((uint8_t)sub_144eea730(v20, 1, 0) == 0) {
                    a1->f0xf8_f32 = v33 + a1->f0xf8_f32;
                    goto L_b21;
                }
            }
            if (v6 == NULL) {
                a1->f0xf8_32 = 0;
            } else if ((uint8_t)sub_144eea730(v6, 1, 0) != 0) {
                a1->f0xf8_32 = 0;
            } else if (v15 == 1) {
                a1->f0xf8_f32 = v33 + a1->f0xf8_f32;
            } else {
                a1->f0xf8_32 = 0;
            }
        }
    L_b21:
        v35 = v6 == NULL;
        v36 = v34 ^ 1;
        local_579 = v36;
        local_54c = v32;
        if ((v35 | v36) == 0) {
            v37 = (struct s_140c23f20_41 *)sub_145073c10();
            v38 = v37->f0x20_32;
            v39 = v37->f0x40_32;
            v40 = v37->f0x38_f32;
            v32 = *(uint64_u *)atan2f;
            v41 = ((fn_t)v32)(v36, v37->f0x34_32);
            v42 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v40) ^ 0x80000000), v40) + -1.0f), ((fn_t)v32)(v39, v38), v41);
            v43 = (struct s_140c23f20_42 *)sub_144ecfea0(v6);
            local_508 = *(uint128_t *)v43;
            v44 = v43->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_508, v44, 1,   &v45);
            v46 = as_f32((uint32_t)v42) - as_f32((uint32_t)v45);
            v47 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v46), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v48 = fmodf(v47 + v46, 6.2831855f);
            v49 = as_f32((uint32_t)v48) - v47;
            v50 = v_select32x4(insert128(v48, (uint32_t)-(int32_t)(v49 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v48, as_u32(v49), 0, 32));
            *(uint32_u *)local_564 = (__clobbered_rax & 0xffffffffffffff00) | (uint8_t)(0.43633232f > f32_max_x86(as_f32((uint32_t)(v50 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v50)));
        } else {
            *(uint32_u *)local_564 = 0;
        }
        v51 = *(uint8_t *)local_580;
        *(uint64_u *)local_548 = v22;
        if (v51 == 0) {
            v52 = sub_140c24af0(local_570);
            v53 = (struct s_140c23f20_32 *)a1->f0x8_64;
        } else {
            v53 = (struct s_140c23f20_32 *)a1->f0x8_64;
            if ((v35 | (uint8_t)v22) != 0) {
                v52 = ((uint64_t)(uint32_t)v22 & 0xffffffffffffff00) | ((uint8_t)v22 & *(uint8_t *)local_558);
            } else {
                v52 = sub_140c24af0(v53);
            }
        }
        *(uint8_t *)local_580 = v52;
        v54 = v53->f0x9c_32;
        if ((*(uint8_t *)(sub_144fa1860(v54) + 3675) & 0x40) != 0) {
            v55 = 1;
        } else {
            v55 = *(uint8_t *)(sub_144e63d10(v54) + 548) >> 7;
        }
        v56 = sub_1450a0e20(v53, 0);
        local_560 = (uint64_t)v6;
        if ((v35 | (uint8_t)v56) != 0) {
            v57 = v56;
        } else {
            v58 = (struct s_140c23f20_38 *)sub_145073c10();
            v59 = v58->f0x20_32;
            v60 = v58->f0x40_32;
            v61 = v58->f0x38_f32;
            v62 = *(uint64_u *)atan2f;
            v63 = ((fn_t)v62)(*(uint128_u *)((void *)v58 + 48) ^ u128(0x8000000080000000, 0x8000000080000000), v58->f0x34_32);
            v64 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_max_x86(as_f32(as_u32(v61) ^ 0x80000000), v61) + -1.0f), ((fn_t)v62)(v60, v59), v63);
            v65 = (struct s_140c23f20_39 *)sub_144ecfea0(v6);
            local_518 = *(uint128_t *)v65;
            v66 = v65->f0x10_32;
            ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_518, v66, 1,   &v67);
            v68 = as_f32((uint32_t)v64) - as_f32((uint32_t)v67);
            v69 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v68), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v70 = fmodf(v69 + v68, 6.2831855f);
            v71 = as_f32((uint32_t)v70) - v69;
            v72 = as_f32((uint32_t)v_select32x4(insert128(v70, (uint32_t)-(int32_t)(v71 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v70, as_u32(v71), 0, 32)));
            v57 = !(2.443461f > f32_max_x86(as_f32(as_u32(v72) ^ 0x80000000), v72)) ? (uint32_t)(uint8_t)v56 : 1;
        }
        v73 = a1->f0xf8_f32;
        sub_14501bda0(*(uint64_u *)v9, *(uint8_t *)v11, local_328, *(uint16_u *)(v3 + 0x2a68), *(uint8_t *)(v3 + 0x2a6a));
        v74 = *(uint32_u *)&g_14a9b3f50;
        ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(*(uint64_u *)local_328), v74,   &v75);
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v75 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v75)))) {
            a1->f0xfc_f32 = v33 + a1->f0xfc_f32;
            v76 = 1;
        } else {
            sub_14501bda0(*(uint64_u *)v9, *(uint8_t *)v11, local_4c8, *(uint16_u *)(v3 + 0x2a6c), *(uint8_t *)(v3 + 0x2a6e));
            ((uint64_t (*)(FD_ANYARGS))sub_1453d54a0)(sub_14501bc50(*(uint64_u *)local_4c8), v74,   &v77);
            if (!(1e-6f > f32_max_x86(as_f32((uint32_t)(v77 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v77)))) {
                a1->f0xfc_f32 = v33 + a1->f0xfc_f32;
                v76 = 1;
            } else {
                a1->f0xfc_32 = 0;
                v76 = 0;
            }
        }
        v78 = sub_144eb9ab0(sub_145073c10());
        v79 = (struct s_140c23f20_32 *)a1->f0x8_64;
        if ((uint8_t)v78 != 0) {
            v80 = sub_144f47310(v79->f0x9c_32, 0);
            v81 = (uint8_t)v80 ^ 1;
        } else {
            v81 = 0;
        }
        v82 = (struct s_140c23f20_40 *)sub_140c24aa0(v79);
        if (v82 != NULL) {
            v83 = (struct s_140c23f20_43 *)v82->f0x60_64;
            if (v83 == NULL) {
                v84 = 0;
            } else {
                v84 = (v83->f0xda_8 & 0x10) >> 4;
            }
        } else {
            v84 = 0;
        }
        sub_1452a2590(local_4c8);
        *(uint32_u *)&local_4c8[144] = 0xb937be80;
        if ((v55 | v81) == 0 && v84 == 0) {
            v85 = *(ptr_u *)local_578;
            v86 = local_54c;
            if (*(uint8_t *)local_564 != 0) {
                if (v85 != NULL) {
                    v87 = (void *)a1 + 244;
                    v88 = 150;
                    sub_1450703d0(v85, v87, v88);
                    a1->f0xfc_32 = 0;
                    sub_1452a2430(local_340);
                    return;
                }
            } else {
                v89 = v34 | v57;
                if ((v86 & v89) == 1) {
                    if (!(a1->f0xfc_f32 >= 0.25f)) {
                        sub_1452a2430(local_340);
                        return;
                    }
                    *(uint32_u *)&local_4c8[144] = 0x2817dc78;
                    *(uint32_u *)local_578 = 2200;
                    goto L_b83;
                }
                v90 = v73 > 1.0f;
                if ((v89 & v76) == 1) {
                    v91 = *(uint8_t *)local_580 | v90;
                    *(uint8_t *)local_580 = v91;
                    if (v91 != 0) {
                        if (v34 != 0) {
                            *(uint32_u *)&local_4c8[144] = 0xf4f2c7a3;
                        }
                        if (__builtin_expect(!!(a1->f0xfc_f32 >= 0.2f), 0)) {
                            if (local_560 == 0) {
                                *(uint32_u *)local_578 = 1200;
                                goto L_b83;
                            }
                        } else {
                            v92 = *(ptr_u *)local_578;
                            if (v92 == NULL) {
                                sub_1452a2430(local_340);
                                return;
                            }
                            v93 = sub_140d90500(v92, a1->f0xf4_32);
                            if (local_560 == 0 || (uint8_t)v93 == 0) {
                                if (__builtin_expect(!!((uint8_t)v93 == 0), 1)) {
                                    sub_1452a2430(local_340);
                                    return;
                                }
                                *(uint32_u *)local_578 = 1200;
                                goto L_b83;
                            }
                        }
                        *(uint32_u *)local_578 = (uint8_t)sub_144eea730(local_560, 1, 0) != 0 ? (uint32_t)1200 : 300;
                        goto L_b83;
                    }
                }
                v94 = v85 == NULL;
                if (!v94 && local_579 == 0) {
                    if (0.0f >= a1->f0xfc_f32) {
                        sub_1450703d0(v85, (void *)a1 + 244, 200);
                        sub_1452a2430(local_340);
                        return;
                    }
                }
                if (v94 || v57 != 0) {
                    sub_1452a2430(local_340);
                    return;
                }
                v95 = (void *)a1 + 244;
                v96 = 500;
                sub_1450703d0(v85, v95, v96);
            }
            a1->f0xfc_32 = 0;
            sub_1452a2430(local_340);
            return;
        }
        *(uint32_u *)local_578 = 300;
        if (*(uint8_t *)local_548 != 0) {
            if (*(uint8_t *)local_558 == 0) {
                *(uint32_u *)&local_4c8[144] = 0x90d0d43f;
            } else {
                *(uint32_u *)&local_4c8[144] = 0x563b884e;
            }
        }
    L_b83:
        v97 = v81 != 0 ? 67 : (v84 != 0 ? (uint32_t)67 : 13);
        if (v57 == 0) {
            *(uint32_u *)&local_4c8[144] = 0x2ca37668;
        }
        sub_1451fccf0(local_4d8);
        sub_140566610(&local_538, a1->f0x8_64, local_4d8, 200.0f);
        if (v34 == 0) {
            local_4f8 = local_538;
            sub_145338810(local_4c8, &local_4f8);
        } else {
            v98 = (struct s_140c23f20_32 *)a1->f0x8_64;
            v99 = *(uint128_t *)((void *)v98 + 112);
            v100 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v99, v99, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v101 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v100, v100, 1, 3)), 0x4200000042000000, v_fneg32x4(v99)), local_538);
            v102 = v_shuffle32x4(v_fmul32x4(v101, *(uint128_u *)((void *)v98 + 64)), 0, 0, 1, 2, 7);
            v103 = v_shuffle32x4(v_fmul32x4(v101, *(uint128_u *)((void *)v98 + 80)), 0, 0, 1, 2, 7);
            v104 = v_shuffle32x4(v_fmul32x4(v101, *(uint128_u *)((void *)v98 + 96)), 0, 0, 1, 2, 7);
            v105 = v_fadd32x4(v_shuffle32x4(v104, v103, 0, 2, 4, 6), v_shuffle32x4(v104, v103, 1, 3, 5, 7));
            v106 = v_fadd32x4(v_shuffle32x4(v102, v103, 0, 2, 4, 6), v_shuffle32x4(v102, v103, 1, 3, 5, 7));
            local_4e8 = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
            sub_14096b6e0(local_4c8, v98, &local_4e8, 0);
        }
        *(uint8_t *)&local_340[13] = *(uint8_t *)&local_340[13] | 1;
        sub_140908a10(local_328, 0, v97, *(uint32_u *)local_578, local_4c8, 1, 0);
        sub_1452a2530(a1->f0x8_64, (void *)a1 + 244, local_328, 1);
        sub_1452a2430(local_1a0);
        sub_1452a2430(local_340);
    }
    return;
}

void *sub_140c24aa0(struct s_140c24aa0_0 *a1)
{
    struct s_140c24aa0_32 *v1;
    struct s_140c24aa0_33 *v2;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_140c24aa0_32 *)sub_14504fd60(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_140c24aa0_33 *)v1->f0x70_64;
    if (v2 != NULL && (v2->f0xa9_8 & 2) != 0) {
        return (void *)v2;
    }
    v2 = (struct s_140c24aa0_33 *)v1->f0x78_64;
    if (v2 != NULL && (v2->f0xa9_8 & 2) != 0) {
        return (void *)v2;
    }
    return NULL;
}

int32_t sub_140c24af0(struct s_140c24af0_0 *a1)
{
    uint32_t v1;
    struct s_140c24b40_2 *v2;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140c24b40_2 *)sub_144dd7540(v1);
    return sub_140c24b30(a1, sub_144fa1860(v1), v2);
}

int32_t sub_140c24b30(struct s_140c24b40_0 *a1, struct s_140c24b40_1 *a2, struct s_140c24b40_2 *a3)
{
    return sub_140c24b40(a1, a2, a3);
}

int32_t sub_140c24b40(struct s_140c24b40_0 *a1, struct s_140c24b40_1 *a2, struct s_140c24b40_2 *a3)
{
    struct s_140c24b40_32 *v1;
    struct s_140c24b40_33 *v2;
    uint32_t v3, v6, v9;
    float v4, v11, v12, v14;
    struct s_140c24b40_34 *v5;
    uint128_t v7, v10, v13;
    struct s_140c24b40_35 *v8;
    uint128_t local_68;
    uint128_t local_58;

    if (a3 != NULL && a3->f0x8e8_64 != 0) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            v1 = (struct s_140c24b40_32 *)a2->f0xe88_64;
            if (__builtin_expect(!!(v1 != NULL && (v1->f0x38_8 & 1) != 0), 0)) {
                return 0;
            }
        }
    }
    v2 = (struct s_140c24b40_33 *)sub_144d9f7c0(a1->f0x9c_32);
    v3 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(v2 == NULL || v2->f0xf40_32 == 1), 0)) {
        return v3;
    }
    if ((int8_t)a2->f0xfed_8 > -1) {
        return 0;
    }
    if (!(0.1f > v2->f0xf08_f32)) {
        return 0;
    }
    if ((v2->f0xf44_8 & 0x10) == 0) {
        return v3;
    }
    v4 = v2->f0xf00_f32;
    v5 = (struct s_140c24b40_34 *)sub_144ecfea0(v2);
    local_58 = *(uint128_t *)v5;
    v6 = v5->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v6, 1,   &v7);
    v8 = (struct s_140c24b40_35 *)sub_145033e90(v2);
    local_68 = *(uint128_t *)v8;
    v9 = v8->f0x10_32;
    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_68, v9, 1,   &v10);
    v11 = as_f32((uint32_t)v10) - as_f32((uint32_t)v7);
    v12 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v11), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
    v13 = fmodf(v12 + v11, 6.2831855f);
    v14 = as_f32((uint32_t)v13) - v12;
    if (!(as_f32((uint32_t)v_select32x4(insert128(v13, (uint32_t)-(int32_t)(v14 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v13, as_u32(v14), 0, 32))) > v4)) {
        return v3;
    }
    return 0;
}

int8_t sub_140c24cb0(struct s_140c24cb0_0 *a1)
{
    uint32_t v1, v3, v10;
    uint64_t v2, v8, v13;
    struct s_140c24cb0_33 *v4;
    struct s_140c24cb0_34 *v5;
    struct s_140c24cb0_38 *v6;
    struct s_140c24cb0_39 *v7;
    struct s_140c24cb0_32 *v9;
    struct s_140c24cb0_35 *v11;
    struct s_140c24cb0_36 *v12;
    struct s_140c24cb0_37 *v14;
    struct s_1452feca0_0 *v15;

    v1 = *(uint32_u *)(a1->f0x8_64 + 156);
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        if (__builtin_expect(!!((uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x9ab8342c) != 0), 0)) {
            return 0;
        }
        v3 = *(uint32_u *)(a1->f0x8_64 + 156);
    }
    v4 = (struct s_140c24cb0_33 *)sub_144f3a1d0(v3);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = (struct s_140c24cb0_34 *)sub_144f3a100(v4, 0, 0);
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = (struct s_140c24cb0_38 *)v5->f0x10_64;
            v7 = (struct s_140c24cb0_39 *)v5->f0x28_64;
            v8 = sub_1450aae20(v5->f0xc4_32);
            if ((v7 != NULL && v7->f0x4_32 == 9) || (v6 != NULL && ((uint8_t)v8 & (((v6->f0x4_32 - 9) & 0xfffffff7) == 0)) != 0)) {
                return 0;
            }
            if (v4->f0x1879_8 != 0) {
                return 0;
            }
        }
    }
    v9 = (struct s_140c24cb0_32 *)a1->f0x8_64;
    v10 = v9->f0x9c_32;
    v11 = (struct s_140c24cb0_35 *)sub_144dd7540(v10);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (struct s_140c24cb0_36 *)v11->f0x898_64;
        if (v12 != NULL) {
            v13 = sub_1450e1ce0(v12->f0x9c_32, v9, 1, 1, 0);
            if ((uint32_t)v13 != -1) {
                if ((uint8_t)sub_145305050(v12, (uint32_t)v13) != 0) {
                    return 0;
                }
            }
        }
    }
    v14 = (struct s_140c24cb0_37 *)sub_144f3e9a0(v10, 0, 0xffffffff);
    if (__builtin_expect(!!(v14 == NULL), 1)) {
        return 1;
    }
    v15 = (struct s_1452feca0_0 *)v14->f0x1e0_64;
    if ((uint8_t)sub_1452fec40(v14->f0xd0_32, v15, 0) != 0) {
        if (__builtin_expect(!!((uint8_t)sub_1412a8910(v14, 1, 1) == 0), 0)) {
            return 0;
        }
        v15 = (struct s_1452feca0_0 *)v14->f0x1e0_64;
    }
    v14 = (struct s_140c24cb0_37 *)sub_1409cca30(v15, v14->f0x3f0_64);
    if ((uint8_t)(uint64_t)v14 != 0) {
        return 0;
    }
    return 1;
}
