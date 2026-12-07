#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1411dda50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006d010.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_140104a00.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14031a140.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/camera/camera_140445480.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/scene/scene_1405755a0.h"
#include "americas/src/sub_story/game/task/ai_1405776a0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8e30.h"
#include "americas/src/sub_story/game/scene/scene_140962120.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/control/control_140bbe0c0.h"
#include "americas/src/sub_story/game/audio/audio_140ed27e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ee420.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/peds/peds_142dbbd40.h"
#include "americas/src/sub_story/game/scene/scene_143cfed30.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd13d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144ee9de0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fbcfc0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4920.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_14507cd50.h"
#include "americas/src/sub_story/game/peds/peds_1450af8d0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/scene/scene_14528e9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/scene/scene_145299a50.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"
#include "americas/src/sub_story/game/task/ai_1452eb880.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/physics/physics_1454943e0.h"
#include "americas/src/sub_story/game/peds/peds_1454ba180.h"

void sub_1411dda50(struct s_1411dda50_0 *a1, float a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rdx;
    void *v1, *v3, *v14, *v18, *v72;
    uint64_t v2, v4, v5;
    uint32_t v6, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v64, v74;
    struct s_1411dda50_32 *v7;
    uint128_t v15, v19, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v50, v56, v59, v69, v70;
    struct s_1411dda50_34 *v24;
    float v44, v45, v46, v47, v48, v49, v51, v52, v53, v54, v55, v57, v58, v60, v61, v62, v63, v65, v66,
        v67, v71, v73;
    struct s_1411de0c0_0 *v68;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    v1 = (void *)a5;
    sub_1411de140(a1, rdx);
    v2 = sub_1408e8e30(a1);
    v3 = (void *)a1 + 112;
    local_d8 = 0;
    v4 = sub_1411dfdf0(a1, v3, &local_d8, (void *)a1 + 190);
    local_e8 = *(uint128_t *)v1;
    local_f8 = *(uint128_t *)a4;
    local_108 = *(uint128_t *)a3;
    local_118 = *(uint128_t *)v3;
    sub_1411de620(a1, (void *)a1 + 80, (void *)a1 + 84, a1->f0x60_32, (uint8_t)v2, (uint32_t)v4, &local_118, &local_108, &local_f8, &local_e8, a2);
    sub_1411de290(a1, (uint32_t)v2, a1->f0x54_32);
    v5 = a1->f0x8_64 & 0xfffffffffffffff0;
    v6 = *(uint32_u *)(v5 + 156);
    v7 = (struct s_1411dda50_32 *)sub_144fe37f0(v6);
    v8 = v7->f0x30_32;
    if (v8 == 0) {
        return;
    }
    v9 = v8 - 1;
    v10 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
    v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
    v13 = (v12 >> 16) ^ v12;
    v14 = (void *)v7->f0x38_64;
    v15 = (uint8_t)v13 & 0x7f;
    v16 = v13 >> 7;
    for (;;) {
        v17 = v16 & v9;
        v18 = v14 + (uint64_t)v17 * 144;
        v19 = *(uint128_t *)v18;
        v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v20 != 0) {
            v21 = (uint16_t)v20;
            do {
                v22 = ctz32(v21);
                if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) != v10) goto continue_1411ddc1e;
                v23 = (v17 << 4) | v22;
                if (v23 == -1) {
                    return;
                }
                v24 = *(ptr_u *)(v7->f0x28_64 + ((uint64_t)*(uint32_u *)(v14 + (uint64_t)(v23 >> 4) * 144 + ((uint64_t)(v22 & 0xf) << 3) + 20) << 3));
                if (v24 == NULL) {
                    return;
                }
                v25 = *(uint128_t *)a3;
                v26 = *(uint128_t *)(v5 + 80);
                v27 = v_fmul32x4(v25, *(uint128_u *)(v5 + 64));
                v28 = v_fmul32x4(v26, v26);
                v29 = v_shuffle32x4(v_fmul32x4(v26, v25), 0, 0, 1, 2, 7);
                v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
                v31 = (uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                v32 = v_shuffle32x4(v31, v31, 0, 0, 0, 0);
                v33 = rsqrtps(v32);
                v34 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
                v35 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v32);
                v36 = v_fcmp_olt32x4(*(uint128_t *)(v5 + 96), 0);
                v37 = v_select32x4(v_shuffle32x4(v36, v36, 2, 2, 6, 6), v35 ^ u128(0x8000000080000000, 0x8000000080000000), v35);
                v38 = *(uint32_u *)(v5 + 88);
                v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
                v40 = rcpps(v37);
                v41 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v37, v40, u128(0xbf800000bf800000, 0xbf800000bf800000))), v40, v40), v39);
                v42 = rcpps(v41);
                v43 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                v44 = as_f32((uint32_t)v_select32x4(v43, v_fmuladd32x4(v_fmuladd32x4(v41, v42, u128(0xbf800000bf800000, 0xbf800000bf800000)), v42, v_fneg32x4(v42)), v41));
                v45 = v44 * v44;
                v46 = v45 * v45;
                v47 = f32_fma(v46 * v46 * v44, f32_fma(v45, f32_fma(v45, f32_fma(v45, f32_fma(v45, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v45 * v44, f32_fma(v45, f32_fma(v45, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v43 & (((uint32_t)v41 & 0x80000000) | 0x3fc90fdb)) + v44));
                v48 = f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v35)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v39)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v37, (uint32_t)-(int32_t)(as_f32((uint32_t)v37) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v47 + as_f32((uint32_t)v_select32x4(insert128(v39, (uint32_t)-(int32_t)(as_f32((uint32_t)v39) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v47), 0, 32)))));
                if (v48 >= v24->f0x70_f32 * 0.017453292f && (a1->f0x10_8 & 1) == 0) {
                    if (sub_144eb3750(v6) == 0) {
                        v49 = 0.0f;
                    } else {
                        v50 = v_fmul32x4((uint128_t)v24->f0x70_64, u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35));
                        v51 = as_f32((uint32_t)v_shuffle32x4(v50, v50, 1, 1, 3, 3));
                        v52 = v51 - as_f32((uint32_t)v50);
                        if (v52 >= 1e-6f) {
                            v53 = (v48 - as_f32((uint32_t)v50)) / v52;
                            v54 = as_f32((uint32_t)~(int32_t)-(int32_t)(v53 < 0.0f) & as_u32(f32_min_x86(1.0f, v53)));
                        } else {
                            v54 = as_f32((uint32_t)-(int32_t)(v51 <= v48) & 0x3f800000);
                        }
                        if (!(0.0f > as_f32((uint32_t)v34))) {
                            v55 = as_f32((uint32_t)v34 & 0x7fffffff);
                            v56 = 0;
                        } else {
                            v57 = v24->f0x7c_f32;
                            v58 = v24->f0x80_f32;
                            v59 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v60 = v58 - v57;
                            if (v60 >= 1e-6f) {
                                v61 = (as_f32((uint32_t)v59) - v57) / v60;
                                v55 = as_f32((uint32_t)v59);
                                v56 = ~insert128(v59, (uint32_t)-(int32_t)(v61 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v61)), 0, 32);
                            } else {
                                v55 = as_f32((uint32_t)v59);
                                v56 = (uint128_t)(uint32_t)-(int32_t)(v58 <= as_f32((uint32_t)v59)) & 0x3f800000;
                            }
                        }
                        v62 = v24->f0x78_f32;
                        if (v62 >= 1e-6f) {
                            v63 = v55 / v62;
                            v64 = -(int32_t)(1.0f < v63);
                            v65 = 1.0f - v63;
                        } else {
                            v64 = -(int32_t)(v62 <= v55);
                            v65 = 1.0f;
                        }
                        v66 = v24->f0x88_f32;
                        v67 = f32_max_x86(as_f32((uint32_t)v56), as_f32(~v64 & as_u32(v65)) * v54);
                        v49 = f32_fma(as_f32((uint32_t)(~insert128(v56, (uint32_t)-(int32_t)(v67 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v67)), 0, 32))), v24->f0x8c_f32 - v66, v66);
                    }
                } else {
                    v49 = 0.0f;
                }
                v68 = (struct s_1411de0c0_0 *)sub_14515d910(v6);
                if (v68 != NULL) {
                    if ((uint8_t)sub_1454ba180(v68) != 0) {
                        if ((uint8_t)sub_1411de0c0(v68) == 0) {
                            v69 = v_shuffle32x4(v27, 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = as_f32((uint32_t)(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                            if (v71 > as_f32((uint32_t)(v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) && v71 > v24->f0x84_f32) {
                                v49 = 1.0f;
                            }
                        }
                    }
                }
                if (!(v49 > a1->f0xb8_f32)) {
                    v72 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v72, 144))(v72, 0)   != 0) {
                        return;
                    }
                    v73 = a1->f0xb8_f32;
                    v49 = f32_max_x86(v49 - v73, as_f32(as_u32(a2) ^ 0x80000000) * v24->f0x90_f32) + v73;
                }
                a1->f0xb8_f32 = v49;
                return;
            continue_1411ddc1e:
                v74 = (v21 - 1) & v21;
                v21 = v74;
            } while (v21 != 0);
        }
        if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) break;
        v16 = v17 + 1;
    }
    return;
}

int32_t sub_1411de0c0(struct s_1411de0c0_0 *a1)
{
    uint64_t rdi;
    int32_t v1;
    uint64_t v2, v3;
    struct s_1411de0c0_32 *v4;

    v1 = a1->f0x94_32;
    if (v1 >= 1) {
        v2 = 1;
        v3 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = *(ptr_u *)(a1->f0x98_64 + (v2 << 3) - 8);
            if ((uint8_t)sub_144fbcfc0(v4->f0x220_32, v4->f0x290_64, 0) != 0) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v2 < (uint64_t)v1);
            if (v2 == (uint64_t)v1) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
            v2 = v2 + 1;
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_1411de140(struct s_1411de140_0 *a1, uint64_t a2)
{
    void *v1;
    uint64_t v2;
    float v3, v7, v8;
    uint128_t v4, v5, v6, v9;
    uint128_t local_48;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = VCALL(v1, 144)(v1, 1);
    v3 = *(float_u *)(v1 + 104);
    sub_144e40a00(sub_1450bb780(*(uint32_u *)(v1 + 156)), &local_48);
    v4 = local_48;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v7), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7), 0, 32);
    if ((uint8_t)sub_14528e9b0(a1->f0x8_64, 1, 1) == 0) {
        if (-0.75f >= v3) {
            if ((uint8_t)v2 != 1) {
                if (10.0f > as_f32((uint32_t)v9)) {
                    sub_143d02530(a1, 1);
                    a1->f0x60_32 = 0;
                    return;
                }
            }
        }
    }
    if ((a1->f0x11_8 & 0x10) == 0) {
        return;
    }
    if ((uint8_t)sub_14528e9b0(a1->f0x8_64, 1, 1) == 0) {
        if ((((uint8_t)v2 | (uint8_t)(v_fcmp_olt32x4(0xbf000000, (uint128_t)as_u32(v3)) | v_fcmp_olt32x4(0x41200000, v9))) & 1) == 0) {
            return;
        }
    }
    sub_143d02530(a1, 0);
    return;
}

void sub_1411de290(struct s_1411de290_0 *a1, uint32_t a2, uint128_t a3)
{
    uint64_t v1;
    bool v2;
    void *v3, *v4, *v14, *v18;
    struct s_145299ca0_0 *v5;
    struct s_1411de290_32 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v16, v17, v20, v21, v22, v23, v24, v26;
    uint128_t v15, v19, v27, v28;
    float v25;
    uint8_t local_60[8];
    uint128_t local_58;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (uint8_t)a2 == 0;
    if (v2) {
        v3 = (void *)(v1 + 156);
        v4 = *(ptr_u *)(*(uint64_u *)(v1 + 56) + 8);
        sub_140962150(v4, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(*(uint32_u *)v3) + 24) + 424) + 16));
        v5 = (struct s_145299ca0_0 *)sub_144ec2d10(*(uint32_u *)v3);
        *(uint32_u *)local_60 = 0;
        sub_144ec2e30(local_60, 0.0f);
        local_58 = *(uint64_u *)local_60;
        sub_145299a50(v5, 0xaec0682700000000, &local_58, 0, 0);
    } else {
        sub_1411dede0(a1, (void *)a1 + 128);
    }
    sub_1411de4c0(a1);
    sub_1411de4f0(a1);
    if (v2) {
        a1->f0x60_32 = 0x7f7fffff;
    } else {
        v6 = (struct s_1411de290_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
        v7 = v6->f0x30_32;
        if (v7 == 0) {
            v8 = 0xffffffff;
        } else {
            v9 = v7 - 1;
            v10 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
            v11 = ((v10 >> 16) ^ v10) * 0x85ebca6b;
            v12 = ((v11 >> 13) ^ v11) * 0xc2b2ae35;
            v13 = (v12 >> 16) ^ v12;
            v14 = (void *)v6->f0x38_64;
            v15 = (uint8_t)v13 & 0x7f;
            v16 = v13 >> 7;
            for (;;) {
                v17 = v16 & v9;
                v18 = v14 + (uint64_t)v17 * 144;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_eq8x16(v19, v_shuffle8x16(v15, v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v20 != 0) {
                    v21 = (uint16_t)v20;
                    do {
                        v22 = ctz32(v21);
                        if (*(uint32_u *)(v18 + ((uint64_t)v22 << 3) + 16) == v10) {
                            v8 = v22 | (v17 << 4);
                            goto break_b12;
                        }
                        v23 = (v21 - 1) & v21;
                        v21 = v23;
                    } while (v21 != 0);
                }
                if (movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0)) != 0) {
                    v8 = 0xffffffff;
                    break;
                }
                v16 = v17 + 1;
            }
        }
    break_b12:
        v24 = a1->f0x10_32;
        if ((v24 & 0x1009) != 0) {
            v25 = a1->f0x60_f32;
        } else {
            if ((int8_t)v24 > -1) {
                v26 = *(uint32_u *)(*(uint64_u *)(v6->f0x28_64 + ((uint64_t)*(uint32_u *)((uint64_t)(v8 >> 4) * 144 + v6->f0x38_64 + ((uint64_t)(v8 & 0xf) << 3) + 20) << 3)) + 20);
                v27 = v26;
            } else {
                v27 = 0x3dcccccd;
            }
            if (((uint8_t)v24 & 0x20) != 0) {
                v27 = 0x3fc90fdb;
            }
            v28 = v27 ^ u128(0x8000000080000000, 0x8000000080000000);
            v25 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v28)), 0, 32), v28, insert128(v27, as_u32(f32_min_x86(as_f32((uint32_t)v27), as_f32((uint32_t)a3))), 0, 32)));
        }
        a1->f0x60_f32 = v25 + a1->f0x50_f32;
    }
    return;
}

void sub_1411de4c0(struct s_1411de4c0_0 *a1)
{
    uint128_t v1;

    v1 = sub_1411df550(a1);
    sub_1411de570(a1->f0x8_64 & 0xfffffffffffffff0, v1, (void *)a1 + 88); return;
}

void sub_1411de4f0(struct s_1411de4f0_0 *a1)
{
    uint64_t v1;
    float v2;
    uint32_t v3;

    if ((a1->f0x11_8 & 4) == 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x54_f32;
    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2) && *(uint64_u *)(v1 + 56) != 0) {
        v3 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_144dd11b0(v3) != 0) {
            if (sub_144de6230(v3) == 0) {
                return;
            }
        }
        sub_14056c7f0(a1, 0); return;
    }
    return;
}

void sub_1411de570(struct s_1411de570_0 *a1, float a2, void *a3)
{
    float v1;
    struct s_1411de570_32 *v2;
    void *v3;
    uint32_t v4, v6;
    struct s_1411de570_33 *v5;

    if (!(a2 > 0.0f)) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v1 = f32_fma(*(float_u *)&g_14abbef4c, a2, *(float_u *)a3);
    *(float_u *)a3 = v1;
    if (!(v1 > 0.5f)) {
        return;
    }
    v2 = (struct s_1411de570_32 *)sub_144eb3780(a1->f0x9c_32);
    v3 = (void *)v2 + 64;
    v4 = 0;
    for (;;) {
        if (v4 >= (uint32_t)sub_144db6280(v2->f0x8_64)) break;
        v5 = (struct s_1411de570_33 *)sub_144db6390(v3, v4);
        if (v5 == NULL) goto continue_b9;
        v6 = v5->f0x9c_32;
        if ((uint8_t)sub_1450b0430(v6) != 0) {
            sub_142dbc480(*(uint64_u *)(sub_144dd7540(v6) + 8), 0, 0.0, 2000);
        }
    continue_b9:
        v4 = v4 + 1;
    }
    *(uint32_u *)a3 = 0;
    return;
}

void sub_1411de620(struct s_1411de620_0 *a1, void *a2, void *a3, uint128_t a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint32_t a11)
{
    void *v1, *v4, *v5, *v6, *v33;
    uint128_t v2, v3, v9, v10, v13, v14, v18, v21, v22, v23, v24, v28;
    uint32_t v7, v11;
    struct s_1411de620_32 *v8;
    uint64_t v12, v30;
    struct s_1411de620_33 *v15;
    float v16, v19, v25, v26, v27, v29, v31, v32;
    uint8_t v17;
    struct s_1411de620_34 *v20;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (a5 == 0) {
        local_d8 = *(uint128_t *)(v1 + 64);
        v2 = sub_1405776a0(&local_d8);
    } else {
        v3 = a11;
        v4 = v1 + 156;
        v5 = (void *)a8;
        v6 = (void *)a7;
        v7 = a6;
        v8 = (struct s_1411de620_32 *)sub_144eb3750(*(uint32_u *)v4);
        ((void (*)(FD_ANYARGS))sub_14026efb0)(v8,   &v9);
        v10 = *(uint32_u *)a2;
        v11 = a1->f0x10_32;
        v12 = a1->f0x8_64;
        v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v9)), (uint128_t)*(uint32_u *)&g_14a95838c, v3);
        v14 = *(uint128_t *)v5;
        local_e8 = *(uint128_t *)v6;
        local_f8 = v14;
        *(uint32_u *)a2 = (uint32_t)sub_1411debd0(v12, v11, v10, &local_e8, (uint32_t)v13, &local_f8, v7);
        v15 = (struct s_1411de620_33 *)sub_144ec2d10(*(uint32_u *)v4);
        v16 = v15->f0x118_f32;
        if (*(uint8_t *)(v1 + 250) != 8) {
            v17 = v11;
        } else {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
                v18 = 0;
                goto L_b10;
            }
            v17 = a1->f0x10_32;
        }
        if ((v17 & 0x20) != 0) {
            v19 = v16 - (float)(int32_t)sub_1411e0ff0(*(uint32_u *)v4);
            v18 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < -1.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v19)), 0, 32));
        } else if (v8 == NULL) {
            v18 = (uint128_t)as_u32(v16);
        } else if ((uint8_t)sub_144da28f0(v8->f0x9c_32) != 0) {
            v18 = (uint128_t)as_u32(v16);
        } else {
            v20 = (struct s_1411de620_34 *)a9;
            v21 = sub_1454943e0(v15);
            v22 = *(uint128_t *)v5;
            v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
            v26 = as_f32(rsqrtss(as_u32(v25)));
            v27 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v25) & as_u32(f32_fma(f32_fma(v26 * v26 * v25, -0.5f, 0.5f), v26, v26) * v25)), 0.06666667f, -0.33333334f);
            v28 = v_select32x4(insert128(0x3d888889, (uint32_t)-(int32_t)(v27 < 0.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(f32_fma(0.5f, f32_min_x86(1.0f, v27), 1.0f)), 0, 32));
            v29 = as_f32((uint32_t)v28) * as_f32((uint32_t)v21);
            v30 = sub_144e6ea40(v8->f0x9c_32);
            v31 = v20->f0x8_f32;
            if (v30 != 0) {
                v31 = f32_fma(as_f32((uint32_t)sub_1401ff510(sub_144e6e9f0(v30), 0x3537f920)) - v31, 0.5f, v31);
            }
            v32 = f32_fma(v31, 0.9f, v29);
            v18 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(v32 < -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v32)), 0, 32));
        }
    L_b10:
        v33 = (void *)a10;
        a1->f0x2c_32 = v18;
        local_b8 = *(uint128_t *)v33;
        local_c8 = *(uint128_t *)v5;
        v2 = sub_1411de9a0(a1, *(uint32_u *)a3, a4, v18, (uint32_t)v13, &local_c8, &local_b8, as_f32((uint32_t)v9) > 0.0f, v7);
    }
    *(uint32_u *)a3 = v2;
    return;
}

uint128_t sub_1411de9a0(struct s_1411de9a0_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint32_t a9)
{
    uint32_t v1, v4, v6;
    void *v2, *v5;
    uint64_t v3;
    uint8_t v7;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a5;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = sub_1411deb20(v2);
    v4 = a1->f0x10_32;
    if ((v4 & 0x1009) == 0) {
        if (((uint8_t)v4 & 2) != 0) {
            if ((uint8_t)sub_14528e9b0(a1->f0x8_64, 0, 0) == 0) {
                if (sub_14528e820(*(uint32_u *)(v2 + 156)) != 0) {
                    a3 = a2;
                    goto L_b4;
                }
            }
            a3 = sub_14528ea30(*(uint32_u *)(v2 + 156), 1);
            if ((a1->f0x10_8 & 4) != 0) {
                a3 = a3 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        } else if ((v4 >> 10) & 1) {
            a3 = 0;
        } else {
            v5 = (void *)a6;
            v6 = a9;
            v7 = a8;
            local_68 = *(uint128_t *)a7;
            local_78 = *(uint128_t *)v5;
            a3 = sub_1411e07d0(a1, a4, (uint8_t)v3, v7, v6, &local_78, &local_68);
        }
    }
L_b4:
    return sub_1411df140(a1->f0x8_64, a1->f0x10_32, a2, a3, v1, (uint32_t)a4, (uint8_t)v3);
}

int8_t sub_1411deb20(struct s_1411deb20_0 *a1)
{
    struct s_1411deb20_32 *v1;
    uint64_t v2, v4, v6, v7, v8;
    uint8_t v3;
    struct s_140140130_0 *v5;
    uint8_t local_28[4];
    uint8_t local_24[4];

    v1 = (struct s_1411deb20_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = sub_1406e4300(a1);
        v3 = (uint8_t)v2 ^ 1;
    } else {
        v4 = sub_144e6ea40(v1->f0x9c_32);
        if (v4 == 0) {
            v3 = 1;
        } else {
            v5 = (struct s_140140130_0 *)sub_144e6e9f0(v4);
            if (a1->f0xfa_8 == 8) {
                v6 = (uint64_t)local_28;
                v7 = 0x318e228e0;
            } else if ((uint8_t)sub_14527f5c0(v1, 1, 0, 1) != 0) {
                v6 = (uint64_t)local_24;
                v7 = 0x34ff6ed84;
            } else {
                v6 = (uint64_t)local_28;
                v7 = 0x318e228e0;
            }
            *(uint32_u *)v6 = 0;
            v8 = sub_140140130(v5, v7, v6);
            v3 = ((uint8_t)v8 ^ 1) | (*(uint32_u *)v6 != 0x5577ab18);
        }
    }
    return v3;
}

float sub_1411debd0(uint64_t a1, uint32_t a2, uint128_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v16, v17, v18;
    uint64_t v3;
    float v14, v19, v20, v21, v22;

    v1 = a5;
    v2 = *(uint128_t *)a4;
    v3 = a1 & 0xfffffffffffffff0;
    v4 = *(uint128_t *)a6;
    if (a7 == 0) {
        if ((((a2 & 3) == 1) | (*(uint8_t *)(v3 + 250) != 8)) != 0) {
            return 0.0f;
        }
    } else if ((a2 & 3) == 1) {
        return 0.0f;
    }
    v5 = *(uint128_t *)(v3 + 80);
    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7)));
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6);
    v12 = v_fmul32x4(v11, v11);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = as_f32(rsqrtss((uint32_t)v13));
    v15 = atan2f(v_shuffle32x4(v11, v11, 2, 3, 4, 5), insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v13, as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * as_f32((uint32_t)v13), 0.5f), v14, v14) * as_f32((uint32_t)v13)), 0, 32));
    v16 = powf(0.3f, v1);
    v17 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    v21 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19)) + -4.0f;
    v22 = as_f32((uint32_t)v15) * as_f32((uint32_t)~(int32_t)-(int32_t)(v21 < 0.0f) & as_u32(f32_min_x86(1.0f, v21)));
    return f32_fma(as_f32((uint32_t)v16), as_f32((uint32_t)a3) + v22, -v22);
}

void sub_1411dede0(struct s_1411dede0_0 *a1, void *a2)
{
    uint64_t v1, v7, v8;
    void *v2, *v3;
    struct s_1452eb880_0 *v4;
    struct s_1411dede0_32 *v5;
    struct s_1411dede0_33 *v6;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    v3 = *(ptr_u *)(v1 + 56);
    v4 = (struct s_1452eb880_0 *)sub_14515d910(*(uint32_u *)v2);
    v5 = (struct s_1411dede0_32 *)sub_1452eb880(v4, 30);
    v6 = (struct s_1411dede0_33 *)sub_1452eb880(v4, 32);
    v7 = sub_144fbcfc0(v5->f0x220_32, v5->f0x290_64, 0);
    v8 = sub_144fbcfc0(v6->f0x220_32, v6->f0x290_64, 0);
    v9 = *(uint128_t *)(v3 + 112);
    if (((uint8_t)v7 | (uint8_t)v8) != 1 || (uint8_t)(*(uint8_t *)(v1 + 250) - 7) > 1) {
        v10 = u128(0x3f800000, 0x0);
    } else if ((a1->f0x10_8 & 1) != 0) {
        v10 = u128(0x3f800000, 0x0);
    } else {
        if (((uint8_t)v8 & (uint8_t)v7) != 1) {
            if ((uint8_t)v7 != 0) {
                v11 = *(uint128_t *)((void *)v5 + 240);
            } else {
                v11 = *(uint128_t *)((void *)v6 + 240);
            }
        } else {
            v12 = *(uint128_t *)((void *)v5 + 240);
            v13 = *(uint128_t *)a2;
            v14 = *(uint128_t *)((void *)v6 + 240);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v12), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v13, v14), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            if (((v_fcmp_olt32x4(v19, u128(0x3f6666663f666666, 0x3f6666663f666666)) | v_fcmp_olt32x4(v20, u128(0x3f6666663f666666, 0x3f6666663f666666))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v11 = v_select32x4(v_fcmp_olt32x4(v20, v19), v14, v12);
            } else {
                v11 = v_fadd32x4(v14, v12);
            }
        }
        v21 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v11), u128(0x3f800000, 0x0));
        v26 = rcpps(u128(0x3eb333333eb33333, 0x3eb333333eb33333));
        v27 = v_fmuladd32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), u128(0xbe19999abe19999a, 0xbe19999abe19999a)), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v26), u128(0x3eb333333eb33333, 0x3eb333333eb33333), u128(0x3f8000003f800000, 0x3f8000003f800000)), v26, v26)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v_fsub32x4(u128(0x3f800000, 0x0), v25), v25);
        v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
        v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = rsqrtps(v30);
        v10 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v30), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27), u128(0x3f800000, 0x0));
    }
    v32 = *(uint128_t *)(v3 + 96);
    if (0.0f > as_f32((uint32_t)v_shuffle64x2(v9, v9, 1, 2))) {
        if (sub_144eb3750(*(uint32_u *)v2) != 0) {
            return;
        }
    }
    v33 = v_shuffle32x4(v_fmul32x4(v10, v32), 0, 0, 1, 2, 7);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x3f70624e3f70624e, 0x3f70624e3f70624e)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return;
    }
    v35 = v_shuffle32x4(v32, v32, 1, 2, 4, 7);
    v36 = v_shuffle32x4(v32, v32, 2, 0, 5, 7);
    v37 = v_fmuladd32x4(v36, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v35, 0x3f800000));
    v38 = v_fmuladd32x4(v_fneg32x4(v35), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v36));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v41), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38), u128(0x3f800000, 0x0));
    return;
}

uint128_t sub_1411df140(uint64_t a1, uint32_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6, uint8_t a7)
{
    uint32_t v1, v3, v4, v7, v8, v10, v12, v13, v14, v15, v17, v18, v21, v22, v23, v24, v27, v28, v29,
        v30, v31, v33, v34, v37, v38, v39, v40, v42, v44;
    uint8_t v2, v43, v45;
    struct s_1411df140_32 *v5;
    struct s_1411df140_33 *v6;
    bool v9, v55;
    void *v11, *v19, *v25, *v35;
    uint128_t v16, v20, v32, v36, v46, v47, v49, v50, v51, v53, v61, v62, v63, v64;
    struct s_1411df140_35 *v26;
    float v41, v48, v52, v54, v56, v57, v58, v59, v60;

    v1 = a6;
    v2 = a7;
    v3 = a5;
    v4 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v5 = (struct s_1411df140_32 *)sub_144eb3750(v4);
    v6 = (struct s_1411df140_33 *)sub_144fe37f0(v4);
    v7 = v6->f0x30_32;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v9 = v7 == 0;
    if (v9) {
        v10 = 0xffffffff;
        v11 = (void *)v6->f0x38_64;
    } else {
        v12 = v7 - 1;
        v13 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
        v15 = (v14 >> 16) ^ v14;
        v11 = (void *)v6->f0x38_64;
        v16 = (uint8_t)v15 & 0x7f;
        v17 = v15 >> 7;
        for (;;) {
            v18 = v17 & v12;
            v19 = v11 + (uint64_t)v18 * 144;
            v20 = *(uint128_t *)v19;
            v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v16, v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v21 != 0) {
                v22 = (uint16_t)v21;
                do {
                    v23 = ctz32(v22);
                    if (*(uint32_u *)(v19 + ((uint64_t)v23 << 3) + 16) == v8) {
                        v10 = v23 | (v18 << 4);
                        goto break_b9;
                    }
                    v24 = (v22 - 1) & v22;
                    v22 = v24;
                } while (v22 != 0);
            }
            if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) {
                v10 = 0xffffffff;
                break;
            }
            v17 = v18 + 1;
        }
    }
break_b9:
    v25 = (void *)v6->f0x28_64;
    v26 = *(ptr_u *)(v25 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v10 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20) << 3));
    if (v9) {
        v27 = 0xffffffff;
    } else {
        v28 = v7 - 1;
        v29 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
        v30 = ((v29 >> 13) ^ v29) * 0xc2b2ae35;
        v31 = (v30 >> 16) ^ v30;
        v32 = (uint8_t)v31 & 0x7f;
        v33 = v31 >> 7;
        for (;;) {
            v34 = v33 & v28;
            v35 = v11 + (uint64_t)v34 * 144;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16(v32, v32, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (uint16_t)v37;
                do {
                    v39 = ctz32(v38);
                    if (*(uint32_u *)(v35 + ((uint64_t)v39 << 3) + 16) == v8) {
                        v27 = v39 | (v34 << 4);
                        goto break_b18;
                    }
                    v40 = (v38 - 1) & v38;
                    v38 = v40;
                } while (v38 != 0);
            }
            if (movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0)) != 0) {
                v27 = 0xffffffff;
                break;
            }
            v33 = v34 + 1;
        }
    }
break_b18:
    v41 = v26->f0x1c_f32;
    v42 = *(uint32_u *)(*(uint64_u *)(v25 + ((uint64_t)*(uint32_u *)(v11 + (uint64_t)(v27 >> 4) * 144 + ((uint64_t)(v27 & 0xf) << 3) + 20) << 3)) + 20);
    if (v5 == NULL) {
        v43 = 0;
    } else {
        v43 = (uint8_t)sub_144da28f0(v5->f0x9c_32);
    }
    if ((a2 & 0x1409) == 0) {
        v44 = (a2 >> 5) & 1;
        v45 = v43 | (uint8_t)v44;
        if (v44 != 0) {
            v46 = 0x3fc90fdb;
        } else {
            v46 = v42;
        }
        if (v45 != 0) {
            v47 = (uint128_t)as_u32(v41);
        } else {
            v48 = v41 + 0.1f;
            v47 = ~(uint128_t)(uint32_t)-(int32_t)(v48 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v48)), 0, 32);
            v46 = v42;
        }
        v49 = powf(v47, v3);
        v50 = v_shuffle32x4(a4, a3, 0, 4, 2, 3);
        v51 = v_fmax_x86_32x4(v50 ^ u128(0x8000000080000000, 0x8000000080000000), v50);
        v52 = as_f32((uint32_t)v_shuffle32x4(v51, v51, 1, 1, 3, 3));
        if (as_f32((uint32_t)v51) > v52) {
            v53 = v_select32x4(v_fcmp_olt32x4(v50, 0), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v50, 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
            v54 = as_f32((uint32_t)v_shuffle32x4(v53, v53, 1, 1, 3, 3));
            v55 = f32_unordered(as_f32((uint32_t)v53), v54);
            if (!f32_lessgreater(as_f32((uint32_t)v53), v54) && !v55) {
                v56 = f32_min_x86(as_f32((uint32_t)v46), v52) / as_f32((uint32_t)v46);
                v57 = 1.0f - as_f32((uint32_t)v49);
                if (!(v56 > 0.0f)) {
                    v58 = 1.0f;
                } else if (!(1.0f > v56)) {
                    v58 = 0.0f;
                } else {
                    v58 = as_f32((uint32_t)as_u128(cosf(v56 * 1.5707964f)));
                }
                v59 = f32_fma(1.0f - v58, v57, as_f32((uint32_t)v49));
                v60 = f32_fma(v59, as_f32((uint32_t)a3) - as_f32((uint32_t)a4), as_f32((uint32_t)a4));
                if (v2 != 0) {
                    return insert128(a3, as_u32(v60), 0, 32);
                }
                v61 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
                return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v60 < as_f32((uint32_t)v61)), 0, 32), v61, insert128(v46, as_u32(f32_min_x86(as_f32((uint32_t)v46), v60)), 0, 32));
            }
        }
        v62 = (uint128_t)v1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        if (v43 != 0) {
            v63 = insert128(v49, as_u32(as_f32((uint32_t)v49) * 0.97f), 0, 32);
        } else {
            v63 = v49;
        }
        v59 = as_f32((uint32_t)v_select32x4(insert128(v51, (uint32_t)-(int32_t)(as_f32((uint32_t)v51) < v52), 0, 32), v_select32x4(insert128(v62, (uint32_t)-(int32_t)(as_f32((uint32_t)v62) < 0.01f), 0, 32), v63, v49), v49));
        v60 = f32_fma(v59, as_f32((uint32_t)a3) - as_f32((uint32_t)a4), as_f32((uint32_t)a4));
        if (v2 != 0) {
            return insert128(a3, as_u32(v60), 0, 32);
        }
        v61 = v46 ^ u128(0x8000000080000000, 0x8000000080000000);
        return v_select32x4(insert128(a3, (uint32_t)-(int32_t)(v60 < as_f32((uint32_t)v61)), 0, 32), v61, insert128(v46, as_u32(f32_min_x86(as_f32((uint32_t)v46), v60)), 0, 32));
    }
    v64 = insert128(a3, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(0.0f, v3))), as_f32((uint32_t)a3) - as_f32((uint32_t)a4), as_f32((uint32_t)a4))), 0, 32);
    return v64;
}

float sub_1411df550(struct s_1411df550_0 *a1)
{
    uint32_t v1, v4, v20;
    void *v2, *v3, *v9;
    struct s_1452eb880_0 *v5;
    struct s_1411df550_32 *v6;
    struct s_1411df550_33 *v7;
    struct s_1411df550_34 *v8;
    uint64_t v10;
    uint8_t v11;
    uint128_t v12, v13, v14, v15, v16, v17, v18, v19, v21, v22, v24, v25, v26, v27, v29, v30, v31, v32,
        v33, v34, v35;
    bool v23;
    struct s_144e40a00_0 *v28;
    float v36;
    uint128_t local_858;
    uint128_t local_848;
    uint128_t local_838;
    uint128_t local_828;
    uint128_t local_818;
    uint128_t local_808;
    uint8_t local_7f8[296];
    uint8_t local_6c8[280];
    uint64_t local_598;

    v1 = a1->f0x10_32;
    if ((v1 & 0x409) != 0) {
        return as_f32((uint32_t)0);
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = v2 + 156;
    v4 = *(uint32_u *)v3;
    if (sub_144eb3750(v4) == 0 || (v1 & 0x1000) != 0) {
        return as_f32((uint32_t)0);
    }
    v5 = (struct s_1452eb880_0 *)sub_14515d910(v4);
    v6 = (struct s_1411df550_32 *)sub_1452eb880(v5, 30);
    v7 = (struct s_1411df550_33 *)sub_1452eb880(v5, 32);
    if ((int8_t)v6->f0x1193_8 < 0 || (int8_t)v7->f0x1193_8 < 0) {
        return as_f32((uint32_t)0x3f800000);
    }
    sub_144ee9d60(&local_598, v2);
    if (local_598 == 0) {
        sub_1451f5530(local_6c8);
    } else {
        sub_140acc3f0(&local_598, local_6c8, 0);
    }
    v8 = (struct s_1411df550_34 *)sub_14507deb0(*(uint32_u *)&local_6c8[276]);
    v9 = (void *)sub_144eb3780(*(uint32_u *)v3);
    if (v8 != NULL && v8->f0x155_8 == 13) {
        if ((v8->f0x154_8 & 1) == 0) {
            v10 = 0;
        } else {
            v10 = v8->f0x48_64;
        }
        v11 = (uint8_t)sub_140bbe0c0(v9, v10);
    } else {
        v11 = 0;
    }
    if ((uint8_t)sub_144fbcfc0(v6->f0x220_32, v6->f0x290_64, 0) == 0) {
        if ((uint8_t)sub_144fbcfc0(v7->f0x220_32, v7->f0x290_64, 0) == 0) {
            if ((v11 | ((*(uint32_u *)&local_6c8[276] == 0) | (*(uint32_u *)&local_6c8[272] == 0))) != 0) goto L_b25;
        }
    }
    v12 = *(uint128_t *)(v2 + 64);
    v13 = *(uint128_t *)(v2 + 96);
    if (local_598 == 0) {
        sub_1451f5530(local_7f8);
    } else {
        sub_140acc3f0(&local_598, local_7f8, 0);
    }
    if ((uint8_t)sub_144fbcfc0(v6->f0x220_32, v6->f0x290_64, 0) == 0) {
        v14 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
    } else {
        v15 = *(uint128_t *)((void *)v6 + 240);
        v16 = v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v15);
        v14 = v_select32x4(v_shuffle32x4(v16, v16, 2, 2, 6, 6), v15, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff));
    }
    if ((uint8_t)sub_144fbcfc0(v7->f0x220_32, v7->f0x290_64, 0) != 0) {
        v17 = *(uint128_t *)((void *)v7 + 240);
        v18 = v_fcmp_olt32x4(v14, v17);
        v14 = v_select32x4(v_shuffle32x4(v18, v18, 2, 2, 6, 6), v17, v14);
    }
    if (*(uint32_u *)&local_7f8[272] != 0 && *(uint32_u *)&local_7f8[276] != 0) {
        v19 = *(uint128_t *)&local_7f8[64];
        v20 = *(uint32_u *)&local_7f8[292];
        local_828 = v19;
        sub_140aa8120(&local_828, v20, &local_808);
        local_838 = v19;
        sub_140aa8120(&local_838, v20, &local_858);
        v21 = v_fcmp_olt32x4(v14, local_858);
        v14 = v_select32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), local_808, v14);
    }
    local_848 = v_select32x4(v_fcmp_oeq32x4(v14, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)), u128(0x3f800000, 0x0), v14);
    v22 = sub_1411dfa90(v2, &local_848);
    v23 = f32_unordered(as_f32((uint32_t)v22), 0.0f);
    if (f32_lessgreater(as_f32((uint32_t)v22), 0.0f) || v23) {
        return as_f32((uint32_t)v22);
    }
    if (((uint8_t)~a1->f0x10_32 & 0x60) == 0) {
        return as_f32((uint32_t)0x40000000);
    }
    if (-0.5f > as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2))) {
        return as_f32((uint32_t)0x447a0000);
    }
    sub_144e40a00(sub_1450bb780(*(uint32_u *)v3), &local_818);
    v24 = local_818;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (16.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
        if ((v_fcmp_uge32x4(u128(0x3f34fdf43f34fdf4, 0x3f34fdf43f34fdf4), v_shuffle32x4(v12, v12, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return as_f32((uint32_t)0x40e00000);
        }
    }
    sub_1451f5440(local_7f8);
L_b25:
    if ((uint8_t)sub_144fbcfc0(v7->f0x220_32, v7->f0x290_64, 0) != 0) {
        return as_f32((uint32_t)0);
    }
    v27 = *(uint128_t *)(v2 + 80);
    v28 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)v3);
    sub_144e40a00(v28, local_7f8);
    v29 = *(uint128_t *)local_7f8;
    v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    *(uint128_t *)local_7f8 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v32) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29);
    sub_144fe4920(v28, &local_858);
    v34 = v_shuffle32x4(v_fmul32x4(v27, local_858), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    if ((uint8_t)sub_144fbcfc0(v6->f0x220_32, v6->f0x290_64, 0) != 0) {
        v36 = 1.5f;
    } else {
        v36 = 2.5f;
    }
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7)) & 0x7fffffff) > v36) {
        return as_f32((uint32_t)0x3fa00000);
    }
    return as_f32((uint32_t)0);
}

float sub_1411dfa90(struct s_1411dfa90_0 *a1, void *a2)
{
    uint128_t v1, v11, v12, v16, v25, v34, v40, v41, v42, v43, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59;
    struct s_1411dfa90_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v10, v13, v14, v17, v18, v19, v20, v22, v23, v26, v27, v28, v29,
        v30, v31, v32, v35, v36, v37, v38, v39, v44, v60, v61;
    void *v9, *v15, *v21, *v24, *v33;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_1411dfa90_32 *)sub_144fe37f0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0.0f;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return 0.0f;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = v8 >> 7;
    v11 = (uint8_t)v8 & 0x7f;
    v12 = v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v13 = v10;
    for (;;) {
        v14 = v13 & v4;
        v15 = v9 + (uint64_t)v14 * 144;
        v16 = *(uint128_t *)v15;
        v17 = movemask8x16(v_eq8x16(v16, v12));
        if (v17 != 0) {
            v18 = (uint16_t)v17;
            do {
                v19 = ctz32(v18);
                if (*(uint32_u *)(v15 + ((uint64_t)v19 << 3) + 16) != v5) goto continue_1411dfb6a;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    return 0.0f;
                }
                v21 = (void *)v2->f0x28_64;
                if (*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0.0f;
                }
                v22 = v10;
                for (;;) {
                    v23 = v22 & v4;
                    v24 = v9 + (uint64_t)v23 * 144;
                    v25 = *(uint128_t *)v24;
                    v26 = movemask8x16(v_eq8x16(v25, v12));
                    if (v26 != 0) {
                        v27 = (uint16_t)v26;
                        do {
                            v28 = ctz32(v27);
                            if (*(uint32_u *)(v24 + ((uint64_t)v28 << 3) + 16) == v5) {
                                v29 = v28 | (v23 << 4);
                                goto break_b19;
                            }
                            v30 = (v27 - 1) & v27;
                            v27 = v30;
                        } while (v27 != 0);
                    }
                    if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
                        v29 = 0xffffffff;
                        break;
                    }
                    v22 = v23 + 1;
                }
            break_b19:
                v31 = *(uint32_u *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v29 >> 4) * 144 + ((uint64_t)(v29 & 0xf) << 3) + 20) << 3)) + 152);
                for (;;) {
                    v32 = v10 & v4;
                    v33 = v9 + (uint64_t)v32 * 144;
                    v34 = *(uint128_t *)v33;
                    v35 = movemask8x16(v_eq8x16(v34, v12));
                    if (v35 != 0) {
                        v36 = (uint16_t)v35;
                        do {
                            v37 = ctz32(v36);
                            if (*(uint32_u *)(v33 + ((uint64_t)v37 << 3) + 16) == v5) {
                                v38 = v37 | (v32 << 4);
                                goto break_b27;
                            }
                            v39 = (v36 - 1) & v36;
                            v36 = v39;
                        } while (v36 != 0);
                    }
                    if (movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0)) != 0) {
                        v38 = 0xffffffff;
                        break;
                    }
                    v10 = v32 + 1;
                }
            break_b27:
                v40 = *(uint128_t *)((void *)a1 + 80);
                v41 = *(uint128_t *)((void *)a1 + 96);
                v42 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = *(uint32_u *)(*(uint64_u *)(v21 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v38 >> 4) * 144 + ((uint64_t)(v38 & 0xf) << 3) + 20) << 3)) + 156);
                v45 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                v46 = rsqrtps(v45);
                v47 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), v40);
                v48 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = rsqrtps(v50);
                v52 = sinf(v31);
                v53 = v_shuffle32x4(v_fmul32x4(v47, v1), 0, 0, 1, 2, 7);
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v_fmul32x4(v41, v1)), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) {
                    v58 = (uint128_t)as_u32(2.0f - as_f32((uint32_t)v57));
                    v57 = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
                }
                if ((v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_shuffle32x4(v47, v47, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0 && (v59 = (uint32_t)v52, (v_fcmp_olt32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v57) & u128(0x8000000080000000, 0x8000000080000000)) != 0)) {
                    return as_f32(v44);
                }
                return 0.0f;
            continue_1411dfb6a:
                v60 = (v18 - 1) & v18;
                v18 = v60;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v61 = 0;
            break;
        }
        v13 = v14 + 1;
    }
    return as_f32(v61);
}

int32_t sub_1411dfdf0(struct s_1411dfdf0_0 *a1, void *a2, void *a3, void *a4)
{
    void *v1, *v2, *v86, *v89;
    struct s_1411dfdf0_32 *v3;
    uint32_t v4, v16, v67, v68, v95;
    uint128_t v5, v6, v7, v8, v9, v14, v15, v18, v19, v20, v21, v24, v25, v26, v27, v31, v32, v33, v34,
        v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54,
        v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v70, v75, v77, v88;
    int32_t v10;
    uint64_t v11, v12, v17, v30, v38, v72, v73, v74, v79, v80, v81, v82, v84, v90, v92, v94;
    struct s_1411dfdf0_33 *v13;
    struct s_1411dfdf0_35 *v22;
    struct s_1411dfdf0_37 *v23;
    uint16_t v28, v29, v69, v83;
    struct s_1411dfdf0_38 *v66;
    struct s_1411dfdf0_39 *v71, *v78, *v85, *v87;
    float v76;
    struct s_1411dfdf0_40 *v91;
    struct s_1411dfdf0_41 *v93;
    uint64_t local_d00;
    uint8_t local_cf8[16];
    uint128_t local_ce8;
    uint128_t local_cd8;
    uint128_t local_cc8;
    uint128_t local_cb8;
    uint128_t local_ca8;
    uint8_t local_c98[24];
    uint8_t local_778[16];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = v1 + 156;
    v3 = (struct s_1411dfdf0_32 *)sub_14515d910(*(uint32_u *)v2);
    if (v3 == NULL) {
        v4 = 0;
        v5 = *(uint128_t *)a2;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = rsqrtps(v8);
        *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
        return v4;
    }
    local_d00 = (uint64_t)a1;
    v10 = v3->f0x94_32;
    if (v10 >= 1) {
        v11 = 0;
        v4 = 0;
        do {
            v12 = v11 << 3;
            v13 = *(ptr_u *)(v3->f0x98_64 + v12);
            if ((uint8_t)sub_144fbcfc0(v13->f0x220_32, v13->f0x290_64, 0) != 0) {
                *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, *(uint128_u *)(*(uint64_u *)(v3->f0x98_64 + v12) + 240));
                *(uint128_t *)a3 = v_fadd32x4(*(uint128_t *)a3, *(uint128_u *)(*(uint64_u *)(v3->f0x98_64 + v12) + 176));
                v4 = v4 + 1;
            }
            v11 = v11 + 1;
        } while ((uint64_t)v10 != v11);
        if (v4 != 0) {
            v14 = (uint128_t)as_u32(1.0f / (float)(int64_t)(uint64_t)v4);
            v15 = v_fmul32x4(v_shuffle32x4(v14, v14, 0, 0, 0, 0), *(uint128_u *)a3);
            *(uint128_t *)a3 = v15;
            sub_1451986d0(*(uint64_u *)(v1 + 56), local_778);
            v16 = *(uint32_u *)local_778;
            v17 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v16 << 4);
            if (*(uint16_u *)(v17 + 8) != (uint16_t)(v16 >> 16)) {
                v18 = 0;
                v19 = 0x3f80000000000000;
                v20 = 0x3f800000;
                v21 = u128(0x3f800000, 0x0);
            } else {
                v22 = *(ptr_u *)v17;
                if (v22 == NULL) {
                    v18 = 0;
                    v19 = 0x3f80000000000000;
                    v20 = 0x3f800000;
                    v21 = u128(0x3f800000, 0x0);
                } else {
                    v23 = *(ptr_u *)(v22->f0x8_64 + 32);
                    if (v23 == NULL) {
                        v24 = 0x3f800000;
                        v25 = 0x3f80000000000000;
                        v26 = u128(0x3f800000, 0x0);
                        v27 = 0;
                    } else if (v23->f0x10_8 != 6) {
                        v24 = 0x3f800000;
                        v25 = 0x3f80000000000000;
                        v26 = u128(0x3f800000, 0x0);
                        v27 = 0;
                    } else {
                        v28 = *(uint16_u *)&local_778[4];
                        if (v28 == 0xfffe) {
                            v24 = 0x3f800000;
                            v25 = 0x3f80000000000000;
                            v26 = u128(0x3f800000, 0x0);
                            v27 = 0;
                        } else {
                            v29 = (uint16_t)sub_1403dc2f0(v22, v28);
                            if (v29 == 0xffff) {
                                v24 = 0x3f800000;
                                v25 = 0x3f80000000000000;
                                v26 = u128(0x3f800000, 0x0);
                                v27 = 0;
                            } else if (v29 >= v23->f0x9a_16) {
                                v24 = 0x3f800000;
                                v25 = 0x3f80000000000000;
                                v26 = u128(0x3f800000, 0x0);
                                v27 = 0;
                            } else {
                                v30 = v23->f0x78_64 + ((uint32_t)v29 << 6);
                                v24 = *(uint128_t *)v30;
                                v25 = *(uint128_t *)(v30 + 16);
                                v26 = *(uint128_t *)(v30 + 32);
                                v27 = *(uint128_t *)(v30 + 48);
                            }
                        }
                    }
                    v31 = *(uint128_t *)((void *)v22 + 128);
                    v32 = *(uint128_t *)((void *)v22 + 80);
                    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v31, v31, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v34 = v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v31);
                    v35 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v36 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v35, v35);
                    v37 = v_fround_rtz32x4(v_fmul32x4(v34, v36));
                    v38 = v_truncsats32to16x4(v_ftosi_rtz32x4(v37));
                    v39 = ((uint128_t)v38 << 64) | v38;
                    v40 = v_shuffle32x4(v_shuffle32x4(v34, v_fmuladd32x4(v_fneg32x4(v37), u128(0x4200000042000000, 0x4200000042000000), v34), 4, 5, 2, 3), v39, 0, 1, 2, 4);
                    v41 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                    v44 = rsqrtps(v43);
                    v45 = v_shuffle32x4(0, *(uint128_u *)((void *)v22 + 96), 4, 5, 6, 3);
                    v46 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v43) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44), v43);
                    v47 = rcpps(v46);
                    v48 = v_select32x4(v_fcmp_oeq32x4(v46, v46 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v46, v47, u128(0xbf800000bf800000, 0xbf800000bf800000))), v47, v47));
                    v49 = v_fmul32x4(v24, v48);
                    v50 = v_fmul32x4(v25, v48);
                    v51 = v_fmul32x4(v48, v26);
                    v52 = (uint32_t)v49;
                    v53 = (uint32_t)v50;
                    v54 = (uint32_t)v51;
                    v55 = (uint32_t)v27;
                    v56 = v_shuffle32x4(0, *(uint128_u *)((void *)v22 + 112), 4, 5, 6, 3);
                    v57 = v_fmuladd32x4(v56, v_shuffle32x4(v27, v27, 2, 2, 2, 2), v_fmuladd32x4(v45, v_shuffle32x4(v27, v27, 1, 1, 1, 1), v_fmuladd32x4(v32, v_shuffle32x4(v55, v55, 0, 0, 0, 0), v40)));
                    v58 = v_shuffle32x4(v57, v39, 0, 1, 2, 4);
                    v59 = v_fround_rtz32x4(v_fmul32x4(v58, v36));
                    v60 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v59));
                    v18 = v_shuffle32x4(v_shuffle32x4(v57, v_fmuladd32x4(v_fneg32x4(v59), u128(0x4200000042000000, 0x4200000042000000), v58), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v40), 0, 1, 2, 7);
                    v19 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
                    v20 = v_fmuladd32x4(v56, v_shuffle32x4(v49, v49, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v32)));
                    v21 = v_shuffle32x4(v_fmuladd32x4(v56, v_shuffle32x4(v51, v51, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v51, v51, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), v32))), 0, 0, 1, 2, 7);
                }
            }
            v61 = v_shuffle32x4(v19, 0, 0, 4, 1, 5);
            v62 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v18, v18, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v63 = v_fadd32x4(v15, v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v62, v62, 1, 3)), 0x4200000042000000, v_fneg32x4(v18)));
            v64 = v_shuffle32x4(v20, v21, 0, 4, 1, 5);
            v65 = (uint32_t)v63;
            *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v20, v21, 2, 6, 3, 7), v_shuffle32x4(v19, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v64, v61, 2, 6, 3, 7), v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_shuffle32x4(v64, v61, 0, 4, 1, 5))));
            if (a4 == NULL) {
                v5 = *(uint128_t *)a2;
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
                return v4;
            }
            *(uint8_t *)a4 = 0;
            v5 = *(uint128_t *)a2;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
            return v4;
        }
    }
    if (a4 != NULL && *(uint8_t *)(v1 + 250) == 8) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 144))(v1, 1)   != 0) {
            v66 = (struct s_1411dfdf0_38 *)local_d00;
            v67 = v66->f0xe0_32;
            if (v67 != 4) {
                v68 = v67;
            } else {
                v69 = v66->f0xde_16;
                *(uint8_t *)a4 = v69 != 0;
                if (v69 == 0) {
                    v70 = u128(0x3f800000, 0x0);
                } else {
                    v70 = *(uint128_t *)(v66->f0xc0_64 + 16);
                }
                *(uint128_t *)a2 = v70;
                sub_144e71130(v66->f0xd8_32);
                v66->f0xde_16 = 0;
                v66->f0xe0_32 = 0;
                v71 = (struct s_1411dfdf0_39 *)v66->f0xc0_64;
                if (v71 != NULL) {
                    memset(v71, 0, (uint32_t)v66->f0xdc_16 << 6);
                    if (v66->f0xdc_16 != 0) {
                        v72 = 0;
                        v73 = 42;
                        do {
                            v72 = v72 + 1;
                            v74 = v66->f0xc0_64 + v73;
                            *(uint64_u *)(v74 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v74 = 0;
                            *(uint16_u *)(v74 - 2) = 0xffff;
                            v73 = v73 + 64;
                        } while (v72 < v66->f0xdc_16);
                    }
                }
                v68 = v66->f0xe0_32;
            }
            if (v68 == 3) {
                v4 = 0;
                v5 = *(uint128_t *)a2;
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = rsqrtps(v8);
                *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
                return v4;
            }
            local_ca8 = *(uint128_t *)(v1 + 112);
            sub_144dc3790(&local_ca8, local_778);
            sub_144e40a00(sub_1450bb780(*(uint32_u *)v2), local_c98);
            v75 = *(uint128_t *)local_c98;
            if (*(float_u *)&local_c98[8] > 0.0f) {
                v75 = v75 ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)local_c98 = v75;
            }
            v76 = *(float_u *)&g_14abbef4c;
            v66->f0x708_64 = (uint64_t)&v66->f0xc0_64;
            v77 = (uint128_t)as_u32(v76 * 5.0f);
            if (v66->f0xe0_32 == 3) {
                sub_144e71130(v66->f0xd8_32);
                v66->f0xde_16 = 0;
                v66->f0xe0_32 = 0;
                v78 = (struct s_1411dfdf0_39 *)v66->f0xc0_64;
                if (v78 == NULL) goto L_b57;
                memset(v78, 0, (uint32_t)v66->f0xdc_16 << 6);
                if (v66->f0xdc_16 != 0) {
                    v79 = 0;
                    v80 = 42;
                    do {
                        v79 = v79 + 1;
                        v81 = v66->f0xc0_64 + v80;
                        *(uint64_u *)(v81 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v81 = 0;
                        *(uint16_u *)(v81 - 2) = 0xffff;
                        v80 = v80 + 64;
                    } while (v79 < v66->f0xdc_16);
                }
            }
            v82 = v66->f0xc0_64;
            if (v82 == 0) {
            L_b57:
                sub_144ec6720();
                v83 = v66->f0xdc_16;
                v84 = (uint32_t)v83 << 6;
                v85 = (struct s_1411dfdf0_39 *)sub_144f97130(v84);
                if (v83 != 0 && v85 != NULL) {
                    v86 = (void *)v85 + v84;
                    v87 = v85;
                    do {
                        *(v256_u *)((void *)v87 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v87 = v256(0, 0, 0, 0);
                        v87->f0x20_64 = 0xffffffff00000000;
                        v87->f0x28_16 = 0xffff;
                        v87 = (void *)v87 + 64;
                    } while (v87 != v86);
                }
                v66->f0xc0_64 = (uint64_t)v85;
                sub_144ec6670();
                v66->f0xe4_8 = 1;
                v82 = v66->f0xc0_64;
            }
            sub_144f65500(v66->f0xf0_64, v82, v66->f0xdc_16, 0);
            *(ptr_u *)(v66->f0xf0_64 + 16) = (void *)v66 + 192;
            v88 = *(uint128_t *)local_778;
            v89 = (void *)sub_144febb80((void *)v66 + 240);
            local_cc8 = v_fadd32x4(v88, v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v75));
            local_cb8 = v88;
            ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v89, &local_cb8, &local_cc8, 0);
            v66->f0x560_64 = 0xe112ac4;
            ((void (*)(FD_ANYARGS))sub_1400d0320)((void *)v66 + 240, v1, 0, 0);
            sub_1400d0320((void *)v66 + 240, sub_144eb3750(*(uint32_u *)v2), 0);
            sub_1400d0610((void *)v66 + 240, 1);
            v4 = 0;
            v5 = *(uint128_t *)a2;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
            return v4;
        }
    }
    sub_144ee9d60(local_c98, v1);
    v90 = *(uint64_u *)local_c98;
    if (v90 != 0) {
        if ((uint8_t)sub_144ee9de0(v90, *(uint32_u *)&local_c98[20]) != 0) {
            v91 = (struct s_1411dfdf0_40 *)sub_144db7a10(*(uint32_u *)v2);
            if (v91 == NULL) {
                v92 = 0;
            } else {
                v92 = v91->f0x3f0_64;
            }
            sub_1451f54f0(local_778, local_c98, 0);
            *(ptr_u *)local_cf8 = local_778;
            *(uint64_u *)&local_cf8[8] = 0;
            sub_14033c5e0(local_cf8);
            v93 = *(ptr_u *)local_cf8;
            while (v93 != NULL) {
                v94 = sub_1451f53e0(v93->f0x664_32);
                if (v94 == 0 || v94 == v92) {
                    v95 = v93->f0x674_32;
                    local_ce8 = *(uint128_t *)((void *)v93 + 1424);
                    sub_140aa8120(&local_ce8, v95, &local_cd8);
                    *(uint128_t *)a2 = v_fadd32x4(*(uint128_t *)a2, local_cd8);
                }
                sub_14033c5e0(local_cf8);
                v93 = *(ptr_u *)local_cf8;
            }
            sub_1451f5410(local_778);
            v4 = 0;
            v5 = *(uint128_t *)a2;
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
            return v4;
        }
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)(a2 + 8) = 0x3f800000;
    v4 = 0;
    v5 = *(uint128_t *)a2;
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    *(uint128_t *)a2 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v8), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), u128(0x3f800000, 0x0));
    return v4;
}

float sub_1411e07d0(struct s_1411e07d0_0 *a1, float a2, uint8_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v4, *v5, *v49, *v57, *v63, *v77, *v87, *v96;
    uint32_t v2, v6, v45, v46, v48, v50, v51, v52, v53, v55, v56, v59, v60, v61, v62, v69, v70, v71, v72,
        v73, v75, v76, v79, v80, v81, v82, v84, v86, v88, v89, v90, v91, v92, v94, v95, v98, v99, v100,
        v101;
    struct s_1411e07d0_32 *v7;
    struct s_1411e07d0_33 *v8;
    uint128_t v9, v10, v11, v12, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v34, v35, v37, v38, v40, v41, v42, v43, v54, v58, v65, v66, v67, v74, v78, v93, v97,
        v102, v105, v108, v110;
    float v13, v31, v33, v36, v44, v64, v68, v83, v85, v103, v104, v106, v107;
    struct s_1411e07d0_34 *v30;
    struct s_1411e07d0_35 *v32;
    bool v39, v47, v109;

    v1 = (void *)a7;
    v2 = a5;
    v3 = (void *)a6;
    v4 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v5 = v4 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_1411e07d0_32 *)sub_144db7a10(v6);
    v8 = (struct s_1411e07d0_33 *)sub_144fe37f0(v6);
    if (a4 != 0) {
        v9 = 0x41eb3334;
    } else {
        v9 = 0x411ccccd;
    }
    ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(v7->f0x8_64,   &v10);
    v11 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v4 + 80), *(uint128_u *)v3), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = as_f32((uint32_t)as_u128(atan2f(*(uint32_u *)(v4 + 68), *(uint32_u *)(v4 + 84))));
    v14 = (uint128_t)as_u32(v13 * 0.63661975f);
    v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
    v16 = (v15 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v17 = v_ftosi_rtz32x4(v_fadd32x4(v15, v16));
    v18 = v_sitof32x4(v17);
    v19 = v_fmuladd32x4(v18, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v18, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0)));
    v20 = v_fmul32x4(v19, v19);
    v21 = v_fmuladd32x4(v20, v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v22 = v_fmuladd32x4(v_fmul32x4(v20, v19), v_fmuladd32x4(v20, v_fmuladd32x4(v20, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v19);
    v23 = v17 & u128(0x100000001, 0x100000001);
    v24 = v_select32x4(v_eq32x4(v23, 0), v22, v21);
    v25 = v_select32x4(v_sub32x4(0, v23), v22, v21);
    v26 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v17, v_eq32x4(v16, v16)) & u128(0x200000002, 0x200000002), 0), v25, v25 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
    v27 = v_fmul32x4(v_select32x4(v_eq32x4(v17 & u128(0x200000002, 0x200000002), 0), v24, v24 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f800000);
    v28 = v_shuffle32x4(v26, v26, 1, 0, 7, 7);
    v29 = v_fadd32x4(v27, v28);
    v30 = (struct s_1411e07d0_34 *)sub_145056860(*(uint32_u *)v5);
    if (v30 == NULL) {
        v31 = 50.0f;
    } else {
        v32 = (struct s_1411e07d0_35 *)v30->f0x18_64;
        if (v32 == NULL) {
            v33 = as_f32((uint32_t)sub_1424e5ad0((void *)v30 + 16));
        } else {
            ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v30->f0x8c_f32 * v32->f0x9c_f32,   &v34);
            v33 = as_f32((uint32_t)v34);
        }
        if (*(uint8_t *)(v4 + 250) != 8) {
            v31 = v33 * 0.4f;
        } else {
            v31 = v33 * 0.75f;
        }
    }
    v35 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v36 = as_f32((uint32_t)v9) * as_f32((uint32_t)v10);
    v37 = insert128(v9, as_u32(v36), 0, 32);
    v38 = v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 0, 6, 5), v_fsub32x4(v28, v27), 5, 1, -1, 3);
    v39 = v2 == 0;
    if (v39) {
        if (f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2) > 0.1f) {
            v40 = insert128(v9, as_u32(v36 * a2 * -0.5f), 0, 32);
        } else if (*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) != 8) {
            v40 = 0;
        } else {
            v41 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)v3), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            ((struct s_144dd13d0_16 * (*)(FD_ANYARGS))sub_144dd13d0)(*(uint64_u *)(sub_1450bb780(*(uint32_u *)v5) + 8),   &v43);
            v40 = insert128(v43, as_u32(as_f32((uint32_t)v43) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)) ^ 0x80000000)), 0, 32);
        }
    } else {
        v44 = as_f32((uint32_t)(v35 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        if (v44 > v31) {
            v45 = v8->f0x30_32;
            v46 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
            v47 = v45 == 0;
            if (v47) {
                v48 = 0xffffffff;
                v49 = (void *)v8->f0x38_64;
            } else {
                v50 = v45 - 1;
                v51 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                v52 = ((v51 >> 13) ^ v51) * 0xc2b2ae35;
                v53 = (v52 >> 16) ^ v52;
                v49 = (void *)v8->f0x38_64;
                v54 = (uint8_t)v53 & 0x7f;
                v55 = v53 >> 7;
                for (;;) {
                    v56 = v55 & v50;
                    v57 = v49 + (uint64_t)v56 * 144;
                    v58 = *(uint128_t *)v57;
                    v59 = movemask8x16(v_eq8x16(v58, v_shuffle8x16(v54, v54, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v59 != 0) {
                        v60 = (uint16_t)v59;
                        do {
                            v61 = ctz32(v60);
                            if (*(uint32_u *)(v57 + ((uint64_t)v61 << 3) + 16) == v46) {
                                v48 = v61 | (v56 << 4);
                                goto break_b49;
                            }
                            v62 = (v60 - 1) & v60;
                            v60 = v62;
                        } while (v60 != 0);
                    }
                    if (movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0)) != 0) {
                        v48 = 0xffffffff;
                        break;
                    }
                    v55 = v56 + 1;
                }
            }
        break_b49:
            v63 = (void *)v8->f0x28_64;
            v64 = *(float_u *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)(v49 + (uint64_t)(v48 >> 4) * 144 + ((uint64_t)(v48 & 0xf) << 3) + 20) << 3)) + 32);
            v65 = v_shuffle32x4(v_fmul32x4(v38, *(uint128_u *)v1), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = as_f32((uint32_t)v67) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v64 < 0.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x3f800000, as_u32(1.0f - f32_min_x86(1.0f, v64)), 0, 32)));
            if (v47) {
                v69 = 0xffffffff;
            } else {
                v70 = v45 - 1;
                v71 = ((v46 >> 16) ^ v46) * 0x85ebca6b;
                v72 = ((v71 >> 13) ^ v71) * 0xc2b2ae35;
                v73 = (v72 >> 16) ^ v72;
                v74 = (uint8_t)v73 & 0x7f;
                v75 = v73 >> 7;
                for (;;) {
                    v76 = v75 & v70;
                    v77 = v49 + (uint64_t)v76 * 144;
                    v78 = *(uint128_t *)v77;
                    v79 = movemask8x16(v_eq8x16(v78, v_shuffle8x16(v74, v74, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v79 != 0) {
                        v80 = (uint16_t)v79;
                        do {
                            v81 = ctz32(v80);
                            if (*(uint32_u *)(v77 + ((uint64_t)v81 << 3) + 16) == v46) {
                                v69 = v81 | (v76 << 4);
                                goto break_b58;
                            }
                            v82 = (v80 - 1) & v80;
                            v80 = v82;
                        } while (v80 != 0);
                    }
                    if (movemask8x16(v_select8x16(v78, v_neg8x16(v78), v78) & v_ne8x16(v78, 0)) != 0) {
                        v69 = 0xffffffff;
                        break;
                    }
                    v75 = v76 + 1;
                }
            }
        break_b58:
            v83 = *(float_u *)(*(uint64_u *)(v63 + ((uint64_t)*(uint32_u *)(v49 + (uint64_t)(v69 >> 4) * 144 + ((uint64_t)(v69 & 0xf) << 3) + 20) << 3)) + 32);
            v40 = insert128(v67, as_u32(f32_fma(-(v36 * a2), v83, v68)), 0, 32);
        } else {
            v84 = v8->f0x30_32;
            v85 = (v44 - v31) / v31 + 1.0f;
            if (v84 == 0) {
                v86 = 0xffffffff;
                v87 = (void *)v8->f0x38_64;
            } else {
                v88 = v84 - 1;
                v89 = *(uint32_u *)(*(uint64_u *)&g_146cd95c0 + 104);
                v90 = ((v89 >> 16) ^ v89) * 0x85ebca6b;
                v91 = ((v90 >> 13) ^ v90) * 0xc2b2ae35;
                v92 = (v91 >> 16) ^ v91;
                v87 = (void *)v8->f0x38_64;
                v93 = (uint8_t)v92 & 0x7f;
                v94 = v92 >> 7;
                for (;;) {
                    v95 = v94 & v88;
                    v96 = v87 + (uint64_t)v95 * 144;
                    v97 = *(uint128_t *)v96;
                    v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v98 != 0) {
                        v99 = (uint16_t)v98;
                        do {
                            v100 = ctz32(v99);
                            if (*(uint32_u *)(v96 + ((uint64_t)v100 << 3) + 16) == v89) {
                                v86 = v100 | (v95 << 4);
                                goto break_b19;
                            }
                            v101 = (v99 - 1) & v99;
                            v99 = v101;
                        } while (v99 != 0);
                    }
                    if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) {
                        v86 = 0xffffffff;
                        break;
                    }
                    v94 = v95 + 1;
                }
            }
        break_b19:
            v102 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
            v103 = *(float_u *)(*(uint64_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v87 + (uint64_t)(v86 >> 4) * 144 + ((uint64_t)(v86 & 0xf) << 3) + 20) << 3)) + 32);
            v40 = insert128(v102, as_u32(as_f32((uint32_t)v102) * a2 * v85 * v103), 0, 32);
        }
        if ((a1->f0x10_8 & 0x20) != 0) {
            v40 = insert128(v40, as_u32(as_f32((uint32_t)v40) * 2.5f), 0, 32);
        }
        if (*(uint8_t *)(v4 + 250) == 8 && 0.01f > f32_max_x86(as_f32(as_u32(a2) ^ 0x80000000), a2)) {
            v40 = 0;
        }
    }
    v104 = a1->f0x90_f32;
    v105 = (uint128_t)as_u32(v104) ^ u128(0x8000000080000000, 0x8000000080000000);
    if (f32_max_x86(as_f32((uint32_t)v105), v104) > 0.0f) {
        v106 = as_f32((uint32_t)as_u128(atan2f(v105, v36)));
    } else {
        if ((uint8_t)sub_144dc3fc0(*(uint32_u *)v5) == 0) {
            if (a3 == 0) {
                if (!v39) {
                    if (-0.3f > as_f32((uint32_t)v35)) {
                        v106 = 0.0f;
                        a1->f0xac_32 = 0x7f7fffff;
                        v107 = as_f32((uint32_t)sub_1411e0fa0(a1->f0x8_64)) + v106;
                        return v107;
                    }
                }
                v106 = as_f32((uint32_t)as_u128(atan2f(v40, v36)));
                a1->f0xac_32 = 0x7f7fffff;
                v107 = as_f32((uint32_t)sub_1411e0fa0(a1->f0x8_64)) + v106;
                return v107;
            }
            if ((uint8_t)sub_1405755a0(a1->f0x8_64) == 0) {
                v108 = sub_14528ea30(*(uint32_u *)v5, 1);
                a1->f0xac_32 = 0x7f7fffff;
                v106 = as_f32((uint32_t)v108);
            } else {
                v106 = a1->f0xac_f32;
                v109 = f32_unordered(v106, 3.4028235e38f);
                if (!f32_lessgreater(v106, 3.4028235e38f) && !v109) {
                    ((void (*)(FD_ANYARGS))sub_1416ee420)(v4, 0,   &v110);
                    a1->f0xac_32 = v110;
                    v106 = as_f32((uint32_t)v110);
                }
            }
            if (a1->f0xbc_8 == 0) {
                v107 = as_f32((uint32_t)sub_1411e0fa0(a1->f0x8_64)) + v106;
                return v107;
            }
            v106 = as_f32(as_u32(v106) ^ 0x80000000);
            v107 = as_f32((uint32_t)sub_1411e0fa0(a1->f0x8_64)) + v106;
            return v107;
        }
        v106 = 0.0f;
    }
    if (a3 == 0) {
        a1->f0xac_32 = 0x7f7fffff;
        v107 = as_f32((uint32_t)sub_1411e0fa0(a1->f0x8_64)) + v106;
        return v107;
    }
    v107 = as_f32((uint32_t)sub_1411e0fa0(a1->f0x8_64)) + v106;
    return v107;
}

float sub_1411e0fa0(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_1411e0fa0_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_1411e0fa0_32 *)sub_144eb3750(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v3 = sub_144e6ea40(v2->f0x9c_32);
            if (v3 != 0) {
                return sub_1401ff510(sub_144e6e9f0(v3), 0x43a26b32);
            }
        }
    }
    return 0.0f;
}

int32_t sub_1411e0ff0(uint32_t a1)
{
    struct s_1411e0ff0_32 *v1;

    v1 = (struct s_1411e0ff0_32 *)sub_144db7a10(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14031a140(v1->f0x36b_8, v1->f0x398_64);
}
