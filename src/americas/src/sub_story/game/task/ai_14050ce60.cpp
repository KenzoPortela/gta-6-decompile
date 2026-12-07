#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140007f90.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/camera/camera_1401fef90.h"
#include "americas/src/sub_story/game/task/ai_140457ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e160.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e1a0.h"
#include "americas/src/sub_story/game/task/ai_14050e1d0.h"
#include "americas/src/sub_story/game/task/ai_14050e2b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/peds/peds_14050e480.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e550.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_140769570.h"
#include "americas/src/sub_story/game/control/control_140784610.h"
#include "americas/src/sub_story/game/system/system_140b1c260.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/renderer/renderer_142028620.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144fa7490.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/scene/scene_14537e440.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14050ce60(void *a1, uint8_t a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    void *v1;
    uint64_t v2, v6, v8, v9;
    struct s_14050ce60_33 *v3;
    uint32_t v4, v7;
    struct s_14050ce60_32 *v5;
    uint32_t local_254;
    uint8_t local_250[324];
    uint8_t local_e1[89];
    uint8_t local_79[89];

    sub_14050db10(((struct s_14050db10_0 *)(local_250)), a2);
    *(uint64_u *)&local_250[272] = a3;
    *(uint8_t *)&local_250[282] = a4;
    if (a4 == 0) {
        v1 = (void *)a6;
        if (v1 == NULL) {
            v2 = 0;
        } else if (a5 == 0) {
            v2 = 0;
        } else {
            *(uint8_t *)&local_250[283] = 1;
            *(uint64_u *)&local_250[24] = 0x40a0000040a00000;
            VCALL(v1, 2)(v1, &local_254, 0);
            if (local_254 != 0xefd538a2) {
                VCALL(v1, 2)(v1, &local_254);
                v2 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                if (local_254 == 0x985f0113) {
                    v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_148766390));
                    v4 = (uint32_t)(((uint64_t)v1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
                    *(uint32_u *)&local_250[320] = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
                }
            } else {
                v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_148766388));
                v6 = v5->f0x8_32;
                v7 = (uint32_t)(((uint64_t)v1 - v5->f0x0_64) / v6) & 0x1ffff;
                *(uint32_u *)&local_250[316] = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v7 << 2)) & 0xfffe0000) | v7;
                v2 = (v6 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        *(uint8_t *)&local_250[17] = *(uint8_t *)&local_250[17] | 0x80;
        v2 = 0;
    }
    sub_14050cfe0(((struct s_14050cfe0_0 *)(local_250)), a1, v2, 0);
    v8 = *(uint64_u *)&local_79[81];
    if (v8 != 0) {
        ((fn_t)v8)((uint64_t)local_79 & 0xfffffffffffffff0);
    }
    v9 = *(uint64_u *)&local_e1[81];
    if (v9 != 0) {
        ((fn_t)v9)((uint64_t)local_e1 & 0xfffffffffffffff0);
    }
    return;
}

void sub_14050cfe0(struct s_14050cfe0_0 *a1, void *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v3, v4, v5, v6, v8, v9, v10, v11, v12;
    v256_t v2;
    uint32_t v7;
    uint8_t local_4568[32];
    uint8_t local_4548[17024];
    uint8_t local_2c8[328];
    uint8_t local_171[89];
    uint8_t local_118[212];

    __chkstk();
    v1 = a1->f0x0_64;
    *(uint32_u *)local_4548 = 0;
    *(uint8_t *)&local_4548[4] = 0;
    *(uint64_u *)&local_4548[16] = 96;
    *(uint64_u *)&local_4548[16928] = 0;
    *(v256_u *)&local_4548[16944] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_4548[16976] = 0xbf800000;
    *(uint64_u *)&local_4548[16992] = v1;
    *(uint64_u *)&local_4548[17000] = v1;
    *(uint128_t *)&local_4548[17008] = *(uint128_u *)(((char *)((void *)a1)) + 8);
    memcpy(local_2c8, ((char *)((void *)a1)) + 24, 265);
    *(uint64_u *)&local_2c8[268] = a1->f0x124_64;
    v2 = *(v256_u *)(((char *)((void *)a1)) + 300);
    *(v256_u *)&local_2c8[296] = *(v256_u *)(((char *)((void *)a1)) + 320);
    *(v256_u *)&local_2c8[276] = v2;
    v3 = a1->f0x1b8_64;
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_171 & 0xfffffffffffffff0, ((uint64_t)a1 + 367) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_171[65] = a1->f0x1b0_64;
    *(uint64_u *)&local_171[73] = v3;
    *(uint64_u *)&local_171[81] = a1->f0x1c0_64;
    v4 = a1->f0x220_64;
    if (v4 != 0) {
        ((fn_t)v4)(local_118, ((uint64_t)a1 + 471) & 0xfffffffffffffff0);
    }
    *(uint64_u *)&local_118[80] = a1->f0x218_64;
    *(uint64_u *)&local_118[88] = v4;
    *(uint64_u *)&local_118[96] = a1->f0x228_64;
    *(v256_u *)&local_118[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[176] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_118[208] = 0;
    sub_14050d260(((struct s_14050d260_0 *)(local_4548)));
    sub_14050d250(((struct s_14050d790_0 *)(local_4548)), ((struct s_1400028d0_0 *)(a2)), a3, a4);
    v5 = *(uint64_u *)&local_118[96];
    if (v5 != 0) {
        ((fn_t)v5)(local_118);
    }
    v6 = *(uint64_u *)&local_171[81];
    if (v6 != 0) {
        ((fn_t)v6)((uint64_t)local_171 & 0xfffffffffffffff0);
    }
    v7 = *(uint32_u *)&local_4548[20];
    if (v7 == 0) {
        (void)(atomic_xchg32((uint64_t)&local_4548[20], 0));
        return;
    }
    v8 = (uint64_t)v7 * 176;
    v9 = 0;
    for (;;) {
        v10 = (uint64_t)local_4568 + v9;
        *(uint32_u *)(v10 + 220) = 0;
        v11 = v10 + 224;
        v12 = *(uint64_u *)v11;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint32_u *)(v10 + 216) = 0;
        *(uint64_u *)v11 = 0;
        v9 = v9 + 176;
        if (v8 == v9) break;
    }
    (void)(atomic_xchg32((uint64_t)&local_4548[20], 0));
    return;
}

void sub_14050d250(struct s_14050d790_0 *a1, struct s_142028620_1 *a2, uint8_t a3, uint64_t a4)
{
    sub_14050d790(a1, a2, a3, a4); return;
}

void sub_14050d260(struct s_14050d260_0 *a1)
{
    struct s_14050d260_32 *v1;

    v1 = (struct s_14050d260_32 *)a1->f0x4260_64;
    a1->f0x0_8 = (uint8_t)sub_14527f5c0(v1, 0, 0, 1);
    a1->f0x1_8 = (uint8_t)((int32_t (*)(FD_ANYARGS))sub_14050d2e0)(v1->f0x20_64, v1->f0x9c_32, 0);
    a1->f0x2_8 = (uint8_t)sub_14050d3b0(v1->f0x9c_32);
    sub_14050d410(((struct s_140007de0_32 *)(((char *)((void *)a1)) + 0x44a0)), ((struct s_140051d40_34 *)(a1->f0x4268_64)), a1->f0x4274_32);
    a1->f0x4220_64 = a1->f0x4378_64;
    return;
}

int32_t sub_14050d2e0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_14050d320(a1, a2, 0, 0, 1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1450e1330(v1, 107);
}

void *sub_14050d320(struct s_144ef66b0_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1;
    uint64_t v2, v3, v4, v7;
    struct s_14050d320_32 *v5;
    struct s_14050d320_33 *v6;

    v1 = a5;
    v2 = a3;
    v3 = ((uint64_t)(sub_1450e1520(a2)));
    if (v3 == 0) {
        return NULL;
    }
    v4 = sub_144ef6690(a1);
    if (((uint64_t)1551 >> (v2 & 0x3f)) & 1) {
        v5 = (struct s_14050d320_32 *)(v3 + (int64_t)*(int32_u *)(g_14670ec90 + (v2 << 2)) * 40 + 136);
    } else {
        v5 = (struct s_14050d320_32 *)&g_14ab6c948;
    }
    if (a4 != 0) {
        v6 = (struct s_14050d320_33 *)v5->f0x8_64;
    } else {
        if (v1 == 0) {
            return NULL;
        }
        v6 = (struct s_14050d320_33 *)v5->f0x0_64;
    }
    if (v6 != NULL) {
        v7 = v6->f0x20_64;
    } else {
        v7 = 0;
    }
    return (void *)(v7 != 0 ? v7 : v4);
}

int32_t sub_14050d3b0(uint32_t a1)
{
    struct s_14050d3b0_32 *v1;
    struct s_14050d3b0_33 *v2;
    void *v3;

    if (sub_144dd7510(a1) == 0) {
        return 0;
    }
    v1 = (struct s_14050d3b0_32 *)sub_144f3a1d0(a1);
    if (v1 != NULL) {
        v2 = (struct s_14050d3b0_33 *)sub_140b1c590(((struct s_1400016d0_33 *)(v1->f0x1420_64)), v1->f0x14c0_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x28_64;
            if (v3 != NULL) {
                return sub_1450e1330(v3, 7);
            }
        }
    }
    return 0;
}

void sub_14050d410(struct s_14050d410_0 *a1, struct s_14050d410_1 *a2, uint32_t a3)
{
    uint32_t v1;
    bool v2;
    uint128_t v3, v5, v7, v8, v9, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32;
    uint64_t v4;
    void *v6, *v10, *v14;
    struct s_14050d410_32 *v11;
    float v12;
    struct s_14050d410_33 *v13;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = a3 & 0x20;
    *(uint128_t *)a1 = local_98;
    v2 = v1 == 0;
    if (v2) {
        v3 = *(uint128_t *)a1;
    } else {
        sub_14050d710(&local_98, a1, a2->f0x30_8, a2->f0x9c_32);
        v3 = local_98;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 16) = v3;
    v4 = ((uint64_t)(sub_1453aaf60(1)));
    v5 = *(uint128_t *)(v4 + 48);
    v6 = ((char *)((void *)a1)) + 32;
    v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v5, v5, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v8 = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v5);
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint128_t *)v6 = *(uint128_t *)a1;
        v9 = *(uint128_t *)(((char *)((void *)a1)) + (v1 >> 1));
    } else {
        *(uint128_t *)v6 = v8;
        if (v2) {
            v9 = *(uint128_t *)v6;
        } else {
            sub_14050d710(&local_98, v6, a2->f0x30_8, a2->f0x9c_32);
            v9 = local_98;
        }
    }
    *(uint128_t *)(((char *)((void *)a1)) + 48) = v9;
    v10 = (void *)(v4 + 16);
    *(uint128_t *)(((char *)((void *)a1)) + 64) = *(uint128_t *)v10;
    v11 = (struct s_14050d410_32 *)sub_144da6540(a2->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0.0f;
    } else {
        v13 = (struct s_14050d410_33 *)v11->f0x10d0_64;
        if (v13 == NULL) {
            v12 = 0.0f;
        } else {
            v12 = v13->f0x1c_f32;
        }
    }
    v14 = ((char *)((void *)a1)) + 80;
    *(uint128_t *)v14 = *(uint128_t *)v10;
    v15 = *(uint128_t *)v14;
    v16 = (uint128_t)as_u32(v12 * 0.63661975f);
    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
    v18 = (v17 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v19 = v_ftosi_rtz32x4(v_fadd32x4(v17, v18));
    v20 = v_sitof32x4(v19);
    v21 = v_fmuladd32x4(v20, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v20, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v12), (uint128_t)as_u32(v12), 0, 0, 0, 0)));
    v22 = v_fmul32x4(v21, v21);
    v23 = v_fmuladd32x4(v_fmul32x4(v22, v21), v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v21);
    v24 = v19 & u128(0x100000001, 0x100000001);
    v25 = v_fmuladd32x4(v22, v_fmuladd32x4(v22, v_fmuladd32x4(v22, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v26 = v_select32x4(v_eq32x4(v24, 0), v23, v25);
    v27 = v_select32x4(v_sub32x4(0, v24), v23, v25);
    v28 = v_fmul32x4(v_select32x4(v_eq32x4(v19 & u128(0x200000002, 0x200000002), 0), v26, v26 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v29 = v_fmul32x4(v_select32x4(v_eq32x4(v_sub32x4(v19, v_eq32x4(v18, v18)) & u128(0x200000002, 0x200000002), 0), v27, v27 ^ u128(0x8000000080000000, 0x8000000080000000)), v15);
    v30 = v_shuffle32x4(v29, v29, 1, 0, 7, 7);
    v31 = v_fsub32x4(v30, v28);
    v32 = v_fadd32x4(v28, v30);
    *(uint128_t *)v14 = v_shuffle32x4(v_shuffle32x4(v31, v32, 0, 4, 1, 5), v_shuffle32x4(v15, v32, 2, 1, 5, 7), 2, 1, 4, 6);
    a1->f0x60_32 = (uint32_t)as_u128(atan2f(v_shuffle32x4(v31, v31, 1, 1, 3, 3) ^ u128(0x8000000080000000, 0x8000000080000000), v32));
    return;
}

void sub_14050d710(void *a1, void *a2, uint8_t a3, uint32_t a4)
{
    uint128_t v1, v2;
    uint32_t local_1c;

    if (((uint32_t)28 >> ((uint32_t)a3 & 0x1f)) & 1) {
        if ((uint8_t)sub_144dd12a0(a3, a4, &local_1c) == 0) {
            v1 = 0;
        } else {
            v1 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)a3 << 3)) + 8) + ((uint64_t)local_1c << 4));
        }
        v2 = *(uint32_u *)&g_14abbef4c;
        *(uint128_t *)a1 = v_fmuladd32x4(v1, v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_u *)a2);
    } else {
        *(uint128_t *)a1 = *(uint128_t *)a2;
    }
    return;
}

void sub_14050d790(struct s_14050d790_0 *a1, struct s_142028620_1 *a2, uint8_t a3, uint64_t a4)
{
    struct s_14050d790_32 *v1;
    uint32_t v2, v3, v5, v6, v10, v12, v14, v15, v24;
    uint64_t v4, v7, v16, v19, v20, v21, v22;
    struct s_14050d790_33 *v8;
    struct s_140bc7cf0_1 *v9;
    struct s_14050d790_34 *v11;
    void *v13;
    v256_t v17, v18;
    uint8_t v23;
    uint8_t local_73c9;
    uint32_t local_73c8;
    uint32_t local_73c4;
    uint64_t local_73c0;
    uint8_t local_73b8[57];
    uint8_t local_7340[24];
    uint8_t local_7328[328];
    uint8_t local_71d1[89];
    uint8_t local_7178[28958];

    __chkstk();
    v1 = (struct s_14050d790_32 *)a1->f0x4268_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    v3 = a1->f0x4274_32;
    v4 = a1->f0x4278_64;
    v5 = a1->f0x4270_32;
    if (((uint8_t)((v3 >> 27) & 1) | a1->f0x4381_8) != 0) {
        v6 = v5;
    } else {
        v7 = sub_144ef6280(v2);
        if (v7 == 0) {
            v6 = v5;
        } else if ((*(uint8_t *)(v7 + 87) & 2) != 0 || (*(uint8_t *)(v7 + 227) & 2) != 0) {
            v6 = v5 & 0xfffffd7f;
        } else {
            v6 = v5;
        }
    }
    a1->f0x3_16 = 0;
    local_73c8 = v6;
    v8 = (struct s_14050d790_33 *)a1->f0x43c0_64;
    if (v8 != NULL) {
        if ((uint32_t)sub_14537e440(((struct s_140bc8b60_35 *)(v8))) != 1) {
            if (v8->f0x36_8 != 1 || v8->f0x37_8 != 1) goto L_b12;
        }
        sub_14350ca90(a1, v8, !((v4 >> 26) & 1));
        v9 = ((struct s_140bc7cf0_1 *)(((char *)((void *)a1)) + 0x4268));
        v10 = v3;
        goto L_b19;
    }
L_b12:
    local_73c4 = v3;
    ((struct class_146419aa0 *)((struct class_146419aa0 *)local_73b8))->ctor();
    v11 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v12 = ((uint64_t)v1 - v11->f0x0_64) / v11->f0x8_32;
    v13 = (void *)v11->f0x28_64;
    local_73c9 = a3;
    v14 = v12 & 0x1ffff;
    v15 = (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
    *(uint32_u *)&local_73b8[48] = v15;
    sub_140bc7cf0(v15, ((struct s_140bc7cf0_1 *)(((char *)((void *)a1)) + 0x4268)), a3);
    *(uint16_u *)&local_7178[28956] = 257;
    *(uint64_u *)local_7340 = a1->f0x4268_64;
    *(uint128_t *)&local_7340[8] = *(uint128_t *)&a1->f0x4270_32;
    memcpy(local_7328, ((char *)((void *)a1)) + 0x4280, 265);
    v16 = a1->f0x438c_64;
    local_73c0 = (uint64_t)&a1->f0x4268_64;
    *(uint64_u *)&local_7328[268] = v16;
    v17 = *(v256_u *)(((char *)((void *)a1)) + 0x4394);
    v18 = *(v256_u *)(((char *)((void *)a1)) + 0x43a8);
    *(v256_u *)&local_7328[296] = v18;
    *(v256_u *)&local_7328[276] = v17;
    if ((void *)local_7340 != &a1->f0x4268_64) {
        v19 = *(uint64_u *)&local_71d1[81];
        if (v19 != 0) {
            ((fn_t)v19)((uint64_t)local_71d1 & 0xfffffffffffffff0, trunc128_256(v18));
        }
        v20 = a1->f0x4420_64;
        if (v20 != 0) {
            ((fn_t)v20)((uint64_t)local_71d1 & 0xfffffffffffffff0, ((uint64_t)a1 + 0x43d7) & 0xfffffffffffffff0);
        }
        *(uint64_u *)&local_71d1[65] = a1->f0x4418_64;
        *(uint64_u *)&local_71d1[73] = v20;
        *(uint64_u *)&local_71d1[81] = a1->f0x4428_64;
        v21 = *(uint64_u *)&local_7178[96];
        if (v21 != 0) {
            ((fn_t)v21)(local_7178);
        }
        v22 = a1->f0x4488_64;
        if (v22 != 0) {
            ((fn_t)v22)(local_7178, ((char *)((void *)a1)) + 0x4430);
        }
        *(uint64_u *)&local_7178[80] = a1->f0x4480_64;
        *(uint64_u *)&local_7178[88] = v22;
        *(uint64_u *)&local_7178[96] = a1->f0x4490_64;
    }
    v9 = (struct s_140bc7cf0_1 *)local_73c0;
    v23 = local_73c9;
    *(ptr_u *)&local_7178[28944] = a1;
    sub_140bc7c50(((struct s_140154180_32 *)(local_73b8)), v9, v23);
    ((struct class_146419aa0 *)((struct class_146419aa0 *)local_73b8))->dtor();
    v10 = local_73c4;
L_b19:
    sub_140784610(((struct s_140784610_0 *)(a1)));
    if (a1->f0x4381_8 != 1 || a1->f0x3_8 != 0) {
        v24 = local_73c8;
        *(ptr_u *)local_73b8 = v1;
        *(ptr_u *)&local_73b8[8] = v9;
        *(uint32_u *)&local_73b8[16] = v24;
        *(uint32_u *)&local_73b8[20] = v10;
        *(uint64_u *)&local_73b8[24] = v4;
        *(ptr_u *)&local_73b8[32] = ((char *)((void *)a1)) + 16;
        *(ptr_u *)&local_73b8[40] = a2;
        *(uint64_u *)&local_73b8[48] = a4;
        *(uint8_t *)&local_73b8[56] = 0;
        sub_14350cd80(((uint64_t)(a1)), ((struct s_141999960_3 *)(local_73b8)));
        sub_142028620(a1, a2, *(uint8_t *)&local_73b8[56]);
    } else {
        sub_144fdb460(a2);
    }
    return;
}

void sub_14050db10(struct s_14050db10_0 *a1, uint8_t a2)
{
    struct s_14050db10_33 *v1;
    uint128_t v2, v33;
    float v3, v4, v21, v22;
    uint64_t v5, v12, v23;
    uint8_t v6, v16, v28;
    uint32_t v7, v10, v11, v13, v17, v19, v20, v24, v40, v41, v42;
    struct s_14050db10_34 *v8;
    struct s_14050db10_35 *v9;
    struct s_14050db10_45 *v14;
    struct s_14050db10_46 *v15;
    struct s_14050db10_36 *v18;
    struct s_14050db10_40 *v25;
    struct s_14050db10_41 *v26;
    struct s_14050db10_42 *v27;
    void *v29, *v30, *v31, *v32;
    v256_t v34, v35, v36, v37, v38, v39;
    struct s_14050db10_44 *v43;
    uint8_t local_178[16];
    uint8_t local_15c[88];
    uint8_t local_104[92];

    v1 = ((struct class_1462e6510 *)(*(ptr_u *)&g_14ab56e38));
    v2 = *(uint64_u *)&g_148765a14;
    v3 = *(float_u *)&g_148765a58;
    v4 = *(float_u *)&g_148765a5c;
    v5 = sub_144e6ea40(v1->f0x9c_32);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = (uint8_t)sub_140066b50(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v5))))), 0x92b621ae);
    }
    v7 = (uint32_t)sub_1405e3f10(v1);
    v8 = (struct s_14050db10_34 *)sub_144da6540(v1->f0x9c_32);
    if (v8 != NULL) {
        v9 = (struct s_14050db10_35 *)v8->f0x1068_64;
        if (v9 != NULL && (v9->f0x10_8 & 1) != 0) {
            v2 = *(uint64_u *)&g_148765a1c;
            v4 = *(float_u *)&g_148765a64;
            v3 = *(float_u *)&g_148765a60;
            v10 = 0x3f59999a;
            v11 = 0x3f6ccccd;
            goto L_b8;
        }
    }
    if (v7 == 0) {
        v10 = 0x3f59999a;
        v11 = 0x3f6ccccd;
    } else {
        v2 = *(uint64_u *)&g_148765a24;
        v3 = *(float_u *)&g_148765a68;
        v4 = *(float_u *)&g_148765a6c;
        if (v6 == 0) {
            v10 = 0x3f59999a;
            v11 = 0x3f6ccccd;
        } else {
            v10 = 0x3f400000;
            v11 = 0x3f000000;
        }
    }
L_b8:
    v12 = sub_14050e480(v1, 0);
    v13 = v1->f0x9c_32;
    if ((uint8_t)v12 != 0) {
        v14 = (struct s_14050db10_45 *)sub_144dd7510(v13);
        if (v14 != NULL) {
            v15 = (struct s_14050db10_46 *)sub_144eb3780(v14->f0x9c_32);
            if (v15 != NULL && (v15->f0x15_8 & 0x10) != 0) {
                v16 = 1;
                v11 = 0x3f266666;
                v17 = 0x3eb33333;
                goto L_b36;
            }
        }
        v16 = 0;
        v11 = 0x3f733333;
        v17 = 0x3f800000;
    L_b36:
        v4 = 0.35f;
    } else {
        v16 = 0;
        v17 = 0x3f800000;
    }
    v18 = (struct s_14050db10_36 *)sub_144da6540(v13);
    v19 = *(uint32_u *)&g_14abbef40 - *(uint32_u *)(v18->f0x10b8_64 + 3620);
    v20 = *(uint32_u *)&g_148765a4c;
    v21 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 3, 3));
    if (v19 < v20) {
        v22 = (float)(int64_t)(uint64_t)v19 / (float)(int64_t)(uint64_t)v20;
        v21 = f32_fma(v22, v21 - as_f32((uint32_t)v2), as_f32((uint32_t)v2));
        v4 = f32_fma(v22, v4 - v3, v3);
    }
    sub_14050e1d0(((struct s_14050e1d0_0 *)(local_15c)));
    sub_14050e2b0(((struct s_14050e2b0_0 *)(local_104)));
    sub_14050e160(((struct s_14050e160_0 *)(local_15c)));
    sub_14050e110(((struct s_14050e550_1 *)(local_104)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v23 == 0) {
        *(uint128_t *)local_178 = 0;
    }
    sub_14050e120(((struct s_14050e120_0 *)(local_178)), ((struct s_14007c4d0_32 *)(&g_148765ae8)));
    if (v16 != 0) {
        *(uint8_t *)&local_178[12] = *(uint8_t *)&local_178[12] | 0x10;
    }
    v24 = v1->f0x9c_32;
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14050e400)(v24, 232)   != 0) {
        *(uint64_u *)local_178 = *(uint64_u *)local_178 & 0xfffff7fffffffe7f;
    }
    v25 = (struct s_14050db10_40 *)sub_144da6540(v24);
    if (v25 != NULL) {
        v26 = (struct s_14050db10_41 *)v25->f0x10e8_64;
        if (v26 != NULL) {
            if ((uint8_t)sub_14050e1a0(((struct s_1400016d0_33 *)(v26->f0x8_64))) != 0) {
                *(uint8_t *)&local_178[8] = *(uint8_t *)&local_178[8] | 0x20;
            }
        }
    }
    v27 = (struct s_14050db10_42 *)sub_144dd7510(v24);
    if (v27 != NULL) {
        v28 = v27->f0xfa_8;
        if (v28 <= 6) {
            if (((uint32_t)98 >> ((uint32_t)v28 & 0x1f)) & 1) {
                *(uint8_t *)&local_178[11] = *(uint8_t *)&local_178[11] | 8;
            }
        }
    }
    if ((uint8_t)sub_144fa7490() != 0) {
        v29 = (void *)sub_144e76200();
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 30))(v29)   != 0) {
            *(uint32_u *)local_178 = (*(uint32_u *)local_178 & 0xfffffffc) + 1;
            sub_14350c5f0(((struct s_14050e160_0 *)(local_15c)), 1.25f);
        }
    }
    a1->f0x0_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = ((char *)((void *)a1)) + 8;
    if (*(uint64_u *)v23 == 0) {
        *(uint128_u *)v30 = 0;
    }
    v31 = ((char *)((void *)a1)) + 48;
    *(uint128_u *)(((char *)((void *)a1)) + 24) = 0;
    a1->f0x28_64 = 0;
    sub_14050e1d0(((struct s_14050e1d0_0 *)(v31)));
    v32 = ((char *)((void *)a1)) + 136;
    sub_14050e2b0(((struct s_14050e2b0_0 *)(v32)));
    v33 = *(uint128_t *)local_178;
    v34 = *(v256_u *)local_15c;
    v35 = *(v256_u *)&local_15c[56];
    v36 = *(v256_u *)local_104;
    a1->f0xec_32 = 0x3f800000;
    a1->f0xf4_32 = 0x3f800000;
    a1->f0x124_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 252) = v256(0, 0, 0, 0);
    a1->f0x119_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 304) = 0x1ffff00000000;
    *(uint64_u *)(((char *)((void *)a1)) + 312) = 0x1ffff0001ffff;
    v37 = *(v256_u *)&local_15c[32];
    a1->f0x140_32 = 0x1ffff;
    *(uint128_u *)&a1->f0x148_64 = 0;
    a1->f0x158_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 432) = 0;
    a1->f0x1c0_64 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 536) = 0;
    a1->f0x228_64 = 0;
    a1->f0x0_64 = (uint64_t)v1;
    *(uint128_u *)v30 = v33;
    *(v256_u *)v31 = v34;
    *(v256_u *)&a1->f0x50_32 = v37;
    v38 = *(v256_u *)&local_104[32];
    *(v256_u *)(((char *)((void *)a1)) + 104) = v35;
    v39 = *(v256_u *)&local_104[60];
    *(v256_u *)v32 = v36;
    *(v256_u *)(((char *)((void *)a1)) + 168) = v38;
    v40 = *(uint32_u *)&g_148765a48;
    *(v256_u *)(((char *)((void *)a1)) + 196) = v39;
    a1->f0xe4_f32 = v21;
    v41 = *(uint32_u *)&g_148765a70;
    a1->f0xe8_32 = v40;
    v42 = *(uint32_u *)&g_148765a78;
    a1->f0xf0_f32 = v4;
    a1->f0xf8_32 = v10;
    a1->f0x50_32 = v11;
    a1->f0x44_32 = v41;
    a1->f0x48_32 = v42;
    a1->f0x4c_32 = v17;
    a1->f0x119_8 = 1;
    a1->f0x12c_32 = 2;
    a1->f0x11c_8 = 1;
    a1->f0x150_64 = ((uint64_t)(sub_144f3e760(v1, a2)));
    a1->f0x120_8 = v7 != 0;
    if ((uint8_t)sub_140769570(v1) != 0) {
        if ((uint8_t)sub_14050e400(v1->f0x9c_32) != 0) {
            a1->f0x11d_8 = 1;
        }
    }
    v43 = (struct s_14050db10_44 *)a1->f0x150_64;
    if (v43 != NULL) {
        a1->f0x148_64 = v43->f0x28_64;
    }
    return;
}

uint64_t sub_14050e110(struct s_14050e550_1 *a1)
{
    return sub_14050e140(a1);
}

int32_t sub_14050e120(struct s_14050e120_0 *a1, struct s_14050e120_1 *a2)
{
    uint32_t v1;

    a1->f0x0_32 = a1->f0x0_32 | a2->f0x0_32;
    a1->f0x4_32 = a1->f0x4_32 | a2->f0x4_32;
    a1->f0x8_32 = a1->f0x8_32 | a2->f0x8_32;
    v1 = a2->f0xc_32;
    a1->f0xc_32 = a1->f0xc_32 | v1;
    return v1;
}

uint64_t sub_14050e140(struct s_14050e550_1 *a1)
{
    return sub_14050e550(((struct class_1462e6510 *)(*(uint64_u *)&g_14ab56e38)), a1, 2);
}
