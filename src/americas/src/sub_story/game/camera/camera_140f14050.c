#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f14050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_14030a5f0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/camera/camera_1406bd310.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f9630.h"
#include "americas/src/sub_story/game/camera/camera_14173aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa1a60.h"
#include "americas/src/sub_story/game/camera/camera_141c80a00.h"
#include "americas/src/sub_story/game/camera/camera_14203acb0.h"
#include "americas/src/sub_story/game/peds/peds_142780d00.h"
#include "americas/src/sub_story/game/peds/peds_143c95fe0.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/camera/camera_144166c40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/peds/peds_1451ac320.h"
#include "americas/src/sub_story/game/network/network_14522d010.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_145761f60.h"

void sub_140f14050(struct s_140f14050_0 *a1)
{
    struct s_140f142a0_0 *v1;

    v1 = (struct s_140f142a0_0 *)a1->f0x10e8_64;
    if (v1 != NULL) {
        sub_140f142a0(v1);
    }
    sub_140f14160(a1);
    sub_140f14080(a1); return;
}

void sub_140f14080(struct s_140f14080_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    void *v2, *v8;
    int32_t v3, v7;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x2e08_32;
    v2 = (void *)a1 + 0x2a00;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        if (__builtin_expect(!!((uint32_t)sub_144dc06c0(*(uint32_u *)(v2 + ((int64_t)(int32_t)a1->f0x2e00_32 << 5) + 16)) <= 500), 1)) {
            return;
        }
        if (v1 != 32) {
            v3 = v1;
        } else {
            a1->f0x2e08_32 = 31;
            v4 = a1->f0x2e04_32;
            a1->f0x2e04_32 = v4 != 31 ? v4 + 1 : 0;
            v3 = 31;
        }
    }
    local_28 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_28, &local_38);
    if (v3 > 31) {
        return;
    }
    v6 = *(uint32_u *)&g_14abbef40;
    v5 = a1->f0x2e00_32;
    v7 = v5 != 31 ? v5 + 1 : 0;
    v8 = v2 + ((int64_t)v7 << 5);
    *(uint128_t *)v8 = local_38;
    *(uint32_u *)(v8 + 16) = v6;
    a1->f0x2e00_32 = v7;
    a1->f0x2e08_32 = v3 + 1;
    return;
}

void sub_140f14160(struct s_140f14160_0 *a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v7;
    uint8_t v4, v8;
    struct s_145761f60_0 *v5;
    struct s_141c80a00_0 *v6;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = sub_14203acb0(v2);
    if (a1->f0x1339_8 == 0) {
        if ((uint8_t)v3 == 0) {
            return;
        }
        v4 = 1;
        if ((uint8_t)sub_14527f5c0(v1, 0, 0, 1) == 0) {
            v5 = (struct s_145761f60_0 *)sub_145073c10();
            sub_144166c40(v5, 0x4ef03f79, 1.5f, 1, 0);
            sub_144166c40(v5, 0x6fc852ef, 1.5f, 1, 0);
        } else {
            v6 = (struct s_141c80a00_0 *)sub_1406becf0();
            if (v6 == NULL) {
                return;
            }
            sub_14030a660(v6, 0x4ef03f79, 1.5f, 1, 0);
            sub_14030a660(v6, 0x6fc852ef, 1.5f, 1, 0);
        }
    } else {
        v7 = sub_145073c10();
        v8 = (*(uint8_t *)(v7 + 3055) | *(uint8_t *)(v7 + 3054)) & 1;
        if (v8 == 0 && (uint8_t)v3 == 1) {
            return;
        }
        sub_143cb2650((__clobbered_rcx & 0xffffffffffffff00) | v8);
        v4 = 0;
    }
    a1->f0x1339_8 = v4;
    return;
}

void sub_140f142a0(struct s_140f142a0_0 *a1)
{
    struct s_140f142a0_32 *v1, *v10;
    uint32_t v2, v8, v11, v13, v15, v19, v45, v49;
    struct s_140f142a0_33 *v3;
    struct s_140f142a0_34 *v4;
    uint64_t v5, v6, v7, v17;
    struct s_144ebbed0_0 *v9;
    struct s_140f142a0_36 *v12;
    uint8_t v14, v20, v22;
    struct s_140f142a0_37 *v16;
    struct s_140f142a0_38 *v18;
    uint128_t v21, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39,
        v40, v41, v42, v50, v53, v55, v58;
    void *v43;
    struct s_140f142a0_42 *v44;
    float v46, v47, v51, v52, v54, v56, v57, v59;
    struct s_140f142a0_41 *v48;
    struct s_140f142a0_35 *v60;
    uint8_t local_10c[4];
    uint8_t local_108[25];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_140f142a0_32 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_140f142a0_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140f142a0_34 *)v3->f0x10c8_64;
    if (v4 == NULL) {
        return;
    }
    v5 = sub_14527f5c0(v1, 1, 0, 1);
    v6 = sub_1451ac320(v2);
    v7 = sub_14522d010(a1->f0x8_64);
    if (__builtin_expect(!!(a1->f0x29_8 == 1), 0)) {
        if ((((uint8_t)v5 & ((uint8_t)v6 ^ 1)) | (uint8_t)v7) != 1) {
            v8 = v4->f0x14f0_32;
            if ((uint8_t)sub_14501bbd0(v8, v4->f0x1540_8) != 0) {
                v9 = (struct s_144ebbed0_0 *)sub_144de7c70(v8);
                if (v9 != NULL) {
                    if ((v4->f0x159d_8 & 8) == 0) {
                        return;
                    }
                    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(v9, 0)   == 0) {
                        return;
                    }
                }
            }
            v10 = (struct s_140f142a0_32 *)a1->f0x8_64;
            if ((uint8_t)sub_142780f70(v10) != 0) {
                return;
            }
            v11 = v10->f0x9c_32;
            if ((uint8_t)sub_141aa1cf0(v11) != 0) {
                return;
            }
            v12 = (struct s_140f142a0_36 *)sub_144de7c70(v8);
            if (v12 == NULL) {
                return;
            }
            if (__builtin_expect(!!(v12->f0x30_8 != 3), 0)) {
                *(uint32_u *)local_10c = 0;
                v13 = v11;
                v14 = 0;
            } else {
                v15 = v12->f0x9c_32;
                v16 = (struct s_140f142a0_37 *)sub_144fab120(v15);
                if (v16 == NULL) {
                    *(uint32_u *)local_10c = 0;
                } else {
                    *(uint32_u *)local_10c = ((uint64_t)v16 & 0xffffffffffffff00) | v16->f0x131_8;
                }
                if ((uint8_t)sub_144ed25d0(v15) == 0) {
                    v13 = v11;
                    v14 = 0;
                } else {
                    v17 = sub_1414fa080(v12);
                    v10 = (struct s_140f142a0_32 *)a1->f0x8_64;
                    v13 = v10->f0x9c_32;
                    v14 = v17;
                }
            }
            v18 = (struct s_140f142a0_38 *)sub_144d9f7c0(v13);
            if (v18 == NULL) {
                return;
            }
            v19 = *(uint128_u *)&g_14abbef4c;
            v20 = v12->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v20, v12->f0x9c_32, local_108) == 0) {
                v21 = 0;
            } else {
                v21 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v20 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_108 << 4));
            }
            v22 = v10->f0x30_8;
            if ((uint8_t)sub_144dd12a0(v22, v10->f0x9c_32, local_108) == 0) {
                v23 = u128(0x8000000080000000, 0x8000000080000000);
            } else {
                v23 = *(uint128_u *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v22 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_108 << 4)) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            local_c8 = *(uint128_t *)((void *)v12 + 112);
            sub_144dc3790(&local_c8, local_108);
            v24 = *(uint128_t *)local_108;
            v25 = v19;
            local_d8 = *(uint128_t *)((void *)v10 + 112);
            sub_144dc3790(&local_d8, local_108);
            v26 = v_fmuladd32x4(v_fadd32x4(v23, v21), v_shuffle32x4(v25, v25, 0, 0, 0, 0), v_fsub32x4(v24, *(uint128_u *)local_108));
            v27 = v_fmul32x4(v26, v26);
            v28 = (uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
            v29 = v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v28, v28, 0, 0, 0, 0));
            v30 = rsqrtps(v29);
            v31 = (uint64_t)v26;
            v32 = v_fmul32x4(v_shuffle64x2(v31, v31, 0, 0), u128(0x3f80000000000000, 0x3f80000000000000));
            v33 = v_fcmp_ole32x4(0, v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v26, v26, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7), 0x3f800000)));
            v34 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v35 = v34 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v36 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v35);
            v37 = rsqrtps(v36);
            v38 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v36) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v36);
            v39 = v_fmul32x4(v34, v34);
            v40 = v_fmuladd32x4(v_fmul32x4(v39, v39), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v35, v_fmuladd32x4(v35, v_fmuladd32x4(v35, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v41 = v_select32x4(v34, v_fmuladd32x4(v_fneg32x4(v40), v38, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v38, v40));
            v42 = v_select32x4(v_shuffle64x2(v33, v33, 1, 3), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
            if ((uint8_t)sub_14173aab0(v10, 0, 0.05f, -1.0f) == 0) {
                v43 = (void *)v18->f0x1610_64;
                if (((v43 != a1) & (v43 != NULL)) == 0) {
                    *(uint64_u *)&local_108[16] = 0x3f00000000000000;
                    *(uint128_t *)local_108 = 0;
                    *(uint8_t *)&local_108[24] = 2;
                    sub_144e2d0f0(local_108, v42);
                    sub_143c95fe0(v18, local_108, a1);
                    v18->f0x168_8 = v18->f0x168_8 | 0x10;
                }
                v44 = (struct s_140f142a0_42 *)sub_144edcaf0(v18);
                v45 = v44->f0xc_32;
                if (v45 != 0) {
                    if (v45 != 5) {
                        return;
                    }
                    v46 = v44->f0x0_f32;
                    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v46) ^ u128(0x8000000080000000, 0x8000000080000000))), v46))) {
                        return;
                    }
                }
                *(uint128_t *)local_108 = 0;
                *(uint64_u *)&local_108[16] = 0x3f00000000000000;
                *(uint8_t *)&local_108[24] = 2;
            } else {
                if (*(uint8_t *)local_10c != 0) {
                    v47 = 0.7853982f;
                } else {
                    v47 = 1.4835298f;
                }
                if (__builtin_expect(!!(v14 != 0), 0)) {
                    v47 = 0.7853982f;
                }
                if ((uint8_t)v6 != 0) {
                    v47 = 0.7853982f;
                }
                v48 = (struct s_140f142a0_41 *)sub_145033e90(v18);
                local_e8 = *(uint128_t *)v48;
                v49 = v48->f0x10_32;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_e8, v49, 1,   &v50);
                v51 = as_f32((uint32_t)v50) - as_f32((uint32_t)v42);
                v52 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v51), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v53 = fmodf(v52 + v51, 6.2831855f);
                v54 = as_f32((uint32_t)v53) - v52;
                v55 = v_select32x4(insert128(v53, (uint32_t)-(int32_t)(v54 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v53, as_u32(v54), 0, 32));
                if (!(f32_max_x86(as_f32((uint32_t)v55 ^ 0x80000000), as_f32((uint32_t)v55)) > v47)) {
                    return;
                }
                v56 = as_f32((uint32_t)v_select32x4(insert128(v55, (uint32_t)-(int32_t)(as_f32((uint32_t)v55) < -0.21816616f), 0, 32), u128(0xbe5f66f3be5f66f3, 0xbe5f66f3be5f66f3), insert128(0x3e5f66f3, as_u32(f32_min_x86(0.21816616f, as_f32((uint32_t)v55))), 0, 32))) + as_f32((uint32_t)v42);
                v57 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v56), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v58 = fmodf(v57 + v56, 6.2831855f);
                v59 = as_f32((uint32_t)v58) - v57;
                *(uint64_u *)&local_108[16] = 0x3f00000000000000;
                *(uint128_t *)local_108 = 0;
                *(uint8_t *)&local_108[24] = 2;
                v42 = v_select32x4(insert128(v58, (uint32_t)-(int32_t)(v59 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v58, as_u32(v59), 0, 32));
            }
            sub_144e2d0f0(local_108, v42);
            sub_144e2c700(v18, local_108);
            return;
        }
    }
    v60 = (struct s_140f142a0_35 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v60 != NULL && v60->f0x1610_64 == (uint64_t)a1) {
        sub_14004f4b0(v60); return;
    }
    return;
}
