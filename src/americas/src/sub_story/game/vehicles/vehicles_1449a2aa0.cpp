#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1449a2aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203f50.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_140379cb0.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/network/network_1419087c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_144fe3410.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e88050.h"

struct class_1466c3070 *class_1466c3070::vf4()
{
    struct s_1449a2aa0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466c3070 *v10;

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
            v10 = ((struct class_1466c3070 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c3070 *)(v10))->ctor(((struct s_1419087c0_1 *)(((char *)((void *)this)) + 616)), this->f0x2e1_8, this->f0x2e4_32, this->f0x2e3_8, this->f0x2ac_32, this->f0x2e9_8, this->f0x2ea_8, this->f0x2ef_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t sub_1449a2b90(struct class_1466c3070 *a1, struct s_1449a2b90_1 *a2)
{
    uint128_t v1, v2, v10, v21, v22, v23, v24, v25, v27, v28, v29, v33, v34, v35, v36, v37, v38, v39,
        v40;
    float v3, v4, v14, v15, v30, v31, v32, v41, v42, v45;
    uint64_t v5, v6, v7, v8, v9, v13, v43, v44;
    uint32_t v11, v17, v18;
    uint8_t v12;
    struct s_1449a2b90_32 *v16;
    void *v19, *v20;
    struct s_144e40a00_0 *v26;
    uint128_t local_b8;

    sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(a2->f0x9c_32))), &local_b8);
    v1 = local_b8;
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = as_f32(rsqrtss(as_u32(v3)));
    if (!(5.0f > as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v3) & as_u32(f32_fma(f32_fma(-0.5f, v4 * v4 * v3, 0.5f), v4, v4) * v3)))) {
        if (a1->f0x2ed_8 == 1) {
            if (1.5f > a1->f0xd8_f32) {
                return 0;
            }
        }
        v5 = *(uint64_u *)&g_146df5b88;
        v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
        v7 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&g_146df5b88 = v6;
        a1->f0x2b0_32 = v7 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.012207031f) + 100;
        if (a1->f0x2e9_8 == 0) {
            if (a1->f0x2ea_8 == 0) {
                v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
                *(uint64_u *)&g_146df5b88 = v8;
                if (((uint32_t)v8 & 0x7fff) > 0x3ffe) {
                    v9 = (uint64_t)(uint32_t)v8 * 0x5cdcfaa7 + (v8 >> 32);
                    *(uint64_u *)&g_146df5b88 = v9;
                    v10 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(((uint32_t)v9 & 0x7fff) < 0x3fff) << 2));
                } else {
                    v10 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)sub_144fe3410(((struct s_14006d010_1 *)(a1->f0x260_64))))), u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
                }
            } else {
                v10 = 0xbf800000;
            }
        } else {
            v10 = 0x3f800000;
        }
        v11 = a1->f0x280_32;
        v12 = a2->f0xfa_8 - 7;
        v13 = (uint64_t)v11 & 0x1ffff;
        if (v13 == 0x1ffff) {
            v14 = 0.16f;
            v15 = 0.0f;
        } else {
            v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
            if (v16 == NULL) {
                v14 = 0.16f;
                v15 = 0.0f;
            } else {
                v17 = *(uint32_u *)(v16->f0x28_64 + (v13 << 2));
                if (((v17 >> 17) & 0x3ff) != v11 >> 22) {
                    v14 = 0.16f;
                    v15 = 0.0f;
                } else {
                    v18 = v16->f0x30_32;
                    if ((v17 & v18) != v18) {
                        v14 = 0.16f;
                        v15 = 0.0f;
                    } else {
                        v19 = (void *)v16->f0x0_64;
                        if (v19 == NULL) {
                            v14 = 0.16f;
                            v15 = 0.0f;
                        } else {
                            v20 = ((char *)(v19)) + (uint32_t)v13 * v16->f0x8_32;
                            v21 = *(uint128_t *)(((char *)(v20)) + 80);
                            v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                            v25 = rsqrtps(v24);
                            v26 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(((char *)(v20)) + 156));
                            if (v26 == NULL) {
                                v27 = 0xbf400000;
                            } else {
                                sub_144e40a00(v26, &local_b8);
                                v28 = local_b8;
                                v29 = v_fmul32x4(v28, v28);
                                v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
                                v31 = as_f32(rsqrtss(as_u32(v30)));
                                v27 = insert128(0x3d4ccccd, as_u32(f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)), 0.05f, -0.75f)), 0, 32);
                            }
                            v32 = as_f32((uint32_t)(~insert128(v27, (uint32_t)-(int32_t)(as_f32((uint32_t)v27) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v27))), 0, 32)));
                            v33 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
                            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                            v37 = rsqrtps(v36);
                            v38 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v21), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v33)), 0, 0, 1, 2, 7);
                            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            if (v12 < 2) {
                                v41 = f32_fma(v32, 0.9f, 0.1f);
                            } else {
                                v41 = 1.0f;
                            }
                            v42 = as_f32((uint32_t)v40) * v41;
                            v14 = f32_fma(v32, 0.24000001f, 0.16f);
                            v15 = as_f32((uint32_t)v_select32x4(insert128(v40, (uint32_t)-(int32_t)(v42 < 0.0f), 0, 32), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3e0f5c29, as_u32(f32_fma(f32_min_x86(1.0f, v42), 0.14f, 0.01f)), 0, 32)));
                        }
                    }
                }
            }
        }
        v43 = *(uint64_u *)&g_146df5b88;
        v44 = (uint64_t)(uint32_t)v43 * 0x5cdcfaa7 + (v43 >> 32);
        *(uint64_u *)&g_146df5b88 = v44;
        v45 = a1->f0x2ac_f32;
        a1->f0x2a0_f32 = as_f32((uint32_t)v10) * *(float_u *)(g_1461633a0 + ((uint64_t)(v12 < 2) << 2)) * as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v45 < 0.0f), u128(0x3f2666663f266666, 0x3f2666663f266666), insert128(0x3eb33334, as_u32(f32_fma(f32_min_x86(1.0f, v45), 0.35000002f, 0.65f)), 0, 32))) * f32_fma((float)(int32_t)((uint32_t)v44 & 0x7fff), (v14 - v15) * 3.051851e-5f, v15);
        return 1;
    }
    sub_145e88050(a1);
    return 0;
}

int8_t sub_1449a3080(struct class_1466c3070 *a1, struct s_1449a3080_1 *a2, float a3)
{
    bool v1;
    uint32_t v2;
    float v3;
    uint8_t v4;
    uint8_t local_58[36];

    if (sub_14515d910(a2->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_140203f50(a2) == 0) {
        v1 = a3 > 20.0f;
        if (!(a3 > 20.0f)) {
            v2 = 0;
        } else {
            v3 = f32_fma(a3, 0.13333334f, -2.6666667f);
            v2 = (uint32_t)~(int32_t)-(int32_t)(v3 < 0.0f) & as_u32(f32_min_x86(1.0f, v3));
        }
        v4 = a1->f0x2e9_8;
        *(uint64_u *)local_58 = 0x3f800000bf800000;
        *(uint64_u *)&local_58[8] = 0x3f8000003f800000;
        *(uint32_u *)&local_58[16] = 0x3f800000;
        *(uint64_u *)&local_58[24] = 0xffffffff00000000;
        *(uint16_u *)&local_58[33] = 256;
        *(uint8_t *)&local_58[35] = v4;
        *(uint32_u *)&local_58[20] = v2;
        *(uint8_t *)&local_58[32] = v1;
        sub_1459ac480(((struct s_1402ee3f0_37 *)(a2)), ((struct s_1459ac480_1 *)(local_58)));
        return 1;
    }
    return 0;
}

struct class_1466c3070 *class_1466c3070::ctor(struct s_1419087c0_1 *a2, uint8_t a3, float a4, uint8_t a5, uint32_t a6, uint8_t a7, uint8_t a8, uint8_t a9)
{
    uint8_t v1, v2, v3, v4;
    uint32_t v5;
    uint64_t v6, v7;

    v1 = a5;
    v2 = a7;
    v3 = a8;
    v4 = a9;
    v5 = a6;
    ((struct class_1466c1e70 *)((struct class_1466c1e70 *)this))->ctor(a2);
    this->vt = ((struct class_1466c3070_vtbl *)((void *)&g_1466c3070));
    this->f0x280_32 = 0x1ffff;
    *(uint128_t *)(((char *)((void *)this)) + 656) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 668) = 0;
    this->f0x2ac_32 = v5;
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 705) = v256(0, 0, 0, 0);
    this->f0x2e1_8 = a3;
    this->f0x2e2_8 = 0;
    this->f0x2e3_8 = v1;
    this->f0x2e4_32 = as_u32(a4);
    this->f0x2e8_8 = 0;
    this->f0x2e9_8 = v2;
    this->f0x2ea_8 = v3;
    this->f0x2eb_32 = 0x3000100;
    this->f0x2ef_8 = v4;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x23b;
    if ((*(uint8_t *)&g_14a955057 & 8) == 0) {
        v6 = atomic_or64((uint64_t)&g_14a955050, 0x800000000000000);
    }
    if ((*(uint64_u *)&g_14a9550d0 & 0x800000000000000) == 0) {
        v7 = atomic_or64((uint64_t)&g_14a9550d0, 0x800000000000000);
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
