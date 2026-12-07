#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/streaming/streaming_140100f40.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/camera/camera_1401a1f00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/peds/peds_140225b60.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/task/ai_14050b920.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_140956e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/task/ai_142363360.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/task/ai_1436a8860.h"
#include "americas/src/sub_story/game/camera/camera_1438ceca0.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/system/system_1443bb990.h"
#include "americas/src/sub_story/game/task/ai_144a2ad00.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc05e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/camera/camera_144e74840.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8ab0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/audio/audio_144f1fd30.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68150.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe47a0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_14523a420.h"
#include "americas/src/sub_story/game/task/ai_14523a4c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3580.h"
#include "americas/src/sub_story/game/task/ai_145324240.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/task/ai_145324340.h"
#include "americas/src/sub_story/game/network/network_145324520.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"

void sub_1405e2810(struct s_1405e2810_0 *a1)
{
    struct s_1450bc1b0_1 *v1;

    v1 = (struct s_1450bc1b0_1 *)sub_1405e2850(a1);
    if (__builtin_expect(!!((uint64_t)v1 != a1->f0x1290_64), 0)) {
        a1->f0x1298_32 = *(uint32_u *)&g_14a943768;
    }
    sub_1450bc1b0((void *)a1 + 4744, v1); return;
}

void *sub_1405e2850(struct s_1405e2850_0 *a1)
{
    struct s_1405e2850_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_1405e2850_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    if (__builtin_expect(!!(*(uint32_u *)(*(uint64_u *)(sub_144da6540(v2) + 4304) + 24) == 5), 0)) {
        if (sub_144e58980(v2) != 0) {
            v3 = sub_1405e28b0(a1);
            return (void *)(v3 != 0 ? v3 : (uint64_t)v1);
        }
    }
    return NULL;
}

uint64_t sub_1405e28b0(struct s_1405e28b0_0 *a1)
{
    struct s_1405e28b0_32 *v1;
    uint32_t v2, v10, v27, v30, v31, v43, v46, v47, v50, v51;
    struct s_145454950_0 *v3;
    struct s_1405e28b0_33 *v4;
    float v5, v6, v15, v16, v18, v19, v20, v35, v36, v38;
    uint128_t v7, v8, v12, v13, v14, v17, v22, v24, v33, v37, v39, v41, v42;
    uint64_t v9, v28, v44, v48;
    uint8_t v11;
    struct s_1405e2e60_1 *v21, *v23, *v40;
    void *v25, *v26, *v32, *v52;
    struct s_1405e28b0_35 *v29;
    struct s_1405e28b0_36 *v34;
    struct s_1405e28b0_37 *v45;
    struct s_1405e28b0_38 *v49;
    uint8_t local_151;
    uint64_t local_150;
    uint128_t local_148;
    uint8_t local_130[24];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;

    v1 = (struct s_1405e28b0_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_145454950_0 *)sub_144f20050(v2);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        local_150 = 0;
        return local_150;
    }
    v4 = (struct s_1405e28b0_33 *)sub_144e58980(v2);
    if (v4 == NULL) {
        local_e8 = *(uint128_t *)((void *)v1 + 112);
        sub_144dc3790(&local_e8, &local_148);
        local_151 = (uint8_t)sub_1450a0e20(v1, 0);
        v5 = 15.0f;
        v6 = 25.0f;
    } else {
        v7 = *(uint128_t *)((void *)v4 + 112);
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_148 = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v7);
        v9 = sub_1450a0e20(v1, 0);
        v10 = v4->f0x9c_32;
        local_151 = v9;
        if ((uint8_t)sub_144e67180(v10) == 0) {
            v5 = 15.0f;
            v6 = 25.0f;
        } else {
            v11 = v4->f0x30_8;
            if (__builtin_expect(!!((uint8_t)sub_144dd12a0(v11, v10, local_130) == 0), 1)) {
                v12 = 0;
            } else {
                v12 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v11 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_130 << 4));
            }
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
            v16 = as_f32(rsqrtss(as_u32(v15)));
            v17 = sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v15), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v16 * v16 * v15, -0.5f, 0.5f), v16, v16) * v15), 0, 32));
            v18 = as_f32((uint32_t)v17) + -25.0f;
            if (!(v18 != 0.0f)) {
                v20 = 0.0f;
            } else {
                v19 = v18 * 0.04f;
                v20 = as_f32((uint32_t)(~insert128(v17, (uint32_t)-(int32_t)(v19 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32)));
            }
            v5 = f32_fma(v20, 5.0f, 15.0f);
            v6 = f32_fma(v20, 10.0f, 25.0f);
        }
    }
    v21 = (struct s_1405e2e60_1 *)a1->f0x1290_64;
    if (__builtin_expect(!!((((void *)v21 == v1) | (v21 == NULL)) == 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_1405e2e60)(v1, v21, 0, 1,   &v22);
        v23 = (struct s_1405e2e60_1 *)a1->f0x1290_64;
        local_f8 = local_148;
        v24 = sub_1405e4cf0(a1, &local_f8, v23, as_f32((uint32_t)v22) * 1.25f);
    } else {
        v24 = 0xbf800000;
    }
    sub_145454950(v3, local_130);
    v25 = *(ptr_u *)&local_130[8];
    v26 = *(ptr_u *)&local_130[16];
    if (__builtin_expect(!!(v25 == v26), 0)) {
        local_150 = 0;
        return local_150;
    }
    do {
        v27 = *(uint32_u *)v25;
        v28 = (uint64_t)v27 & 0x1ffff;
        if (v28 == 0x1ffff) goto continue_1405e2dff;
        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v27 >> 17) & 0x1f) << 3));
        if (v29 == NULL) goto continue_1405e2dff;
        v30 = *(uint32_u *)(v29->f0x28_64 + (v28 << 2));
        if (((v30 >> 17) & 0x3ff) != v27 >> 22) goto continue_1405e2dff;
        v31 = v29->f0x30_32;
        if ((v30 & v31) != v31) goto continue_1405e2dff;
        v32 = (void *)v29->f0x0_64;
        if (v32 == NULL) goto continue_1405e2dff;
        *(ptr_u *)local_130 = v25;
        v33 = local_148;
        local_150 = 0;
        v34 = v32 + (uint32_t)v28 * v29->f0x8_32;
        v35 = 0.0f;
        do {
            if (sub_144e58980(v34->f0x9c_32) == 0) {
                v36 = v5;
            } else {
                v36 = v6;
            }
            ((void (*)(FD_ANYARGS))sub_1405e2e60)(v1, v34, 0, 1,   &v37);
            v38 = f32_min_x86(as_f32((uint32_t)v37), v36);
            v39 = insert128(v37, as_u32(v38), 0, 32);
            if (__builtin_expect(!!(local_151 != 0), 0)) {
                if (__builtin_expect(!!((uint8_t)sub_1450a0e20(v34, v1) != 0), 0)) {
                    v39 = insert128(0x3fc00000, as_u32(1.5f * v38), 0, 32);
                }
            }
            v40 = (struct s_1405e2e60_1 *)a1->f0x1290_64;
            if ((void *)v40 == v34) {
                v41 = insert128(0x3fa00000, as_u32(1.25f * as_f32((uint32_t)v39)), 0, 32);
            } else {
                v41 = v39;
            }
            if (v40 != NULL) {
                v39 = v41;
            }
            local_108 = v33;
            if (__builtin_expect(!!((uint8_t)sub_1405e3fc0(a1, &local_108, v34, v39) != 0), 0)) {
                local_118 = v33;
                v42 = sub_1405e4cf0(a1, &local_118, v34, v39);
                if (as_f32((uint32_t)v42) > v35) {
                    if (as_f32((uint32_t)v42) > as_f32((uint32_t)v24) || 0.0f > as_f32((uint32_t)v24) || (uint64_t)v34 == a1->f0x1290_64) {
                        local_150 = (uint64_t)v34;
                        v35 = as_f32((uint32_t)v42);
                    }
                }
            }
            v25 = v25 + 4;
            for (;;) {
                if (__builtin_expect(!!(v25 == v26), 1)) {
                    return local_150;
                }
                v43 = *(uint32_u *)v25;
                v44 = (uint64_t)v43 & 0x1ffff;
                if (v44 != 0x1ffff) {
                    v45 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
                    if (v45 != NULL) {
                        v46 = *(uint32_u *)(v45->f0x28_64 + (v44 << 2));
                        if (((v46 >> 17) & 0x3ff) == v43 >> 22) {
                            v47 = v45->f0x30_32;
                            if ((v46 & v47) != v47) {
                                v48 = 0;
                                goto continue_b34;
                            }
                            v48 = v45->f0x8_32 * (uint32_t)v44 + v45->f0x0_64;
                            goto continue_b34;
                        }
                    }
                }
                v48 = 0;
            continue_b34:
                if (v48 == 0) {
                    v25 = v25 + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v44 == 0x1ffff) {
                return local_150;
            }
            v49 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v43 >> 17) & 0x1f) << 3));
            if (v49 == NULL) {
                return local_150;
            }
            v50 = *(uint32_u *)(v49->f0x28_64 + (v44 << 2));
            if (((v50 >> 17) & 0x3ff) != v43 >> 22) {
                return local_150;
            }
            v51 = v49->f0x30_32;
            if ((v50 & v51) != v51) {
                return local_150;
            }
            v52 = (void *)v49->f0x0_64;
            v34 = v52 + v49->f0x8_32 * (uint32_t)v44;
        } while (v52 != NULL);
        return local_150;
    continue_1405e2dff:
        v25 = v25 + 4;
        local_150 = 0;
    } while (v25 != v26);
    return local_150;
}

void sub_1405e2e60(struct s_1405e3210_0 *a1, struct s_1405e2e60_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1405e2e60_1 *v1;
    uint128_t v2;
    struct s_1405e2e60_32 *v3;

    if (__builtin_expect(!!(a2 == NULL || a2->f0x30_8 != 3), 0)) {
        v1 = NULL;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_1405e2f60)(a1, a2,   &v2);
        if (as_f32((uint32_t)v2) > -1.0f) {
            return;
        }
        v1 = a2;
    }
    if (__builtin_expect(!!((uint8_t)a3 == 0), 1)) {
        v3 = (struct s_1405e2e60_32 *)sub_145324240(a2);
        if (v3 == NULL) {
            v3 = (struct s_1405e2e60_32 *)sub_1405e2f30(a2);
            if (v3 == NULL) goto L_b6;
        }
        if (v3->f0x5c_f32 > 0.1f) {
            return;
        }
    }
L_b6:
    if (as_f32((uint32_t)sub_1405e2fe0(a1, v1)) > 0.0f) {
        return;
    }
    sub_1405e3210(a1, v1);
    sub_1405e3bf0(a1, a2, v1, a4);
    return;
}

void *sub_1405e2f30(struct s_145224ba0_1 *a1)
{
    void *v1;
    uint8_t local_48[64];

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        sub_145224aa0(local_48, a1);
        v1 = (void *)sub_145324340(local_48);
    }
    return v1;
}

uint64_t sub_1405e2f60(struct s_144ead8e0_0 *a1, struct s_1405e2f60_1 *a2)
{
    struct s_1406b8d70_0 *v1;
    struct s_1405e2f60_33 *v2;

    v1 = (struct s_1406b8d70_0 *)sub_144fab120(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144ead8e0(a1, 0) == 0), 1)) {
            v1 = (struct s_1406b8d70_0 *)sub_1406b8d70(v1);
            return (uint64_t)v1;
        }
        if ((uint8_t)sub_144eadaa0(v1) != 0) {
            v2 = (struct s_1405e2f60_33 *)a2->f0x20_64;
            if (v2 != NULL && (int32_t)v2->f0x1c8_32 <= 1) {
                return (uint64_t)v2;
            }
        }
        v1 = (struct s_1406b8d70_0 *)sub_1406b8d70(v1);
    }
    return (uint64_t)v1;
}

float sub_1405e2fe0(struct s_1405e3960_0 *a1, struct s_1405e2fe0_1 *a2)
{
    struct s_1405e2fe0_32 *v1;
    uint32_t v2;

    if (a2 == NULL) {
        return -1.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_1405e3080(a2->f0x9c_32) != 0), 0)) {
        return *(float_u *)&g_14a9ae0a8;
    }
    if (__builtin_expect(!!((uint32_t)sub_1405e3960(a1, a2) == 1), 0)) {
        v1 = (struct s_1405e2fe0_32 *)sub_144e23bb0(a2->f0x9c_32);
        if (v1 == NULL || (v1->f0x10_8 & 0x10) == 0) {
            if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
                return *(float_u *)&g_14a9ae0a8;
            }
            v2 = a2->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
                return *(float_u *)&g_14a9ae0a8;
            }
        }
    }
    if ((uint8_t)sub_1405e30c0(a2) != 0) {
        return *(float_u *)&g_14a9ae0a4;
    }
    return -1.0f;
}

int8_t sub_1405e3080(uint32_t a1)
{
    struct s_1405e3080_32 *v1;
    uint64_t v2;

    if (__builtin_expect(!!((uint8_t)sub_144ed25d0(a1) != 0), 0)) {
        v1 = (struct s_1405e3080_32 *)sub_144fab120(a1);
        if (v1 != NULL && v1->f0xec_32 == 1) {
            v2 = sub_141556190(a1);
            return (uint8_t)v2 ^ 1;
        }
    }
    return 0;
}

int32_t sub_1405e30c0(struct s_1405e30c0_0 *a1)
{
    uint32_t v1, v4, v7, v15, v16;
    struct s_1453242e0_0 *v2;
    uint64_t v3, v11, v12, v14;
    struct s_1405e30c0_32 *v5;
    struct s_1405e30c0_34 *v6;
    struct s_1405e30c0_35 *v8;
    int16_t v9;
    int32_t v10, v13;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e23920(v1) != 0), 0)) {
        return 0;
    }
    v2 = (struct s_1453242e0_0 *)sub_144fdf400(v1);
    v3 = sub_144ef6280(v1);
    if (v2 != NULL) {
        if (((v3 == 0) | ((uint8_t)sub_1453242e0(v2) ^ 1)) == 0 && (*(uint8_t *)(v3 + 57) & 1) == 0) {
            if ((*(uint8_t *)(v3 + 197) & 1) == 0) {
                return 0;
            }
        }
    }
    v4 = a1->f0x9c_32;
    v5 = (struct s_1405e30c0_32 *)sub_144fab120(v4);
    if (__builtin_expect(!!(v5 == NULL), 1)) {
        return 0;
    }
    if (v5->f0xec_32 != 1) {
        return 0;
    }
    if (*(uint8_t *)(sub_1406b8d70(v5) + 67) != 0) {
        return 0;
    }
    v6 = (struct s_1405e30c0_34 *)sub_144eda820(v4);
    if (v6 != NULL && (v6->f0x14_8 & 2) != 0) {
        return 0;
    }
    if (v3 != 0) {
        v7 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v3 + 45) & 0x20) != 0 || (*(uint8_t *)(v3 + 185) & 0x20) != 0) {
            return v7;
        }
    }
    v8 = (struct s_1405e30c0_35 *)sub_144da10f0(v4);
    v9 = v8->f0x3c0_64;
    if (__builtin_expect(!!(((uint8_t)v9 & 8) != 0), 0)) {
        v10 = v8->f0x3b8_32;
        if (v10 < 1) {
            v11 = v10;
        } else {
            v12 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v8 + (v12 << 2) + 850) << 16 == 0x1830000) {
                    return 0;
                }
                v12 = v12 + 1;
            } while ((uint64_t)v10 != v12);
            v11 = v10;
        }
    } else {
        v11 = __clobbered_rcx;
    }
    v7 = (v11 & 0xffffffffffffff00) | 1;
    if (v9 > -1) {
        return v7;
    }
    v13 = v8->f0x3b8_32;
    if (v13 < 1) {
        return v7;
    }
    v14 = 0;
    for (;;) {
        v15 = *(uint32_u *)((void *)v8 + (v14 << 2) + 848);
        if ((v15 & 0xffff0000) == 0xcf0000) {
            v16 = v15;
            break;
        }
        v14 = v14 + 1;
        if ((uint64_t)v13 == v14) {
            v16 = 0xffffffff;
            break;
        }
    }
    return (v14 & 0xffffffffffffff00) | (uint8_t)(v16 == -1);
}

float sub_1405e3210(struct s_1405e3210_0 *a1, struct s_1405e3210_1 *a2)
{
    uint32_t v1, v4;
    struct s_1405e3210_32 *v2;
    struct s_1405e3210_38 *v3;
    uint128_t v5;
    uint64_t v6, v7;
    struct s_144e737f0_1 *v8;
    struct s_1405e3210_37 *v9;
    struct s_1405e3210_34 *v10;
    struct s_1405e3210_35 *v11;
    struct s_1405e3210_42 *v12;
    struct s_1405e3210_36 *v13;
    float v14;
    struct s_1405e3210_39 *v15;
    struct s_1405e3210_40 *v16;
    struct s_1405e3210_41 *v17;

    if (a2 == NULL) {
        return 0.0f;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return 0.0f;
    }
    if ((uint8_t)sub_144f988c0(v1) != 0) {
        return 0.0f;
    }
    v2 = (struct s_1405e3210_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x328adb2a);
    if (v2 != NULL && v2->f0x1f0_64 != 0 && v2->f0x80_32 == 1) {
        v3 = (struct s_1405e3210_38 *)sub_144f68b80(a1->f0x9c_32);
        if (v3 == NULL || v3->f0xcc98_64 != (uint64_t)a2) {
            v4 = 0;
        } else {
            v5 = sub_1436a9220(1);
            v4 = as_u32(f32_max_x86(as_f32((uint32_t)v5), 0.0f));
        }
    } else {
        v4 = 0;
    }
    v6 = sub_144ef6110(a2->f0x9c_32);
    if (v6 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(sub_144ef6100(v6) + 12) & 0x40) != 0), 0)) {
            v4 = as_u32(f32_max_x86(*(float_u *)&g_14a9ae0c0, as_f32(v4)));
        }
    }
    v7 = sub_144ef6280(a1->f0x9c_32);
    if (v7 == 0) {
        v8 = (struct s_144e737f0_1 *)__clobbered_rdx;
    } else if ((*(uint8_t *)(v7 + 117) & 2) != 0 || (*(uint8_t *)(v7 + 257) & 2) != 0) {
        v9 = (struct s_1405e3210_37 *)sub_14504fd40(a1);
        if (__builtin_expect(!!(v9 == NULL), 0)) {
            v8 = (struct s_144e737f0_1 *)__clobbered_rdx;
        } else {
            v8 = (struct s_144e737f0_1 *)v9->f0x78_64;
            if ((uint8_t)sub_144e737c0(v9->f0x70_64, v8, 9) != 0) {
                v4 = as_u32(f32_max_x86(*(float_u *)&g_14a9ae0c0, as_f32(v4)));
            }
        }
    } else {
        v8 = (struct s_144e737f0_1 *)__clobbered_rdx;
    }
    if ((uint8_t)sub_144edd090(a1, ((uint64_t)v8 & 0xffffffffffffff00) | 1, 1) != 0) {
        v10 = (struct s_1405e3210_34 *)sub_144efb270(a1->f0x9c_32);
        if (v10 != NULL) {
            v11 = (struct s_1405e3210_35 *)sub_144efb2c0(v10->f0x13c_32);
            if (v11 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_140083270(v11->f0x18c_32) == 0), 0)) {
                    v12 = (struct s_1405e3210_42 *)sub_1408e7d50(v11->f0x184_32);
                    if (v12 == NULL) goto L_b10;
                    if ((int32_t)v12->f0x204_32 <= 0) goto L_b10;
                }
                v13 = (struct s_1405e3210_36 *)sub_144fe0500(a2->f0x9c_32);
                if (__builtin_expect(!!(v13 == NULL), 0)) {
                    v14 = 18.0f;
                } else {
                    v14 = *(float_u *)(g_146162a18 + ((uint64_t)(sub_140083360(v13->f0x20_32) == (uint64_t)v11) << 2));
                }
                v4 = as_u32(f32_max_x86(v14, as_f32(v4)));
            }
        }
    }
L_b10:
    if (*(uint8_t *)&g_1499aaa20 == 1) {
        v15 = (struct s_1405e3210_39 *)sub_144da6540(a1->f0x9c_32);
        if (__builtin_expect(!!(v15 == NULL), 1)) {
            return as_f32(v4);
        }
        v16 = (struct s_1405e3210_40 *)v15->f0x10b0_64;
        if (v16 == NULL) {
            return as_f32(v4);
        }
        v17 = (struct s_1405e3210_41 *)sub_144de7c70(v16->f0x70_32);
        if (v17 == NULL || v17->f0x30_8 != 3) {
            v17 = NULL;
        }
        if ((void *)v17 != a2 || v16->f0x4c9_8 == 0) {
            return as_f32(v4);
        }
    } else {
        if ((uint8_t)sub_1405e34b0(a1, a2) == 0) {
            return as_f32(v4);
        }
        if ((uint8_t)sub_143628f80(a2) == 0) {
            return as_f32(v4);
        }
    }
    return f32_max_x86(as_f32(v4), *(float_u *)&g_14a9ae0c4);
}

int32_t sub_1405e34b0(struct s_1405e3870_0 *a1, struct s_1405e34b0_1 *a2)
{
    uint32_t v1;
    struct s_1405e34b0_32 *v2;
    struct s_144ffa120_0 *v3;
    struct s_1405e34b0_33 *v4;

    if ((uint32_t)sub_145324520(a1) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1405e34b0_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_1452e3580(v2->f0x650_64) != 0) {
            return 0;
        }
    }
    v3 = (struct s_144ffa120_0 *)sub_144f20050(v1);
    if (v3 != NULL) {
        v4 = (struct s_1405e34b0_33 *)sub_144ffa120(v3, a1);
        if (v4 != NULL) {
            if ((uint8_t)sub_144fd5390(v4->f0x50_32) != 0) {
                return 0;
            }
        }
    }
    return sub_1405e3870(a1, a2);
}

void sub_1405e3530(void *a1)
{
    void *v1;
    uint8_t v2;
    uint32_t v3, v4, v6, v7, v8, v10, v11, v17;
    bool v5, v9, v15, v18, v20, v23;
    int64_t v12, v14, v21, v22;
    uint64_t v13, v16, v19;
    uint64_t local_30;

    if (*(uint8_t *)a1 == 1) {
        *(uint8_t *)a1 = 0;
        sub_142363360(&g_1499fd020);
    }
    v1 = a1 + 1;
    if (__builtin_expect(!!(*(uint8_t *)v1 != 1), 1)) {
        return;
    }
    *(uint8_t *)v1 = 0;
    v2 = *(uint8_t *)&g_1499fd040;
    *(uint8_t *)&g_1499fd040 = v2 - 1;
    if (v2 != 1) {
        return;
    }
    *(uint64_u *)&g_1499fd038 = 0xffffffffffffffff;
    v3 = *(uint32_u *)&g_1499fd020;
    for (;;) {
        v4 = atomic_cas32((uint64_t)&g_1499fd020, v3, v3 & 0xfeffffff);
        v5 = v3 == v4;
        v6 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        if (v3 != v4) {
            v3 = v6;
        } else {
            break;
        }
    }
    if ((v6 & 0xff0000) == 0) {
        if ((v6 & 0xff00) == 0) {
            return;
        }
        v7 = *(uint32_u *)&g_1499fd020;
        for (;;) {
            v8 = atomic_cas32((uint64_t)&g_1499fd020, v7, v7 & 0xffff00ff);
            v9 = v7 == v8;
            v10 = v9 ? (uint64_t)v7 : (uint64_t)v8;
            if (v7 != v8) {
                v7 = v10;
            } else {
                break;
            }
        }
        v11 = (v10 >> 8) & 0xff;
        if (v11 == 0) {
            return;
        }
        v12 = *(uint64_u *)&g_1499fd028;
        v13 = (uint64_t)v11 << 32;
        local_30 = v12;
        for (;;) {
            if (v12 < 0) {
                if ((uint8_t)sub_1400062d0(&g_1499fd028, v11, &local_30) != 0) break;
                v12 = local_30;
            } else {
                v14 = atomic_cas64((uint64_t)&g_1499fd028, (uint64_t)v12, v12 + v13);
                v15 = v12 == v14;
                v12 = v15 ? v12 : v14;
                if (local_30 == (uint64_t)v12) break;
                local_30 = v12;
            }
        }
    } else {
        v16 = v6 & 0xfeffffff;
        do {
            if (((uint32_t)v16 & 0xff0000) == 0) {
                return;
            }
            v17 = atomic_cas32((uint64_t)&g_1499fd020, (uint32_t)v16, (uint32_t)(v16 - 0x10000));
            v18 = (uint32_t)v16 == v17;
            v19 = v18 ? (uint64_t)(uint32_t)v16 : (uint64_t)v17;
            v20 = (uint32_t)v16 != v17;
            if (v20) {
                v16 = v19;
            } else {
                v21 = *(uint64_u *)&g_1499fd030;
                for (;;) {
                    local_30 = v21;
                    for (;;) {
                        if (v21 > -1) {
                            v22 = atomic_cas64((uint64_t)&g_1499fd030, (uint64_t)v21, (uint64_t)(v21 + 4294967296));
                            v23 = v21 == v22;
                            v21 = v23 ? v21 : v22;
                            if (local_30 == (uint64_t)v21) goto break_b19;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_1499fd030, 1, &local_30) != 0) goto break_b19;
                        v21 = local_30;
                    }
                }
            }
        break_b19:;
        } while (v20);
    }
    return;
}

void sub_1405e36c0(void *a1)
{
    uint64_t v1, v3, v7;
    struct s_1405e36c0_33 *v2;
    uint32_t v4, v5, v8, v10, v12;
    bool v6, v9, v14, v18;
    int64_t v11, v13, v15, v16, v17;
    uint64_t local_38;

    if (*(uint8_t *)a1 != 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1499fd038;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_14050ba00(a1); return;
    }
    if ((uint8_t)sub_144f16960(&g_1499fd020) == 0) {
        v4 = *(uint32_u *)&g_1499fd020;
        for (;;) {
            if (__builtin_expect(!!(!((v4 & 0x1ff0000) == 0)), 1)) {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&g_1499fd020, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)*(uint64_u *)&g_1499fd028 >> 7) & 0xffffff;
                if (v10 != 0) {
                    v11 = *(uint64_u *)&g_1499fd028;
                    v12 = v10;
                    for (;;) {
                        if (__builtin_expect(!!(v11 < 4294967296), 0)) {
                            pause();
                            v11 = *(uint64_u *)&g_1499fd028;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_1499fd028, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                            v14 = v11 == v13;
                            v15 = v14 ? v11 : v13;
                            if (v11 == v15) goto L_b22;
                            v11 = v15;
                        }
                        if (v12 == 1) break;
                        v12 = v12 - 1;
                    }
                }
                v16 = *(uint64_u *)&g_1499fd028;
                do {
                    local_38 = v16;
                    for (; v16 <= 4294967295; v16 = local_38) {
                        if ((uint8_t)sub_140006180(&g_1499fd028, 1, &local_38) != 0) goto L_b22;
                    }
                    v17 = atomic_cas64((uint64_t)&g_1499fd028, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (local_38 != (uint64_t)v16);
            L_b22:
                v4 = v7;
            } else {
                v5 = atomic_cas32((uint64_t)&g_1499fd020, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            }
        }
        sub_144f16a90(&g_1499fd020);
    }
    sub_144f16a00(&g_1499fd020);
    *(uint8_t *)a1 = 1;
    return;
}

int32_t sub_1405e3870(struct s_1405e3870_0 *a1, struct s_1405e3870_1 *a2)
{
    uint64_t rbx;
    uint32_t v1;
    uint64_t v2, v4, v6;
    struct s_1405e3870_32 *v3;
    struct s_1405e3870_33 *v5;
    uint8_t v7;
    struct s_1405e3870_35 *v8;
    void *v9;

    v1 = a2->f0x9c_32;
    v2 = sub_144ef6280(v1);
    if (v2 != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v2 + 131) & 8) != 0 || (*(uint8_t *)(v2 + 271) & 8) != 0) {
            return rbx;
        }
    }
    v3 = (struct s_1405e3870_32 *)sub_144fc0590(a1->f0x9c_32);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v4 = (rbx & 0xffffffffffffff00) | (v3->f0x247_8 ^ 1);
    }
    v5 = (struct s_1405e3870_33 *)sub_144ef6110(v1);
    if (v5 != NULL) {
        v6 = sub_144f81f90(v5->f0x128_32);
        v7 = ~(uint8_t)v4;
        if (__builtin_expect(!!((v7 & (v6 != 0)) != 0), 0)) {
            rbx = (v4 & 0xffffffffffffff00) | 1;
            return rbx;
        }
        v4 = (v4 & 0xffffffffffffff00) | v7;
    }
    if (__builtin_expect(!!((uint8_t)sub_144ef6160(a2) == 0), 1)) {
        rbx = 0;
        return rbx;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
        rbx = 0;
        return rbx;
    }
    if ((uint8_t)sub_140263e20(a2, a1) == 0) {
        rbx = 0;
        return rbx;
    }
    rbx = (v4 & 0xffffffffffffff00) | 1;
    v8 = (struct s_1405e3870_35 *)sub_1402eb370(a1, 1);
    if (v8 != NULL) {
        if (v8->f0xacc0_f32 > 0.0f) {
            return rbx;
        }
        v9 = (void *)v8->f0x0_64;
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VTCALL(v9, 17))(v8, v9)   != 0), 0)) {
            return rbx;
        }
    }
    rbx = 0;
    return rbx;
}

int32_t sub_1405e3960(struct s_1405e3960_0 *a1, struct s_1405e3960_1 *a2)
{
    uint32_t v1, v5, v19;
    struct s_1405e3960_32 *v2;
    struct s_1405e3960_33 *v3;
    struct s_1405e3960_34 *v4;
    uint64_t v6, v10, v17, v20;
    struct s_1405e3960_35 *v7;
    bool v8;
    int32_t v9, v16;
    struct s_1405e3960_36 *v11;
    uint8_t v12;
    void *v13;
    struct s_1405e3960_37 *v14;
    struct s_1438ceca0_0 *v15;
    struct s_144a2df50_0 *v18;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405e3960_32 *)sub_144f03110(v1);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 87;
    }
    v3 = (struct s_1405e3960_33 *)v2->f0x28_64;
    if (v3 != NULL && v3->f0x274_8 == 1) {
        if (v3->f0x254_32 - 6 < 0xfffffffd) {
            return 1;
        }
    }
    v4 = (struct s_1405e3960_34 *)sub_144fab120(v1);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v5 = 94;
    } else {
        if (v4->f0xec_32 == 0) {
            v6 = sub_144ef6280(v1);
            if (v6 != 0) {
                if ((*(uint8_t *)(v6 + 57) & 0x20) != 0) {
                    return 78;
                }
                if ((*(uint8_t *)(v6 + 197) & 0x20) != 0) {
                    return 78;
                }
            }
        }
        v7 = (struct s_1405e3960_35 *)sub_144da10f0(v1);
        v8 = v7 == NULL;
        if (!v8 && (int8_t)v7->f0x3c1_8 < 0) {
            v9 = v7->f0x3b8_32;
            if (v9 >= 1) {
                v10 = 0;
                for (;;) {
                    if ((uint32_t)*(uint16_u *)((void *)v7 + (v10 << 2) + 850) << 16 == 0xcf0000) break;
                    v10 = v10 + 1;
                    if ((uint64_t)v9 == v10) goto L_b9;
                }
                v11 = (struct s_1405e3960_36 *)sub_144f3ea40(v7->f0x650_64, 207);
                if (v11 != NULL) {
                    v12 = 0;
                    goto L_b11;
                }
            }
        }
    L_b9:
        v13 = (void *)sub_1451585e0(v1);
        if (__builtin_expect(!!(v13 == NULL), 0)) {
            return 310;
        }
        if (!(as_f32((uint32_t)sub_145158630(v13, 3, 0)) >= 0.05f)) {
            return 310;
        }
        v12 = 1;
        v11 = NULL;
    L_b11:
        v14 = (struct s_1405e3960_37 *)sub_144da10f0(a1->f0x9c_32);
        if (v14 != NULL) {
            v15 = (struct s_1438ceca0_0 *)sub_144f3ea40(v14->f0x650_64, 16);
            if (v15 != NULL) {
                if ((uint8_t)sub_1438ceca0(v15) == 0) {
                    return 306;
                }
            }
        }
        if (__builtin_expect(!!(!v8), 0)) {
            if ((v7->f0x3c2_8 & 0x10) != 0) {
                v16 = v7->f0x3b8_32;
                if (v16 >= 1) {
                    v17 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)((void *)v7 + (v17 << 2) + 850) << 16 == 0x1940000) break;
                        v17 = v17 + 1;
                        if ((uint64_t)v16 == v17) goto L_b16;
                    }
                    v18 = (struct s_144a2df50_0 *)sub_144f3ea40(v7->f0x650_64, 404);
                    if (v18 != NULL) {
                        v5 = (uint8_t)sub_144a2df50(v18) != 0 ? (uint32_t)1 : 203;
                        return v5;
                    }
                }
            }
        }
    L_b16:
        v19 = v4->f0xec_32;
        if (__builtin_expect(!!(((v19 == 1) | v12) != 0), 0)) {
            v5 = v19 != 1 ? (uint32_t)1 : 311;
        } else {
            v20 = sub_144f1ffd0(v11->f0x2cc_32, v11->f0x480_8);
            v5 = (*(uint8_t *)(sub_144f1ffe0(a2, (uint32_t)v20) + 251) & 8) == 0 ? (uint32_t)312 : 1;
        }
    }
    return v5;
}

float sub_1405e3bf0(struct s_1405e3bf0_0 *a1, struct s_1405e3bf0_1 *a2, struct s_1405e3bf0_2 *a3, uint8_t a4)
{
    bool v1;
    struct s_1405e3bf0_1 *v2;
    uint8_t v3, v7, v11;
    struct s_1405e3bf0_32 *v4;
    uint32_t v5, v8, v13, v15, v19;
    uint64_t v6, v17, v24;
    struct s_1405e3bf0_33 *v9;
    struct s_1405e3bf0_34 *v10;
    struct s_1405e3bf0_35 *v12;
    float v14, v18, v20, v21, v23;
    struct s_1405e3bf0_36 *v16;
    struct s_1405e3bf0_39 *v22;
    struct s_1405e3bf0_38 *v25;

    v1 = a3 == NULL;
    if (v1) {
        v2 = a2;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = a3->f0x9c_32;
        v6 = sub_144e3fa30(v5);
        v3 = 1;
        if ((uint8_t)v6 != 0) {
            v2 = (struct s_1405e3bf0_1 *)__clobbered_rdx;
            v4 = NULL;
        } else if ((uint8_t)sub_144f988c0(v5) != 0) {
            v2 = (struct s_1405e3bf0_1 *)__clobbered_rdx;
            v4 = NULL;
        } else {
            v4 = (struct s_1405e3bf0_32 *)sub_144dd7510(v5);
            v2 = (struct s_1405e3bf0_1 *)__clobbered_rdx;
            v3 = 0;
        }
    }
    if (__builtin_expect(!!(a2 == NULL || a2->f0x30_8 != 2), 1)) {
        v7 = v4 != NULL;
    } else {
        v7 = 1;
    }
    v8 = a1->f0x9c_32;
    v9 = (struct s_1405e3bf0_33 *)sub_144dd7510(v8);
    if (__builtin_expect(!!(v9 == NULL), 0)) {
        v10 = (struct s_1405e3bf0_34 *)sub_144da6540(v8);
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = (struct s_1405e3bf0_35 *)v10->f0x10c8_64;
            if (v12 == NULL) {
                v11 = 0;
            } else {
                v13 = v12->f0x14f0_32;
                if (__builtin_expect(!!((uint8_t)sub_14501bbd0(v13, v12->f0x1540_8) != 0), 0)) {
                    v11 = sub_144de7c70(v13) == (uint64_t)a2;
                    v2 = (struct s_1405e3bf0_1 *)__clobbered_rdx;
                } else {
                    v2 = (struct s_1405e3bf0_1 *)__clobbered_rdx;
                    v11 = 0;
                }
            }
        }
        if (__builtin_expect(!!(v7 == 0), 1)) {
            v14 = *(float_u *)&g_14a9ae0b4;
            if (v3 == 0) {
                v15 = as_u32(v14);
            } else {
                v15 = as_u32(v14 * 0.75f);
            }
            if ((v11 | (uint8_t)sub_144edd090(a1, ((uint64_t)v2 & 0xffffffffffffff00) | 1, 1)) != 0) {
                return as_f32(v15);
            }
            v16 = (struct s_1405e3bf0_36 *)sub_14504fd40(a1);
            if (v16 != NULL) {
                if ((uint8_t)sub_144e737c0(v16->f0x70_64, v16->f0x78_64, 9) != 0) {
                    return as_f32(v15);
                }
            }
            v17 = sub_1405e3f10(a1);
            v18 = *(float_u *)&g_14a9ae0b8;
            if ((uint32_t)v17 != 1) {
                v19 = as_u32(v18);
            } else {
                v19 = as_u32(f32_min_x86(*(float_u *)&g_14a9ae0bc, v18));
            }
            v20 = *(float_u *)(sub_144f68150() + 128);
            v21 = as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(1.0f, v20)));
            if (v21 >= 0.4f) {
                return as_f32(v19);
            }
            return f32_fma(f32_fma(v21, -2.5f, 1.0f), f32_max_x86(as_f32(v15), as_f32(v19)) - as_f32(v19), as_f32(v19));
        }
        if (__builtin_expect(!!(a2->f0x30_8 == 2), 0)) {
            v22 = (struct s_1405e3bf0_39 *)sub_14504fd40(a1);
            if (v22 != NULL) {
                if ((v11 | ((uint8_t)sub_144e737c0(v22->f0x70_64, v22->f0x78_64, 9) ^ 1)) == 0) {
                    return *(float_u *)&g_14a9ae0e0;
                }
            }
        }
        v19 = *(uint32_u *)&g_14a9ae0c8;
    } else {
        v23 = *(float_u *)(g_14a9ae0d0 + ((uint64_t)a4 << 3));
        if (__builtin_expect(!!((uint8_t)(v9->f0xfa_8 - 9) < 3), 0)) {
            if (__builtin_expect(!!(!v1), 0)) {
                v24 = sub_144dc05e0(a3->f0x9c_32, 0, 0);
                if (v24 != 0 && *(uint8_t *)(v24 + 48) == 2) {
                    if ((uint8_t)(*(uint8_t *)(v24 + 250) - 9) < 3) {
                        v19 = as_u32(f32_max_x86(*(float_u *)&g_14a9ae0dc, v23));
                        goto L_b9;
                    }
                }
            }
            if (v4 == NULL) {
                v19 = as_u32(v23);
            } else if ((uint8_t)(v4->f0xfa_8 - 9) > 2) {
                v19 = as_u32(v23);
            } else {
                v19 = as_u32(f32_max_x86(*(float_u *)&g_14a9ae0dc, v23));
            }
        } else {
            v19 = as_u32(v23);
        }
    L_b9:
        if (v7 == 0) {
            return as_f32(v19);
        }
        if (a2->f0x30_8 == 2) {
            v25 = (struct s_1405e3bf0_38 *)sub_14504fd40(a1);
            if (v25 != NULL) {
                if (__builtin_expect(!!((uint8_t)sub_144e737c0(v25->f0x70_64, v25->f0x78_64, 9) != 0), 0)) {
                    return *(float_u *)&g_14a9ae0e0;
                }
            }
        }
        v19 = as_u32(f32_max_x86(*(float_u *)&g_14a9ae0d4, as_f32(v19)));
    }
    return as_f32(v19);
}

int32_t sub_1405e3f10(struct s_1405e3f10_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_1405e3f10_32 *v3;
    float v4;

    v1 = sub_144e6ea40(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v1), 0x92b621ae) != 0) {
            return 1;
        }
    }
    if (__builtin_expect(!!((~a1->f0xa4_32 & 0x7ffe) == 0), 1)) {
        return 0;
    }
    v2 = a1->f0xa0_32;
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) == 0) {
        return 0;
    }
    v3 = (struct s_1405e3f10_32 *)sub_144f68150();
    if (v3->f0x7c_f32 >= 0.01f) {
        v4 = v3->f0x80_f32;
        if (!(0.0f > v4)) {
            if (f32_min_x86(1.0f, v4) > 0.33f) {
                return 2;
            }
        }
    }
    return 0;
}

int32_t sub_1405e3fc0(struct s_1405e3fc0_0 *a1, void *a2, struct s_1405e3fc0_2 *a3, float a4)
{
    uint128_t v1, v2, v3, v23, v25, v26, v27, v28, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52;
    float v4, v29, v30;
    struct s_1405e3fc0_32 *v5;
    uint32_t v6, v12, v15, v18, v20;
    struct s_1405e3fc0_33 *v7;
    struct s_1405e3fc0_34 *v8;
    uint64_t v9, v16, v17, v19, v21, v53;
    bool v10;
    uint8_t v11, v22, v24;
    int32_t v13;
    struct s_1405e4520_1 *v14;
    uint8_t local_b4[9];
    uint128_t local_a8;
    uint128_t local_98;

    local_a8 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_a8, &local_98);
    v1 = v_fsub32x4(local_98, *(uint128_u *)a2);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v4 > a4 * a4), 1)) {
        return 0;
    }
    v5 = (struct s_1405e3fc0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!((uint8_t)sub_1450a0e20(v5, 0) != 0), 0)) {
        if ((uint8_t)sub_1450a0e20(a3, v5) == 0) {
            return 0;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_145226d60(a3->f0x9c_32) != 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144fe0120(a3, v5, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
        return 0;
    }
    v6 = a3->f0x9c_32;
    if ((uint8_t)sub_144e3fa30(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144e71090(v6) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144db7b40(v6) != 0) {
        return 0;
    }
    v7 = (struct s_1405e3fc0_33 *)sub_144e58980(v5->f0x9c_32);
    v8 = (struct s_1405e3fc0_34 *)sub_144dd7510(v6);
    if (v8 != NULL) {
        v9 = sub_144eb3750(v8->f0x9c_32);
        v10 = v9 != 0;
        v11 = v9 != (uint64_t)a3;
        if ((void *)v7 == v8) {
            return 0;
        }
        if (__builtin_expect(!!((v10 & v11) != 0), 1)) {
            return 0;
        }
    }
    if (sub_1405e44d0(a3) != 0) {
        return 0;
    }
    v12 = (uint32_t)sub_1405e4760(v5, a3);
    v13 = (uint32_t)sub_1405e4520(a1->f0x8_64, a3);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a3, 0)   == 0) {
        if (v12 != 1 && v4 > 10.0f && v13 < 1) {
            return 0;
        }
    }
    v14 = (struct s_1405e4520_1 *)a1->f0x1290_64;
    if (v14 != NULL && (void *)v14 != a3) {
        v15 = a1->f0x1298_32;
        if (v15 != 0) {
            if ((uint32_t)sub_144dc06d0(v15, *(uint32_u *)&g_14a943768) < 1000) {
                return 0;
            }
        }
        v16 = sub_1405e4760(v5, v14);
        if (v12 != 1 && (uint32_t)v16 == 1) {
            return 0;
        }
        v17 = sub_1405e4520(a1->f0x8_64, a1->f0x1290_64);
        if (v13 <= 0 && (int32_t)v17 > 0) {
            return 0;
        }
        v14 = (struct s_1405e4520_1 *)a1->f0x1290_64;
    }
    if (v14 == NULL) {
        if (((v7 == NULL) | (v8 == NULL)) != 0) goto L_b28;
    } else if (v8 == NULL || v7 == NULL || (void *)v14 == a3) goto L_b28;
    v18 = v7->f0x9c_32;
    v19 = sub_144e67180(v18);
    v20 = v8->f0x9c_32;
    v21 = sub_144e67180(v20);
    if ((uint8_t)v19 != 0 && (uint8_t)v21 != 0) {
        v22 = v7->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v22, v18, local_b4) == 0) {
            v23 = 0;
        } else {
            v23 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v22 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b4 << 4));
        }
        v24 = v8->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v24, v20, local_b4) == 0) {
            v25 = 0;
        } else {
            v25 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v24 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_b4 << 4));
        }
        v26 = v_fsub32x4(v25, v23);
        v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)));
        v30 = as_f32(rsqrtss(as_u32(v29)));
        if (as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v29), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v30 * v30 * v29, -0.5f, 0.5f), v30, v30) * v29), 0, 32))) > 30.0f) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v23, 0)) & 7) == 0) {
                v31 = *(uint128_t *)((void *)v7 + 80);
                v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                v36 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v31);
            } else {
                v37 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                v40 = rsqrtps(v39);
                v36 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v39), v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40)), 0x3f800000);
            }
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v25, 0)) & 7) == 0), 0)) {
                v41 = *(uint128_t *)((void *)v8 + 80);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v45 = rsqrtps(v44);
                v46 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
            } else {
                v47 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = rsqrtps(v49);
                v46 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v49), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v25), 0x3f800000);
            }
            v51 = v_shuffle32x4(v_fmul32x4(v46, v36), 0, 0, 1, 2, 7);
            v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    }
L_b28:
    if ((uint8_t)sub_1405e4870(a3) != 0) {
        *(float_u *)local_b4 = a4;
        *(uint32_u *)&local_b4[4] = 0xbf800000;
        *(uint8_t *)&local_b4[8] = 19;
        v53 = sub_1405e48c0(v5, a3, local_b4, 1);
        return v53;
    }
    return 0;
}

uint64_t sub_1405e44d0(struct s_144fe47a0_0 *a1)
{
    return sub_1405e44e0(a1);
}

uint64_t sub_1405e44e0(struct s_144fe47a0_0 *a1)
{
    struct s_140a0ae50_0 *v1;

    v1 = (struct s_140a0ae50_0 *)sub_144fe47a0(a1);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_140a0ae50(v1, 3) == 1), 1)) {
            return (uint64_t)v1;
        }
    }
    return 0;
}

int32_t sub_1405e4520(struct s_1405e4520_0 *a1, struct s_1405e4520_1 *a2)
{
    uint32_t v1, v5, v9, v12, v13, v15, v16;
    int32_t v2;
    struct s_1405e4520_32 *v3;
    struct s_1405e4520_33 *v4;
    struct s_144f01450_0 *v6;
    struct s_1405e4520_34 *v7;
    uint64_t v8, v10;
    struct s_1405e4520_35 *v11;
    struct s_1405e4520_36 *v14;
    uint8_t local_2a[2];

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (struct s_1405e4520_32 *)sub_144da6540(v1);
        if (v3 == NULL) {
            v2 = 0xffffffff;
        } else {
            v4 = (struct s_1405e4520_33 *)v3->f0x10e8_64;
            if (v4 == NULL) {
                v2 = 0xffffffff;
            } else if (sub_1405e46f0(v4->f0x14_32) == (uint64_t)a2) {
                v5 = v4->f0x1c_32;
                if (v5 == 0) {
                    v2 = 0xffffffff;
                } else {
                    v2 = (uint32_t)((uint32_t)sub_144dc06c0(v5) < 4000) - 1;
                }
            } else {
                v2 = 0xffffffff;
            }
        }
    }
    v6 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v6 != NULL) {
        sub_140133280(local_2a, 1, 1);
        v7 = (struct s_1405e4520_34 *)sub_144f01450(v6);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            v8 = sub_144f200a0(v7->f0x68_32);
        } else {
            v8 = 0;
        }
        sub_140133500(*(uint8_t *)local_2a, *(uint8_t *)&local_2a[1]);
        if (v8 == (uint64_t)a1) {
            v9 = 0;
        } else {
            v10 = sub_140082c90(a2, 49, a1);
            if (__builtin_expect(!!((uint32_t)v10 != 0), 0)) {
                v9 = (uint32_t)sub_144dc06c0((uint32_t)v10) > 3000 ? v2 : 0;
            } else {
                v9 = v2;
            }
        }
        if (__builtin_expect(!!((uint32_t)sub_1405e4760(a1, a2) == 1), 0)) {
            v2 = 2 - (uint32_t)(sub_144dd7510(a2->f0x9c_32) == 0);
        } else {
            v2 = v9;
        }
    }
    v11 = (struct s_1405e4520_35 *)sub_144fa1860(a1->f0x9c_32);
    if (v11 == NULL) {
        v12 = (uint8_t)sub_1450a0e20(a1, a2) == 0 ? v2 : 3;
        return v12;
    }
    v13 = v11->f0x15ec_32;
    if (__builtin_expect(!!(v13 == 0x1ffff), 1)) {
        v12 = (uint8_t)sub_1450a0e20(a1, a2) == 0 ? v2 : 3;
        return v12;
    }
    v14 = *(ptr_u *)&g_14abb6918;
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) == 0) {
        if ((v16 & 0x7fe0000) == (v13 & 0xfffe0000) && v15 * v14->f0x8_32 + v14->f0x0_64 == (uint64_t)a2) {
            v2 = v2 < 2 ? 1 : v2;
        }
    }
    v12 = (uint8_t)sub_1450a0e20(a1, a2) == 0 ? v2 : 3;
    return v12;
}

void *sub_1405e46f0(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_1405e46f0_32 *v2;
    void *v5, *v6;

    v1 = a1 & 0x1ffff;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return NULL;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return NULL;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) == v4) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = v5 + v1 * v2->f0x8_32;
            if (*(uint8_t *)(v6 + 48) == 3) {
                return v6;
            }
        }
    }
    return NULL;
}

int32_t sub_1405e4760(struct s_1405e4760_0 *a1, struct s_1405e4760_1 *a2)
{
    struct s_144f01450_0 *v1;
    struct s_1405e4760_32 *v2;
    struct s_1405e4760_33 *v3;
    uint64_t v4;
    uint8_t local_22[2];

    v1 = (struct s_144f01450_0 *)sub_144f013e0(a2->f0x9c_32);
    if (v1 == NULL) {
        return 77;
    }
    v2 = (struct s_1405e4760_32 *)sub_144da6540(a1->f0x9c_32);
    if (v2 == NULL || v2->f0x1068_64 == 0) {
        return 77;
    }
    sub_140133280(local_22, 1, 1);
    v3 = (struct s_1405e4760_33 *)sub_144f01450(v1);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        if (sub_144f200a0(v3->f0x68_32) == (uint64_t)a1) {
            if ((uint8_t)sub_144f3ad40(v3) != 0) {
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return 1;
            }
            if ((uint8_t)sub_1405e4840(v3) != 0) {
                sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
                return 1;
            }
        }
    }
    sub_140133500(*(uint8_t *)local_22, *(uint8_t *)&local_22[1]);
    v4 = sub_140082c90(a2, 48, a1);
    if (__builtin_expect(!!((uint32_t)v4 != 0), 0)) {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0((uint32_t)v4) <= 3000), 0)) {
            return 1;
        }
    }
    return 624;
}

int8_t sub_1405e4840(struct s_1405e4840_0 *a1)
{
    uint64_t v1;

    v1 = sub_144f3add0(a1, 4);
    return (uint8_t)v1 | (uint8_t)(((uint32_t)a1->f0x12d8_64 >> 22) & 1);
}

int8_t sub_1405e4870(struct s_1405e4870_0 *a1)
{
    uint32_t v1;
    struct s_1405e4870_32 *v2;
    uint64_t v3;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_1405e4870_32 *)sub_144f013e0(v1);
        if (v2 != NULL) {
            v3 = sub_14100fe70(v2->f0x2e0_32);
            if ((uint8_t)v3 != 0) {
                return 1;
            }
        }
        return sub_144ed25d0(v1);
    }
    return 0;
}

int32_t sub_1405e48c0(struct s_1405e48c0_0 *a1, struct s_1405e49b0_1 *a2, struct s_1405e5120_2 *a3, uint8_t a4)
{
    struct s_1405e48c0_32 *v1;
    struct s_1405e48c0_33 *v2;
    uint32_t v3, v6, v7;
    uint64_t v4;
    struct s_1405e48c0_34 *v5;

    if (__builtin_expect(!!(a4 == 0), 0)) {
        if ((uint8_t)sub_14014e530(a1, 0) == 0) {
            return 0;
        }
    }
    v1 = (struct s_1405e48c0_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_1405e48c0_33 *)v1->f0x10e8_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            if (sub_14501bb00(v2, 0, 0) == (uint64_t)a2) {
                return sub_1405e49b0(a1, a2);
            }
            v3 = v2->f0x10_32;
            v4 = (uint64_t)v3 & 0x1ffff;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
                if (v5 != NULL) {
                    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                    if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                        v7 = v5->f0x30_32;
                        if ((v6 & v7) == v7) {
                            if ((uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
                                return sub_1405e49b0(a1, a2);
                            }
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_1405e5120(a1, a2, a3) == 0) {
        return 0;
    }
    return sub_1405e49b0(a1, a2);
}

int32_t sub_1405e49b0(struct s_1405e4a60_0 *a1, struct s_1405e49b0_1 *a2)
{
    uint32_t v1;
    struct s_1405e49b0_32 *v2;
    uint64_t v3;
    struct s_1405e49b0_33 *v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1405e49b0_32 *)sub_144fdf400(v1);
    if (v2 == NULL) {
        return 0;
    }
    if ((v2->f0x11_8 & 0x10) != 0) {
        return 0;
    }
    v3 = sub_144ef6280(v1);
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 28) & 4) != 0 || (*(uint8_t *)(v3 + 168) & 4) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1405e49b0_33 *)sub_144f01400(v1);
    if (v4 != NULL) {
        if ((uint8_t)sub_14100fe70(v4->f0x2f0_32) == 0) {
            if (sub_144f03110(v1) == 0) {
                return 0;
            }
            if ((uint8_t)sub_14003eee0(v1, a1) == 0) {
                return 0;
            }
        }
    }
    if ((uint8_t)sub_14523a420(a2) != 0) {
        if ((uint8_t)sub_1405e4a60(a1, a2) != 0) {
            return sub_1405e4a60(a2, a1);
        }
    }
    return 0;
}

int8_t sub_1405e4a60(struct s_1405e4a60_0 *a1, struct s_1405e4a60_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v3, v15;
    uint64_t v2, v5, v9, v12;
    uint8_t v4;
    struct s_1405e4a60_32 *v6;
    int8_t v7;
    struct s_144ef62d0_0 *v8;
    struct s_1405e4a60_36 *v10;
    struct s_1405e4a60_38 *v11;
    struct s_1405e4a60_33 *v13;
    struct s_1405e4a60_34 *v14;
    struct s_1405e4a60_35 *v16;
    uint16_t local_30;
    uint16_t local_2e;
    uint32_t local_2c;

    if (__builtin_expect(!!((void *)a1 == a2), 0)) {
        return 0;
    }
    if (a2->f0x30_8 != 3) {
        return 1;
    }
    if ((uint8_t)sub_14523a510(a2) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = sub_144e72530(v1);
    v3 = a2->f0x9c_32;
    v4 = (uint8_t)v2 ^ 1;
    v5 = sub_144ef6280(v3);
    if (__builtin_expect(!!(((v5 == 0) | v4) == 0), 0)) {
        if ((*(uint8_t *)(v5 + 56) & 4) != 0) {
            return 0;
        }
        if ((*(uint8_t *)(v5 + 196) & 4) != 0) {
            return 0;
        }
    }
    v6 = (struct s_1405e4a60_32 *)sub_144f68b80(v3);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = v6->f0xcc8c_8;
        if (__builtin_expect(!!(v7 < 0), 0)) {
            v8 = (struct s_144ef62d0_0 *)sub_144e59150(v1);
            v9 = sub_144ef62d0(v8, 0);
        } else {
            v9 = 0;
        }
        if ((v7 & 2) != 0 || (uint8_t)v9 != 0) {
            v10 = (struct s_1405e4a60_36 *)sub_144fe0500(a1->f0x9c_32);
            if (__builtin_expect(!!(v10 != NULL), 0)) {
                v11 = (struct s_1405e4a60_38 *)sub_140083360(v10->f0x20_32);
                if (v11 != NULL) {
                    if ((uint8_t)sub_1406e5e60(v11->f0xf0_64, v11->f0xf8_16, a2, 0, 0) != 0) goto L_b5;
                }
            }
            if ((uint8_t)sub_140956e70(a2, a1) == 0) {
                return 0;
            }
        }
    }
L_b5:
    v12 = sub_144ef6280(a1->f0x9c_32);
    if (v12 != 0) {
        if ((*(uint8_t *)(v12 + 65) & 0x10) != 0 || (*(uint8_t *)(v12 + 205) & 0x10) != 0) goto L_b16;
    }
    v13 = (struct s_1405e4a60_33 *)sub_144da6540(a2->f0x9c_32);
    if (v13 != NULL) {
        v14 = (struct s_1405e4a60_34 *)v13->f0x1080_64;
        if (v14 != NULL) {
            v15 = v14->f0xc4_32;
            if ((uint8_t)sub_144ec8ab0() == 0 && v15 != 0) {
                return 0;
            }
            v16 = (struct s_1405e4a60_35 *)sub_144e74840();
            if (__builtin_expect(!!(v16->f0x25e_8 == 0 && v16->f0x258_32 != 3), 0)) {
                if (*(uint32_u *)(sub_144e74840() + 784) == 2) {
                    return 0;
                }
            }
            if ((uint8_t)sub_144da28f0(a2->f0x9c_32) != 0) {
                sub_1405e4cb0(&local_30, 0xd454dc2b);
                local_2e = local_30;
                sub_1405e4c60(&local_2c, &local_2e);
                if (local_2c == 0xc7f3b67e) {
                    return 0;
                }
            }
        }
    }
L_b16:
    rax = sub_14523a4d0(a2);
    if ((uint8_t)rax != 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_1405e4c60(void *a1, void *a2)
{
    sub_140004b40(&g_14ab77b98);
    sub_1441cb740(&g_14ab77b90, a1, *(uint8_t *)a2, *(uint8_t *)(a2 + 1));
    return sub_144d9dab0(&g_14ab77b98);
}

uint64_t sub_1405e4cb0(struct s_1441caa40_1 *a1, uint32_t a2)
{
    sub_140004b40(&g_14ab77b98);
    sub_1441caa40(&g_14ab77b90, a1, a2);
    return sub_144d9dab0(&g_14ab77b98);
}

float sub_1405e4cf0(struct s_1405e4cf0_0 *a1, void *a2, struct s_1405e4520_1 *a3, uint128_t a4)
{
    uint128_t v1, v2, v3, v5, v8;
    struct s_1405e4520_0 *v4;
    float v6, v9;
    uint64_t v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)((void *)a3 + 112);
    sub_144dc3790(&local_68, &local_58);
    v2 = local_58;
    local_78 = v1;
    local_88 = v2;
    v3 = sub_1405e5010(&local_78, &local_88, a3, a4);
    v4 = (struct s_1405e4520_0 *)a1->f0x8_64;
    local_a8 = v2;
    local_98 = v1;
    ((void (*)(FD_ANYARGS))sub_1405e4e40)(v4, &local_98, &local_a8,   &v5);
    v6 = as_f32((uint32_t)v5) + (as_f32((uint32_t)v3) + as_f32((uint32_t)sub_1405e4f40(a1, &local_58)));
    v7 = sub_1405e4520(a1->f0x8_64, a3);
    v8 = sub_1405e4df0((uint32_t)v7);
    v9 = f32_fma(v6, as_f32((uint32_t)v8), as_f32((uint32_t)sub_1405e4e10(a1->f0x8_64, a1->f0x1290_64, a3)));
    return v9;
}

float sub_1405e4df0(uint32_t a1)
{
    if (__builtin_expect(!!(a1 > 3), 0)) {
        return 1.0f;
    }
    return *(float_u *)(g_1465a8af8 + ((uint64_t)a1 << 2));
}

float sub_1405e4e10(struct s_1405e4760_0 *a1, struct s_1405e4760_1 *a2, void *a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 != a3), 0)) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)(g_14616e170 + ((uint64_t)((uint32_t)sub_1405e4760(a1, a2) == 1) << 2));
    }
    return as_f32(v1);
}

void sub_1405e4e40(struct s_1405e4e40_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)a2;
    local_38 = *(uint128_t *)((void *)a1 + 80);
    local_28 = v2;
    local_48 = v1;
    sub_1405e4ec0(&local_28, &local_38, &local_48, 0.8f, 1);
    sub_144e58980(a1->f0x9c_32);
    return;
}

float sub_1405e4ec0(void *a1, void *a2, void *a3, uint128_t a4, uint8_t a5)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    v6 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v1, *(uint128_u *)a2), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    if (__builtin_expect(!!(a5 != 0), 0)) {
        v8 = insert128(0x3f000000, as_u32(f32_fma(as_f32((uint32_t)v8), 0.5f, 0.5f)), 0, 32);
    }
    return powf(f32_max_x86(as_f32((uint32_t)v8), 0.0f), a4);
}

float sub_1405e4f40(struct s_1405e4f40_0 *a1, void *a2)
{
    uint128_t v1, v2, v4, v5, v6;
    struct s_1405e4f40_32 *v3;
    float v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)(sub_1453aaf60(1) + 48);
    v2 = *(uint128_t *)(sub_1453aaf60(1) + 16);
    v3 = (struct s_1405e4f40_32 *)a1->f0x8_64;
    if (v3 == NULL) {
        v4 = 0x41a00000;
    } else {
        v4 = *(uint32_u *)(g_14617a760 + ((uint64_t)(sub_144e58980(v3->f0x9c_32) == 0) << 2));
    }
    v5 = *(uint128_t *)a2;
    local_58 = v2;
    v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    local_68 = v5;
    local_48 = v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v1);
    v7 = as_f32((uint32_t)sub_1405e4ec0(&local_48, &local_58, &local_68, v4, 0)) * 0.25f;
    return v7;
}

float sub_1405e5010(void *a1, void *a2, struct s_1405e5010_2 *a3, float a4)
{
    float v1, v5, v6, v7, v8, v9, v12;
    uint128_t v2, v3, v4, v11;
    struct s_144ebbed0_0 *v10;

    v1 = a4 + -2.5f;
    if (v1 != 0.0f) {
        v2 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        v7 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5)) + -2.5f;
        if (v7 != 0.0f) {
            v8 = v7 / v1;
            v9 = as_f32((uint32_t)~(int32_t)-(int32_t)(v8 < 0.0f) & as_u32(f32_min_x86(1.0f, v8)));
        } else {
            v9 = 0.0f;
        }
    } else {
        v9 = 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a3, 0)   != 0), 0)) {
        v10 = (struct s_144ebbed0_0 *)sub_144e58980(a3->f0x9c_32);
        if (v10 != NULL) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v10, 0)   == 0) {
                v11 = 0x3fa00000;
                v12 = 1.0f - v9;
                return powf(f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12), v11);
            }
        }
        v11 = 0x3f666666;
        v12 = 1.0f - v9;
        return powf(f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12), v11);
    }
    v11 = 0x3fa00000;
    v12 = 1.0f - v9;
    return powf(f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12), v11);
}

int8_t sub_1405e5120(struct s_1405e5120_0 *a1, struct s_1405e5120_1 *a2, struct s_1405e5120_2 *a3)
{
    uint32_t v1, v7;
    struct s_1405e5120_32 *v2;
    bool v3;
    uint64_t v4, v5;
    struct s_1405e5120_34 *v6;
    void *v8;
    uint8_t v9;
    uint128_t v10, v11, v12, v13, v14, v15, v17, v18, v19, v20;
    float v16;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e23920(v1) != 0 || (uint16_t)a2->f0xa0_32 != (uint16_t)a1->f0xa0_32) {
        return 0;
    }
    v2 = (struct s_1405e5120_32 *)sub_144da10f0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (*(uint32_u *)(v2->f0x580_64 + 196) >> 21) & 1;
    if (__builtin_expect(!!(!v3), 0)) {
        v4 = sub_144f03110(v1);
        v5 = sub_14003eee0(v1, a1);
        if (v4 == 0) {
            return 0;
        }
        if ((uint8_t)v5 == 0) {
            return 0;
        }
    }
    v6 = (struct s_1405e5120_34 *)sub_144dd7540(a1->f0x9c_32);
    if (v6 != NULL) {
        v7 = v6->f0x10_32;
        v8 = (void *)v6->f0x8e8_64;
        if (__builtin_expect(!!(((uint8_t)(v7 >> 11) & (v8 == a2)) != 0), 1)) {
            return 0;
        }
        if (((uint8_t)v7 & 0x20) != 0 && v6->f0x898_64 != 0) goto L_b8;
        v9 = v8 != NULL;
        if (__builtin_expect(!!(((uint8_t)(v7 >> 11) & v9) != 0), 1)) {
            v6 = (struct s_1405e5120_34 *)(((uint64_t)v6 & 0xffffffffffffff00) | v9);
            goto L_b8;
        }
    }
    v6 = (struct s_1405e5120_34 *)sub_144dd7510(a2->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        ((void (*)(FD_ANYARGS))sub_144e40a00)(sub_144db7a10(v6->f0x9c_32), &local_68,   &v6);
        v10 = local_68;
        v11 = v_fmul32x4(v10, v10);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 16.0f) {
            return 0;
        }
    }
L_b8:
    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, &local_78);
    local_b8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_b8, &local_88);
    v12 = v_fsub32x4(local_88, local_78);
    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = a3->f0x0_f32;
    v17 = (uint128_t)as_u32(v16 * v16);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    if (!v3) {
        if (__builtin_expect(!!((v_fcmp_uge32x4(v15, u128(0x4010000040100000, 0x4010000040100000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0), 1)) {
            return 1;
        }
    }
    if ((a3->f0x8_8 & 0x10) != 0) {
        return 1;
    }
    ((void (*)(FD_ANYARGS))sub_1443bb990)(&local_98, a1,   &v6);
    v18 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v15) & v_fmul32x4(rsqrtps(v15), v12), local_98), 0, 0, 1, 2, 7);
    v19 = a3->f0x4_32;
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), v_shuffle32x4(v19, v19, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 1;
    }
    return 0;
}
