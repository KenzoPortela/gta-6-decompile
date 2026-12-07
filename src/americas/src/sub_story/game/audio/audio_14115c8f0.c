#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14115c8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_1400e9fd0.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/physics/physics_140168500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bc110.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/audio/audio_1409cfa60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a660.h"
#include "americas/src/sub_story/game/renderer/renderer_140da15d0.h"
#include "americas/src/sub_story/game/task/ai_140f17710.h"
#include "americas/src/sub_story/game/audio/audio_142515930.h"
#include "americas/src/sub_story/game/audio/audio_1425159f0.h"
#include "americas/src/sub_story/game/audio/audio_142515b00.h"
#include "americas/src/sub_story/game/audio/audio_142515ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144f63f40.h"
#include "americas/src/sub_story/game/peds/peds_144f65410.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/physics/physics_144fdb7f0.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_145362640.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14115c8f0(struct s_14115c8f0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v14, v16;
    uint32_t v3, v5, v6, v8, v9, v11, v15, v18, v23;
    struct s_14115c8f0_32 *v4;
    uint64_t v7, v10, v12, v19, v25, v26, v28, v30;
    bool v13;
    struct s_14115c8f0_33 *v17, *v21;
    void *v20, *v22, *v29;
    struct s_144e510e0_0 *v24;
    struct s_14115c8f0_34 *v27;

    if (a1->f0x60_64 == 0) {
        return;
    }
    v1 = a1->f0x1f0_32;
    if (v1 < 1) {
        v2 = v1;
    } else {
        v3 = 0;
        v2 = v1;
        for (;;) {
            a3 = *(uint64_u *)((void *)a1 + ((uint64_t)v3 << 3) + 368);
            if (__builtin_expect(!!((*(uint8_t *)(a3 + 181) & 1) != 0 || 0.0f >= *(float_u *)(a3 + 144)), 0)) {
                v4 = *(ptr_u *)&g_148759ae0;
                v5 = (a3 - v4->f0x0_64) / v4->f0x8_32;
                v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
                v7 = v4->f0x20_64;
                v8 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
                v9 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
                v10 = v8 & 0x1ffff;
                v11 = v8 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v4->f0x28_64 + (v10 << 2)) = ((uint32_t)v7 & 0x1ffff) | v11;
                    v12 = atomic_cas64((uint64_t)&v4->f0x20_64, v7, (v7 & 0xffffffff00000000) + v10 + 0x100000000);
                    v13 = v7 == v12;
                    if (v7 != v12) {
                        v7 = v13 ? v7 : v12;
                    } else {
                        break;
                    }
                }
                if (v4->f0x18_64 != 0) {
                    sub_140189080(v4, a3);
                    a3 = __clobbered_r8;
                }
                v14 = a1->f0x1f0_32;
                v15 = v14 - 1;
                a1->f0x1f0_32 = v15;
                *(uint64_u *)((void *)a1 + ((int64_t)(int32_t)v3 << 3) + 368) = *(uint64_u *)((void *)a1 + ((int64_t)v14 << 3) + 360);
                v3 = v3 - 1;
                v2 = v15;
            }
            v16 = v3 + 1;
            if (v16 >= v2) break;
            v3 = v16;
        }
    }
    if (v2 == 0) {
        return;
    }
    sub_14115ce00(a1, __noarg, a3);
    if ((uint8_t)sub_14115cdf0(a1->f0x4a4_8) != 0) {
        return;
    }
    sub_14115ce40(a1);
    v17 = (struct s_14115c8f0_33 *)sub_144fac3c0(*(uint64_u *)&g_14a95dee0 + 152, 24, 8);
    if (v17 != NULL) {
        v17->f0x10_8 = 0;
        *(uint128_u *)v17 = 0;
    }
    a1->f0x268_64 = (uint64_t)v17;
    v18 = a1->f0x1f0_32;
    v19 = (uint64_t)v18 * 1232;
    v20 = (void *)sub_144fac3c0(*(uint64_u *)&g_14a95dee0 + 152, v19, 16);
    v21 = (struct s_14115c8f0_33 *)a1->f0x268_64;
    v22 = (void *)v21->f0x8_64;
    if (v22 == NULL) {
        v21->f0x8_64 = (uint64_t)v20;
        v22 = v20;
    }
    v21->f0x0_32 = v18;
    v23 = v21->f0x4_32;
    if (__builtin_expect(!!(v23 >= v18), 0)) {
        if (v23 > v18) {
            v24 = v22 + v19 + 1152;
            v25 = (uint64_t)v23 * 1232 - v19;
            do {
                sub_144e510e0((void *)v24 + 40);
                sub_144e510e0(v24);
                v24 = (void *)v24 + 1232;
                v25 = v25 - 1232;
            } while (v25 != 0);
        }
    } else {
        v26 = (uint64_t)v23 * 1232;
        v27 = v22 + v26;
        v28 = v19 - v26;
        do {
            if (v27 != NULL) {
                v29 = (void *)v27 + 512;
                *(v256_u *)((void *)v27 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v27 = v256(0, 0, 0, 0);
                v27->f0x20_64 = 0xffffffff00000000;
                v27->f0x28_16 = 0xffff;
                *(v256_u *)((void *)v27 + 80) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 64) = v256(0, 0, 0, 0);
                v27->f0x60_64 = 0xffffffff00000000;
                v27->f0x68_16 = 0xffff;
                *(v256_u *)((void *)v27 + 144) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 128) = v256(0, 0, 0, 0);
                v27->f0xa0_64 = 0xffffffff00000000;
                v27->f0xa8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 208) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 192) = v256(0, 0, 0, 0);
                v27->f0xe0_64 = 0xffffffff00000000;
                v27->f0xe8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 272) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 256) = v256(0, 0, 0, 0);
                v27->f0x120_64 = 0xffffffff00000000;
                v27->f0x128_16 = 0xffff;
                *(v256_u *)((void *)v27 + 336) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 320) = v256(0, 0, 0, 0);
                v27->f0x160_64 = 0xffffffff00000000;
                v27->f0x168_16 = 0xffff;
                *(v256_u *)((void *)v27 + 400) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 384) = v256(0, 0, 0, 0);
                v27->f0x1a0_64 = 0xffffffff00000000;
                v27->f0x1a8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 464) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 448) = v256(0, 0, 0, 0);
                v27->f0x1e0_64 = 0xffffffff00000000;
                v27->f0x1e8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 528) = v256(0, 0, 0, 0);
                *(v256_u *)v29 = v256(0, 0, 0, 0);
                v27->f0x220_64 = 0xffffffff00000000;
                v27->f0x228_16 = 0xffff;
                *(v256_u *)((void *)v27 + 592) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 576) = v256(0, 0, 0, 0);
                v27->f0x260_64 = 0xffffffff00000000;
                v27->f0x268_16 = 0xffff;
                *(v256_u *)((void *)v27 + 656) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 640) = v256(0, 0, 0, 0);
                v27->f0x2a0_64 = 0xffffffff00000000;
                v27->f0x2a8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 720) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 704) = v256(0, 0, 0, 0);
                v27->f0x2e0_64 = 0xffffffff00000000;
                v27->f0x2e8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 784) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 768) = v256(0, 0, 0, 0);
                v27->f0x320_64 = 0xffffffff00000000;
                v27->f0x328_16 = 0xffff;
                *(v256_u *)((void *)v27 + 848) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 832) = v256(0, 0, 0, 0);
                v27->f0x360_64 = 0xffffffff00000000;
                v27->f0x368_16 = 0xffff;
                *(v256_u *)((void *)v27 + 912) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 896) = v256(0, 0, 0, 0);
                v27->f0x3a0_64 = 0xffffffff00000000;
                v27->f0x3a8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 976) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 960) = v256(0, 0, 0, 0);
                v27->f0x3e0_64 = 0xffffffff00000000;
                v27->f0x3e8_16 = 0xffff;
                *(v256_u *)((void *)v27 + 1040) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 1024) = v256(0, 0, 0, 0);
                v27->f0x420_64 = 0xffffffff00000000;
                v27->f0x428_16 = 0xffff;
                *(v256_u *)((void *)v27 + 1104) = v256(0, 0, 0, 0);
                *(v256_u *)((void *)v27 + 1088) = v256(0, 0, 0, 0);
                v27->f0x460_64 = 0xffffffff00000000;
                v27->f0x468_16 = 0xffff;
                v27->f0x480_64 = (uint64_t)v27;
                *(uint128_u *)((void *)v27 + 1160) = 0;
                v27->f0x498_64 = 0x8ffffffff;
                v27->f0x4a0_32 = 0;
                v27->f0x4a4_8 = 0;
                v27->f0x4a8_64 = (uint64_t)v29;
                *(uint128_t *)((void *)v27 + 1200) = 0;
                v27->f0x4c0_64 = 0xaffffffff;
                v27->f0x4c8_32 = 0;
                v27->f0x4cc_8 = 0;
            }
            v27 = (void *)v27 + 1232;
            v28 = v28 - 1232;
        } while (v28 != 0);
    }
    v21->f0x4_32 = v18;
    v30 = sub_14115d470(a1, a1->f0x268_64);
    *(uint8_t *)(a1->f0x268_64 + 16) = v30;
    return;
}

int8_t sub_14115cdf0(uint8_t a1)
{
    return (a1 & 0x11) == 1;
}

void sub_14115ce00(struct s_14115ce00_0 *a1, uint64_t a2, uint32_t a3)
{
    void *v1;

    if ((a1->f0x4a4_8 & 1) != 0) {
        v1 = (void *)a1 + 1024;
        sub_142515ba0(v1, __noarg, a3);
        sub_142515c30(v1, a1); return;
    }
    return;
}

void sub_14115ce40(struct s_14115ce40_0 *a1)
{
    uint128_t v1, v16, v17, v18, v19, v20, v22, v24, v25, v26, v27, v29, v37, v38, v39, v40, v43, v44,
        v45, v46;
    int64_t v2;
    uint64_t v3, v30, v31, v36;
    struct s_14115ce40_32 *v4;
    float v5, v7, v12, v14, v21, v23, v35, v41, v47, v48, v49, v51, v52, v53;
    struct s_14115ce40_33 *v6;
    uint8_t v8, v9;
    struct s_14115ce40_38 *v10;
    struct s_14115ce40_39 *v11;
    struct s_14115ce40_40 *v13;
    void *v15, *v42;
    bool v28;
    struct s_14115ce40_36 *v32;
    uint32_t v33;
    struct s_14115ce40_37 *v34;
    struct s_14115ce40_34 *v50;
    uint32_t local_10c;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;

    ((void (*)(FD_ANYARGS))sub_14115d310)(a1->f0x48_64,   &v1);
    if ((int32_t)a1->f0x1f0_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + (v2 << 3) + 368;
        v4 = *(ptr_u *)v3;
        v5 = f32_min_x86(as_f32((uint32_t)v1) * *(float_u *)&g_14abbef4c, v4->f0x90_f32);
        *(uint128_t *)((void *)v4 + 16) = *(uint128_t *)v4;
        local_10c = 0;
        local_d8 = *(uint128_t *)(*(uint64_u *)v3 + 16);
        sub_145362640(&local_d8, &local_10c);
        v6 = *(ptr_u *)v3;
        v7 = as_f32(local_10c);
        v8 = v6->f0xb6_8;
        v9 = v8;
        if ((v8 & 4) != 0) {
            v6->f0xb6_8 = (v8 & 0xfd) | ((v7 > 0.0f) << 1);
            v10 = *(ptr_u *)v3;
            if ((v10->f0xb6_8 & 2) != 0) {
                v11 = (struct s_14115ce40_39 *)sub_140f177d0(a1->f0x280_32, a1->f0x284_32);
                if (v11 == NULL) {
                    v12 = 2.0f;
                } else {
                    v13 = (struct s_14115ce40_40 *)v11->f0x10_64;
                    if (v13->f0x1ec_8 != 1) {
                        v12 = 2.0f;
                    } else {
                        v14 = v13->f0x1e8_f32;
                        if (0.0f > v14) goto L_b18;
                        v12 = f32_min_x86(10.0f, v14);
                        if (!(v12 > 0.0f)) goto L_b18;
                    }
                }
                v15 = (void *)v10 + 32;
                v16 = *(uint128_t *)v15;
                v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                v20 = rsqrtps(v19);
                v21 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v19) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v19));
                if (!(v21 > 0.3f)) {
                    v22 = 0;
                } else {
                    v23 = v5 * v12 * v21;
                    if (!(v21 > v23)) {
                        v22 = 0;
                    } else {
                        v24 = v_shuffle32x4((uint128_t)as_u32(v21), (uint128_t)as_u32(v21), 0, 0, 0, 0);
                        v25 = rcpps(v24);
                        v22 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v25, v24, u128(0xbf800000bf800000, 0xbf800000bf800000)), v25, v_fneg32x4(v25)), v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v23), (uint128_t)as_u32(v23), 0, 0, 0, 0), v16), v16);
                    }
                }
                *(uint128_t *)v15 = v22;
                v10 = *(ptr_u *)v3;
            }
        L_b18:
            *(uint128_t *)v10 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_t *)((void *)v10 + 32), *(uint128_u *)v10);
        } else {
            v26 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v5), (uint128_t)as_u32(v5), 0, 0, 0, 0), *(uint128_u *)((void *)v6 + 32));
            v27 = *(uint128_t *)v6;
            v28 = v7 > 0.0f;
            if (!v28) {
                v29 = v_fadd32x4(v26, v27);
                local_108 = v27;
                local_f8 = v29;
                v30 = sub_140682960(&local_108, &local_f8, &local_e8);
                v6 = *(ptr_u *)v3;
                if ((uint8_t)v30 == 0) {
                    *(uint128_t *)v6 = v29;
                    goto continue_b6;
                }
                v9 = v6->f0xb6_8;
            }
            v6->f0xb6_8 = v9 | 2;
            v31 = *(uint64_u *)v3 + 182;
            *(uint8_t *)v31 = *(uint8_t *)v31 | 4;
            v32 = (struct s_14115ce40_36 *)sub_140f177d0(a1->f0x280_32, a1->f0x284_32);
            if (v32 == NULL) {
                v33 = 0x3f000000;
            } else {
                v34 = (struct s_14115ce40_37 *)v32->f0x10_64;
                if (v34->f0x1ec_8 != 1) {
                    v33 = 0x3f000000;
                } else {
                    v35 = v34->f0x1e4_f32;
                    v33 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v35 < 0.01f), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v35)), 0, 32));
                }
            }
            v36 = *(uint64_u *)v3 + 32;
            *(uint128_t *)v36 = v_fmul32x4(v_shuffle32x4((uint128_t)v33, (uint128_t)v33, 0, 0, 0, 0), *(uint128_u *)v36);
            v37 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = rsqrtps(v39);
            v41 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v39) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v40, v40), v39), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v40, v40), v39));
            if (!(v41 > 0.0f)) goto continue_b6;
            if (!v28) {
                *(uint128_t *)*(uint64_u *)v3 = local_e8;
            }
            v42 = *(ptr_u *)v3;
            v43 = *(uint128_t *)v42;
            v44 = v_fsub32x4(v43, v27);
            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
            v47 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)));
            v48 = as_f32(rsqrtss(as_u32(v47)));
            v49 = v5 * (1.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v47) & as_u32(f32_fma(f32_fma(-0.5f, v48 * v48 * v47, 0.5f), v48, v48) * v47)) / v41);
            if (v49 > 0.0f) {
                *(uint128_t *)v42 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v49), (uint128_t)as_u32(v49), 0, 0, 0, 0), *(uint128_u *)(v42 + 32), v43);
            }
        }
    continue_b6:
        v50 = *(ptr_u *)v3;
        v51 = v50->f0xa0_f32;
        v52 = -0.5f * v50->f0x90_f32;
        v50->f0xa4_f32 = v51;
        v53 = v50->f0xa8_f32;
        v50->f0xa0_f32 = f32_fma(as_f32((uint32_t)as_u128(exp2f(v5 / v52))), v51 - v53, v53);
        sub_14115d380(v50);
        v2 = v2 + 1;
    } while (v2 < (int32_t)a1->f0x1f0_32);
    return;
}

void sub_14115d310(struct s_14115d350_0 *a1)
{
    (void)((uint8_t)sub_14115d350(a1) == 0);
    return;
}

int8_t sub_14115d350(struct s_14115d350_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL && a1->f0x30_8 == 3) {
        v1 = sub_144e238f0(a1->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return 1;
        }
    }
    return 0;
}

void sub_14115d380(void *a1)
{
    void *v1, *v2;

    if (__builtin_expect(!!(((a1 == NULL) | ((uint8_t)sub_145254c50(0) ^ 1)) != 0), 1)) {
        return;
    }
    v1 = (void *)sub_144e76200();
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 16))(v1, 1, 0)   != 0 || *(int8_t *)&g_14ab75da8 < 0) {
        return;
    }
    if (__builtin_expect(!!(*(uint64_u *)&g_148759b78 == (uint64_t)a1), 0)) {
        v2 = (void *)&g_148759b50;
    } else if (*(uint64_u *)&g_148759ba8 == (uint64_t)a1) {
        v2 = (void *)&g_148759b80;
    } else if (*(uint64_u *)&g_148759bd8 == (uint64_t)a1) {
        v2 = (void *)&g_148759bb0;
    } else if (*(uint64_u *)&g_148759c08 == (uint64_t)a1) {
        v2 = (void *)&g_148759be0;
    } else if (*(uint64_u *)&g_148759c38 == (uint64_t)a1) {
        v2 = (void *)&g_148759c10;
    } else if (*(uint64_u *)&g_148759c68 == (uint64_t)a1) {
        v2 = (void *)&g_148759c40;
    } else if (*(uint64_u *)&g_148759c98 == (uint64_t)a1) {
        v2 = (void *)&g_148759c70;
    } else {
        if (*(uint64_u *)&g_148759cc8 != (uint64_t)a1) {
            return;
        }
        v2 = (void *)&g_148759ca0;
    }
    *(uint128_t *)(v2 + 16) = *(uint128_t *)a1;
    return;
}

int32_t sub_14115d470(struct s_14115d470_0 *a1, struct s_14115d470_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    int32_t v1, v46, v62, v190;
    struct s_14115d470_47 *v2;
    uint8_t v3;
    uint32_t v4, v14, v71, v87, v137, v144, v158, v169, v197;
    uint64_t v5, v9, v16, v17, v18, v19, v20, v21, v50, v59, v60, v61, v63, v65, v68, v85, v86, v88, v90,
        v94, v96, v104, v109, v110, v111, v113, v114, v115, v116, v117, v118, v119, v121, v122, v123,
        v124, v125, v126, v127, v130, v131, v133, v138, v139, v141, v142, v145, v151, v153, v154, v157,
        v161, v162, v163, v166, v167, v168, v170, v182, v184, v189, v191, v194, v198, v216, v218, v223,
        v226, v227, v228;
    v256_t v6, v7, v8, v10, v11, v74, v75, v76, v78, v79, v98, v99, v147, v171, v172, v173, v174, v175,
        v176, v199, v200, v201, v202, v203, v204;
    struct s_14115d470_51 *v12;
    struct s_14115d470_52 *v13;
    bool v15;
    struct s_14115d470_53 *v22, *v51;
    void *v23, *v49, *v66, *v70, *v72, *v73, *v77, *v92, *v97, *v100, *v103, *v107, *v112, *v120, *v140,
        *v146, *v148, *v149, *v152, *v155, *v156, *v165, *v177, *v180, *v186, *v205, *v214, *v220;
    uint128_t v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41,
        v42, v43, v44, v45, v47, v48, v52, v53, v54, v55, v57, v58, v67, v81, v82, v83, v84, v108, v134,
        v135, v178, v179, v206, v207, v209, v210, v211, v212, v213;
    struct s_14115d470_56 *v56;
    int64_t v64, v69, v106, v192, v224;
    struct s_14115d470_59 *v80;
    uint16_t v89, v128, v132, v136, v143, v150, v183, v217;
    struct s_14115d470_64 *v91, *v93;
    struct s_14115d470_61 *v95;
    struct s_14115d470_65 *v101;
    struct s_14115d470_63 *v102;
    struct s_14115d470_67 *v105;
    struct s_14115d470_68 *v129;
    struct s_14115d470_32 *v159, *v164, *v181;
    struct s_14115d470_33 *v160, *v185, *v187;
    struct s_14115d470_36 *v188;
    struct s_14115d470_37 *v193;
    struct s_14115d470_41 *v195;
    struct s_14115d470_40 *v196;
    struct s_14115d470_42 *v208, *v215;
    struct s_14115d470_46 *v219, *v221;
    struct s_14115d470_44 *v222;
    struct s_14115d470_45 *v225;
    uint8_t local_5ae8[40];
    uint8_t local_5ac0[88];
    uint8_t local_5a68[1045];
    uint8_t local_5648[400];
    uint8_t local_54b8[56];
    uint8_t local_5288[12];
    uint8_t local_4e58[1072];
    uint8_t local_4a28[1072];
    uint8_t local_45f8[1072];
    uint8_t local_41c8[1072];
    uint8_t local_3d98[1072];
    uint8_t local_3968[1072];
    uint8_t local_3538[1072];
    uint8_t local_3108[1072];
    uint8_t local_2cd8[1072];
    uint8_t local_28a8[1072];
    uint8_t local_2478[1072];
    uint8_t local_2048[1072];
    uint8_t local_1c18[1072];
    uint8_t local_17e8[40];
    uint8_t local_17c0[1024];
    uint8_t local_13c0[120];
    uint8_t local_1348[96];
    uint8_t local_12e8[40];
    uint8_t local_12c0[1133];
    uint8_t local_e48[400];
    uint8_t local_cb8[572];
    uint8_t local_a78[40];
    uint8_t local_a50[1024];
    uint8_t local_650[109];
    uint8_t local_5d8[400];
    uint8_t local_448[572];
    uint8_t local_208[12];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a8[32];
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[32];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[80];
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = a1->f0x1f0_32;
    *(ptr_u *)&local_e8[56] = a2;
    *(ptr_u *)&local_e8[72] = a1;
    if (__builtin_expect(!!(v1 > 1), 0)) {
        v2 = (struct s_14115d470_47 *)a1->f0x60_64;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v3 = *(float_u *)(*(uint64_u *)(v2->f0x28_64 + 16) + 308) > 1e-6f;
        }
        *(uint32_u *)&local_e48[368] = 0;
        *(uint128_u *)&local_e48[376] = 0;
        *(ptr_u *)&local_e48[392] = local_cb8;
        *(uint32_u *)&local_e48[384] = 6;
        *(uint64_u *)&local_cb8[48] = 128;
        *(uint32_u *)&local_cb8[568] = 0;
        sub_14115f7c0(local_5ae8);
        if (*(uint8_t *)(*(uint64_u *)local_5ae8 + 30) != 3) {
            memcpy(local_12e8, local_5ae8, 1424);
        } else {
            v4 = *(uint32_u *)&local_5ae8[36];
            *(v256_u *)local_12e8 = *(v256_u *)local_5ae8;
            *(uint64_u *)&local_12e8[32] = 256;
            if (v4 != 0) {
                v5 = (uint64_t)v4 << 2;
                if (v4 >= 257) {
                    *(uint32_u *)&local_12e8[32] = v4;
                }
                memcpy(local_12c0, local_5ac0, v5);
                *(uint32_u *)&local_12e8[36] = v4;
            }
            v6 = *(v256_u *)&local_5a68[936];
            v7 = *(v256_u *)&local_5a68[1013];
            v8 = *(v256_u *)&local_5a68[1000];
            v9 = *(uint64_u *)&local_5648[32];
            *(v256_u *)&local_12c0[1056] = *(v256_u *)&local_5a68[968];
            v10 = *(v256_u *)local_5648;
            *(v256_u *)&local_12c0[1101] = v7;
            *(v256_u *)&local_12c0[1088] = v8;
            *(v256_u *)&local_12c0[1024] = v6;
            *(uint64_u *)&local_e48[32] = v9;
            *(v256_u *)local_e48 = v10;
            memcpy(&local_e48[48], &local_5648[48], 144);
            v11 = *(v256_u *)&local_5648[204];
            *(v256_u *)&local_e48[192] = *(v256_u *)&local_5648[192];
            *(v256_u *)&local_e48[204] = v11;
            a2 = *(ptr_u *)&local_e8[56];
        }
        *(ptr_u *)local_12e8 = local_e48;
        sub_1400e9fd0(local_5648);
        v12 = *(ptr_u *)&local_e8[72];
        sub_14115f110(v12, local_12e8, 0);
        *(uint8_t *)&local_12c0[1125] = 1;
        v13 = (struct s_14115d470_52 *)sub_144febb80(local_12e8);
        v13->f0xeb_8 = 0;
        *(ptr_u *)&local_e8[64] = v13;
        v14 = v12->f0x1f0_32;
        v15 = v3 == 0;
        if (v15) {
            if (v14 == 0) {
                v16 = 0;
                v17 = (uint64_t)local_5ae8;
            } else {
                v18 = ((uint64_t)v14 << 4) + ((uint64_t)v14 << 6);
                __chkstk();
                v16 = (uint64_t)local_5ae8 - v18;
                v17 = v16;
            }
            *(uint64_u *)local_208 = v16;
            local_1f8 = 0;
            *(uint32_u *)&local_208[8] = v14;
            sub_142515930(*(uint64_u *)&local_e8[64], local_208, &local_1f8);
            a2 = *(ptr_u *)&local_e8[56];
        } else if (v14 == 0) {
            v17 = (uint64_t)local_5ae8;
        } else {
            v19 = ((uint64_t)v14 << 5) + ((uint64_t)v14 << 6);
            __chkstk();
            v17 = (uint64_t)local_5ae8 - v19;
            v20 = v17;
            do {
                *(uint128_u *)(v20 + 10) = 0;
                *(uint128_u *)v20 = 0;
                v21 = v20 + 31;
                *(uint8_t *)v21 = *(uint8_t *)v21 & 0xc0;
                *(v256_u *)(v20 + 48) = v256(0, 0, 0, 0);
                *(uint64_u *)(v20 + 80) = 0;
                *(uint8_t *)(v20 + 30) = 9;
                v20 = v20 + 96;
            } while (v20 != (uint64_t)local_5ae8);
            v22 = *(ptr_u *)&local_e8[64];
            v22->f0xd0_32 = *(uint8_t *)(v17 + 30);
            v22->f0xc8_32 = 96;
            v22->f0xc0_64 = v17;
            v22->f0xe9_8 = v14;
            v22->f0xd8_64 = 0;
            v22->f0xe0_32 = 0;
        }
        v23 = *(ptr_u *)(*(uint64_u *)&local_e8[72] + 368);
        v24 = *(uint128_t *)(v23 + 16);
        v25 = v_fsub32x4(*(uint128_t *)v23, v24);
        v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = rsqrtps(v28);
        v30 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29), v25);
        v31 = v_shuffle32x4(v30, v30, 1, 2, 4, 7);
        v32 = v_shuffle32x4(v30, v30, 2, 0, 5, 7);
        v33 = v_fmuladd32x4(v_fneg32x4(v32), 0x3f80000000000000, v_fmul32x4(v31, 0x3f800000));
        v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v36) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            v30 = 0x3f80000000000000;
            v37 = 0x3f800000;
            v38 = u128(0x3f800000, 0x0);
        } else {
            v39 = rsqrtps(v36);
            v37 = v_fmul32x4(v33, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v36, v_fmul32x4(v39, v39)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39));
            v38 = v_fmuladd32x4(v_fneg32x4(v31), v_shuffle32x4(v37, v37, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v37, v37, 1, 2, 4, 7), v32));
        }
        v40 = v_shuffle32x4(v30, 0, 0, 4, 1, 5);
        v41 = v_shuffle32x4(v37, v38, 0, 4, 1, 5);
        v42 = (uint32_t)v24;
        v43 = v_shuffle32x4(v_shuffle32x4(v37, v38, 2, 6, 3, 7), v_shuffle32x4(v30, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v44 = v_shuffle32x4(v41, v40, 0, 4, 1, 5);
        v45 = v_shuffle32x4(v41, v40, 2, 6, 3, 7);
        v46 = *(uint32_u *)(*(uint64_u *)&local_e8[72] + 496);
        v47 = v_fmuladd32x4(v43, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v45, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v42, v42, 0, 0, 0, 0), v44)));
        if (v46 < 1) {
            v48 = v47;
        } else {
            v49 = *(ptr_u *)&local_e8[72];
            v50 = 0;
            v48 = v47;
            do {
                v51 = *(ptr_u *)(v49 + (v50 << 3) + 368);
                v50 = v50 + 1;
                v52 = v51->f0x0_32;
                v53 = v51->f0x4_32;
                v54 = v51->f0x8_32;
                v55 = v_fmuladd32x4(v43, v_shuffle32x4(v54, v54, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v44)));
                v47 = v_fmin_x86_32x4(v47, v55);
                v48 = v_fmax_x86_32x4(v48, v55);
            } while ((uint64_t)v46 != v50);
        }
        v56 = *(ptr_u *)&local_e8[64];
        v56->f0xb0_32 = 4;
        *(uint128_t *)((void *)v56 + 48) = v37;
        *(uint128_t *)((void *)v56 + 64) = v30;
        *(uint128_t *)((void *)v56 + 80) = v38;
        v57 = v_fmul32x4(v_fadd32x4(v47, v48), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v58 = (uint32_t)v57;
        *(uint128_t *)((void *)v56 + 96) = v_fmuladd32x4(v38, v_shuffle32x4(v57, v57, 2, 2, 6, 6), v_fmuladd32x4(v30, v_shuffle32x4(v57, v57, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v37)));
        *(uint128_t *)((void *)v56 + 112) = v_fsub32x4(v48, v57);
        v59 = 0;
        do {
            v60 = (uint64_t)local_5a68 + v59;
            v61 = v60 - 80;
            *(uint64_u *)(v60 - 128) = v61;
            *(uint128_u *)(v60 - 120) = 0;
            *(uint64_u *)(v60 - 104) = 0x10ffffffff;
            *(uint32_u *)(v60 - 96) = 0;
            *(uint8_t *)(v60 - 92) = 0;
            *(v256_u *)(v60 - 64) = v256(0, 0, 0, 0);
            *(v256_u *)v61 = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 - 48) = 0xffffffff00000000;
            *(uint16_u *)(v60 - 40) = 0xffff;
            *(v256_u *)v60 = v256(0, 0, 0, 0);
            *(v256_u *)(v60 - 16) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 16) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 24) = 0xffff;
            *(v256_u *)(v60 + 64) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 80) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 88) = 0xffff;
            *(v256_u *)(v60 + 128) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 112) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 144) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 152) = 0xffff;
            *(v256_u *)(v60 + 192) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 176) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 208) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 216) = 0xffff;
            *(v256_u *)(v60 + 256) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 240) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 272) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 280) = 0xffff;
            *(v256_u *)(v60 + 320) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 304) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 336) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 344) = 0xffff;
            *(v256_u *)(v60 + 384) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 368) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 400) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 408) = 0xffff;
            *(v256_u *)(v60 + 448) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 432) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 464) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 472) = 0xffff;
            *(v256_u *)(v60 + 512) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 496) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 528) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 536) = 0xffff;
            *(v256_u *)(v60 + 576) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 560) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 592) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 600) = 0xffff;
            *(v256_u *)(v60 + 640) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 624) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 656) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 664) = 0xffff;
            *(v256_u *)(v60 + 704) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 688) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 720) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 728) = 0xffff;
            *(v256_u *)(v60 + 768) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 752) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 784) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 792) = 0xffff;
            *(v256_u *)(v60 + 832) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 816) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 848) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 856) = 0xffff;
            *(v256_u *)(v60 + 896) = v256(0, 0, 0, 0);
            *(v256_u *)(v60 + 880) = v256(0, 0, 0, 0);
            *(uint64_u *)(v60 + 912) = 0xffffffff00000000;
            *(uint16_u *)(v60 + 920) = 0xffff;
            v59 = v59 + 1072;
        } while (v59 != 0x4300);
        v62 = *(uint32_u *)(*(uint64_u *)&local_e8[72] + 496);
        if (v15) {
            if (v62 < 1) {
                v63 = (uint64_t)local_12e8;
            } else {
                *(uint64_u *)&local_e8[64] = sub_14010a570(local_a78);
                v64 = 0;
                v65 = (uint64_t)local_5ae8;
                do {
                    *(uint32_u *)&local_5d8[368] = 0;
                    *(uint128_u *)&local_5d8[376] = 0;
                    *(ptr_u *)&local_5d8[392] = local_448;
                    *(uint32_u *)&local_5d8[384] = 6;
                    *(uint64_u *)&local_448[48] = 128;
                    *(uint32_u *)&local_448[568] = 0;
                    sub_1425159f0(local_a78);
                    v66 = *(ptr_u *)(*(uint64_u *)&local_e8[72] + (v64 << 3) + 368);
                    v67 = *(uint128_t *)(v66 + 16);
                    local_108 = *(uint128_t *)v66;
                    local_118 = v67;
                    sub_140682df0(*(uint64_u *)&local_e8[64], &local_118, &local_108);
                    sub_144f65410(local_a78, v65);
                    sub_142515b00(local_12e8, local_a78);
                    *(uint64_u *)&local_448[48] = 128;
                    *(uint32_u *)&local_5d8[388] = 0;
                    v68 = *(uint64_u *)&local_5d8[392];
                    if (__builtin_expect(!!((uint64_t)local_448 != v68 && v68 != 0), 1)) {
                        sub_144d9c130(v68);
                    }
                    *(uint32_u *)&local_5d8[384] = 6;
                    *(uint64_u *)&local_5d8[392] = 0;
                    sub_144f67c80(local_a78);
                    v64 = v64 + 1;
                    v65 = v65 + 1072;
                } while (v64 < *(int32_u *)(*(uint64_u *)&local_e8[72] + 496));
                v63 = (uint64_t)local_a78;
                a2 = *(ptr_u *)&local_e8[56];
            }
        } else if (v62 < 1) {
            v63 = (uint64_t)local_12e8;
        } else {
            *(ptr_u *)&local_e8[40] = local_650;
            *(ptr_u *)&local_e8[48] = local_13c0;
            *(ptr_u *)&local_e8[32] = local_1348;
            *(uint64_u *)&local_e8[24] = sub_14010a570(local_a78);
            v69 = 0;
            do {
                *(uint32_u *)&local_5d8[368] = 0;
                *(uint128_u *)&local_5d8[376] = 0;
                *(ptr_u *)&local_5d8[392] = local_448;
                *(uint32_u *)&local_5d8[384] = 6;
                *(uint64_u *)&local_448[48] = 128;
                *(uint32_u *)&local_448[568] = 0;
                sub_14115f760(local_17e8);
                if (*(uint8_t *)(*(uint64_u *)local_17e8 + 30) != 3) {
                    memcpy(local_a78, local_17e8, 1280);
                    v70 = *(ptr_u *)&local_e8[72];
                } else {
                    v71 = *(uint32_u *)&local_17e8[36];
                    v70 = *(ptr_u *)&local_e8[72];
                    *(v256_u *)local_a78 = *(v256_u *)local_17e8;
                    *(uint64_u *)&local_a78[32] = 256;
                    if (v71 != 0) {
                        if (v71 >= 257) {
                            *(uint32_u *)&local_a78[32] = v71;
                        }
                        memcpy(local_a50, local_17c0, (uint64_t)v71 << 2);
                        *(uint32_u *)&local_a78[36] = v71;
                    }
                    v72 = *(ptr_u *)&local_e8[48];
                    v73 = *(ptr_u *)&local_e8[32];
                    v74 = *(v256_u *)v72;
                    v75 = *(v256_u *)(v72 + 32);
                    v76 = *(v256_u *)(v72 + 64);
                    v77 = *(ptr_u *)&local_e8[40];
                    *(v256_u *)(v77 + 77) = *(v256_u *)(v72 + 77);
                    *(v256_u *)(v77 + 64) = v76;
                    *(v256_u *)(v77 + 32) = v75;
                    *(v256_u *)v77 = v74;
                    v78 = *(v256_u *)v73;
                    v79 = *(v256_u *)(v73 + 32);
                    *(v256_u *)&local_5d8[64] = *(v256_u *)(v73 + 64);
                    *(v256_u *)&local_5d8[32] = v79;
                    *(v256_u *)local_5d8 = v78;
                }
                *(ptr_u *)local_a78 = local_5d8;
                v80 = *(ptr_u *)(v70 + (v69 << 3) + 368);
                v81 = v80->f0xa0_32;
                v82 = v80->f0xa4_32;
                v83 = *(uint128_t *)v80;
                v84 = *(uint128_t *)((void *)v80 + 16);
                *(uint128_t *)local_17e8 = v_shuffle32x4(v81, v81, 0, 0, 0, 0);
                local_128 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
                *(uint128_t *)local_e8 = v83;
                local_f8 = v84;
                *(ptr_u *)(v17 - 16) = local_17e8;
                sub_140da2d70(*(uint64_u *)&local_e8[24], &local_f8, local_e8, &local_128, __unset(stack_28));
                v85 = (uint64_t)local_5a68 + v69 * 1072;
                v86 = v85 - 128;
                v87 = *(uint32_u *)(v85 - 96);
                *(uint64_u *)&local_5d8[376] = v86;
                if (__builtin_expect(!!(v87 == 3), 0)) {
                    sub_144e710b0(v86);
                }
                v88 = *(uint64_u *)v86;
                if (v88 == 0) {
                    sub_144ec6720();
                    v89 = *(uint16_u *)(v85 - 100);
                    v90 = (uint32_t)v89 << 6;
                    v91 = (struct s_14115d470_64 *)sub_144f97130(v90);
                    if (__builtin_expect(!!(v89 != 0 && v91 != NULL), 1)) {
                        v92 = (void *)v91 + v90;
                        v93 = v91;
                        do {
                            *(v256_u *)((void *)v93 + 16) = v256(0, 0, 0, 0);
                            *(v256_u *)v93 = v256(0, 0, 0, 0);
                            v93->f0x20_64 = 0xffffffff00000000;
                            v93->f0x28_16 = 0xffff;
                            v93 = (void *)v93 + 64;
                        } while (v93 != v92);
                    }
                    *(ptr_u *)v86 = v91;
                    sub_144ec6670();
                    *(uint8_t *)(v85 - 92) = 1;
                    v88 = *(uint64_u *)v86;
                }
                sub_144f65500(*(uint64_u *)local_a78, v88, *(uint16_u *)(v85 - 100), 0);
                *(uint64_u *)(*(uint64_u *)local_a78 + 16) = v86;
                v94 = sub_14010a570(local_a78);
                v95 = *(ptr_u *)&local_e8[64];
                v96 = v95->f0xe8_8;
                v97 = (void *)v95->f0xc0_64;
                v95->f0xe8_8 = v96 + 1;
                v98 = *(v256_u *)v94;
                v99 = *(v256_u *)(v94 + 32);
                v100 = v97 + ((uint32_t)(v96 * 3) << 5);
                *(v256_u *)(v100 + 64) = *(v256_u *)(v94 + 64);
                *(v256_u *)(v100 + 32) = v99;
                *(v256_u *)v100 = v98;
                if (*(uint8_t *)&local_650[102] == 1 && *(uint32_u *)(*(uint64_u *)&local_e8[64] + 224) != 0) {
                    v101 = *(ptr_u *)&local_e8[64];
                    *(uint128_u *)(v101->f0xd8_64 + ((uint64_t)((uint32_t)v101->f0xe8_8 - 1) << 4)) = *(uint128_t *)&local_650[8];
                }
                *(uint64_u *)&local_448[48] = 128;
                *(uint32_u *)&local_5d8[388] = 0;
                v102 = *(ptr_u *)&local_e8[72];
                v103 = *(ptr_u *)&local_5d8[392];
                if (__builtin_expect(!!((void *)local_448 != v103 && v103 != NULL), 1)) {
                    sub_144d9c130(v103);
                }
                *(uint32_u *)&local_5d8[384] = 6;
                *(uint64_u *)&local_5d8[392] = 0;
                sub_144f67c80(local_a78);
                v69 = v69 + 1;
            } while (v69 < (int32_t)v102->f0x1f0_32);
            v63 = (uint64_t)local_448;
        }
        v104 = sub_1400d0610(local_12e8, 0);
        v105 = *(ptr_u *)&local_e8[72];
        *(uint8_t *)&local_e8[64] = v104;
        if ((uint8_t)v104 != 0 && (int32_t)v105->f0x1f0_32 >= 1) {
            v106 = 0;
            do {
                v107 = *(ptr_u *)((void *)v105 + (v106 << 3) + 368);
                v63 = a2->f0x8_64 + v106 * 1232;
                v108 = v_fsub32x4(*(uint128_t *)v107, *(uint128_u *)(v107 + 16));
                sub_144e71130(*(uint32_u *)(v63 + 1176));
                v109 = v63 + 1182;
                *(uint16_u *)v109 = 0;
                v110 = v63 + 1184;
                *(uint32_u *)v110 = 0;
                v111 = v63 + 1152;
                v112 = *(ptr_u *)v111;
                if (v112 != NULL) {
                    v113 = v63 + 1180;
                    memset(v112, 0, (uint32_t)*(uint16_u *)v113 << 6);
                    if (*(uint16_u *)v113 != 0) {
                        v114 = 0;
                        v115 = 42;
                        do {
                            v114 = v114 + 1;
                            v116 = *(uint64_u *)v111 + v115;
                            *(uint64_u *)(v116 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v116 = 0;
                            *(uint16_u *)(v116 - 2) = 0xffff;
                            v115 = v115 + 64;
                        } while (v114 < *(uint16_u *)v113);
                    }
                }
                sub_144e71130(*(uint32_u *)(v63 + 1216));
                v117 = v63 + 1222;
                *(uint16_u *)v117 = 0;
                v118 = v63 + 1224;
                *(uint32_u *)v118 = 0;
                v119 = v63 + 1192;
                v120 = *(ptr_u *)v119;
                if (v120 != NULL) {
                    v121 = v63 + 1220;
                    memset(v120, 0, (uint32_t)*(uint16_u *)v121 << 6);
                    if (*(uint16_u *)v121 != 0) {
                        v122 = 0;
                        v123 = 42;
                        do {
                            v122 = v122 + 1;
                            v124 = *(uint64_u *)v119 + v123;
                            *(uint64_u *)(v124 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v124 = 0;
                            *(uint16_u *)(v124 - 2) = 0xffff;
                            v123 = v123 + 64;
                        } while (v122 < *(uint16_u *)v121);
                    }
                }
                *(uint64_u *)&local_e8[16] = v106;
                *(uint64_u *)&local_e8[24] = v111;
                *(uint64_u *)&local_e8[48] = v119;
                v125 = (uint64_t)local_5a68 + v106 * 1072;
                v126 = v125 - 128;
                v127 = v125 - 98;
                v128 = *(uint16_u *)v127;
                *(uint64_u *)&local_e8[40] = v117;
                *(uint64_u *)&local_e8[32] = v118;
                if (v128 != 0) {
                    v129 = *(ptr_u *)&g_14abbf348;
                    v130 = 32;
                    v131 = 0;
                    v132 = v128;
                    do {
                        v133 = *(uint64_u *)v126 + v130;
                        v134 = v_shuffle32x4(v_fmul32x4(v108, *(uint128_u *)(v133 - 16)), 0, 0, 1, 2, 7);
                        v135 = v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7));
                        if (__builtin_expect(!!((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) != 0), 0)) {
                            v136 = *(uint16_u *)v117;
                            if (v136 == *(uint16_u *)(v63 + 1220)) goto continue_b137;
                            v137 = *(uint32_u *)v133;
                            v138 = v129->f0x28_64 + ((uint32_t)(uint16_t)v137 << 4);
                            if (*(uint16_u *)(v138 + 8) != (uint16_t)(v137 >> 16)) goto continue_b137;
                            if (*(uint64_u *)v138 == 0) goto continue_b137;
                            v139 = v136;
                            v140 = *(ptr_u *)&local_e8[48];
                            v141 = *(uint64_u *)&local_e8[40];
                            v142 = *(uint64_u *)&local_e8[32];
                        } else {
                            v143 = *(uint16_u *)v109;
                            if (v143 == *(uint16_u *)(v63 + 1180)) goto continue_b137;
                            v144 = *(uint32_u *)v133;
                            v145 = v129->f0x28_64 + ((uint32_t)(uint16_t)v144 << 4);
                            if (*(uint16_u *)(v145 + 8) != (uint16_t)(v144 >> 16)) goto continue_b137;
                            if (*(uint64_u *)v145 == 0) goto continue_b137;
                            v139 = v143;
                            v140 = *(ptr_u *)&local_e8[24];
                            v141 = v109;
                            v142 = v110;
                        }
                        v146 = *(ptr_u *)v140;
                        *(uint16_u *)v141 = v139 + 1;
                        v147 = *(v256_u *)(v133 - 32);
                        v148 = v146 + ((uint32_t)(uint16_t)v139 << 6);
                        *(v256_u *)(v148 + 32) = *(v256_u *)v133;
                        *(v256_u *)v148 = v147;
                        *(uint32_u *)v142 = 4;
                        v132 = *(uint16_u *)v127;
                    continue_b137:
                        v131 = v131 + 1;
                        v130 = v130 + 64;
                    } while (v131 < v132);
                    a2 = *(ptr_u *)&local_e8[56];
                }
                v149 = *(ptr_u *)&local_e8[32];
                *(uint32_u *)v110 = 4;
                *(uint32_u *)v149 = 4;
                v150 = *(uint16_u *)*(uint64_u *)&local_e8[40];
                if (v150 == 0) goto continue_14115ee55;
                v151 = (uint32_t)v150 << 6;
                v152 = *(ptr_u *)*(uint64_u *)&local_e8[48];
                v153 = 0;
                do {
                    v154 = (uint64_t)v152 + v153 + 44;
                    *(float_u *)v154 = 1.0f - *(float_u *)v154;
                    v153 = v153 + 64;
                } while (v151 != v153);
            continue_14115ee55:
                v155 = *(ptr_u *)&local_e8[24];
                *(uint64_u *)local_1a8 = 0;
                *(ptr_u *)&local_1a8[8] = (void *)sub_14115f740;
                *(uint128_u *)&local_1a8[16] = 0;
                sub_14115f0d0(*(uint64_u *)v155, *(uint16_u *)v109, local_1a8);
                v156 = *(ptr_u *)&local_e8[48];
                *(uint64_u *)local_188 = 0;
                *(ptr_u *)&local_188[8] = (void *)sub_14115f750;
                *(uint128_u *)&local_188[16] = 0;
                sub_14115f0d0(*(uint64_u *)v156, *(uint16_u *)*(uint64_u *)&local_e8[40], local_188);
                v105 = *(ptr_u *)&local_e8[72];
                v106 = *(uint64_u *)&local_e8[16] + 1;
            } while (v106 < (int32_t)v105->f0x1f0_32);
        }
        sub_144e510e0(local_1c18);
        sub_144e510e0(local_2048);
        sub_144e510e0(local_2478);
        sub_144e510e0(local_28a8);
        sub_144e510e0(local_2cd8);
        sub_144e510e0(local_3108);
        sub_144e510e0(local_3538);
        sub_144e510e0(local_3968);
        sub_144e510e0(local_3d98);
        sub_144e510e0(local_41c8);
        sub_144e510e0(local_45f8);
        sub_144e510e0(local_4a28);
        sub_144e510e0(local_4e58);
        sub_144e510e0(local_5288);
        sub_144e510e0(&local_5a68[944]);
        sub_144e510e0(local_5ae8);
        *(uint64_u *)&local_cb8[48] = 128;
        *(uint32_u *)&local_e48[388] = 0;
        v157 = *(uint64_u *)&local_e48[392];
        if (__builtin_expect(!!((uint64_t)local_cb8 != v157 && v157 != 0), 1)) {
            sub_144d9c130(v157);
        }
        *(uint32_u *)&local_e48[384] = 6;
        *(uint64_u *)&local_e48[392] = 0;
        sub_144f67c80(local_12e8);
        v158 = (v63 & 0xffffffffffffff00) | *(uint8_t *)&local_e8[64];
    } else {
        v159 = (struct s_14115d470_32 *)a2->f0x8_64;
        sub_144e71130(v159->f0x498_32);
        v159->f0x49e_16 = 0;
        v159->f0x4a0_32 = 0;
        v160 = (struct s_14115d470_33 *)v159->f0x480_64;
        if (v160 != NULL) {
            memset(v160, 0, (uint32_t)v159->f0x49c_16 << 6);
            if (v159->f0x49c_16 != 0) {
                v161 = 0;
                v162 = 42;
                do {
                    v161 = v161 + 1;
                    v163 = v159->f0x480_64 + v162;
                    *(uint64_u *)(v163 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v163 = 0;
                    *(uint16_u *)(v163 - 2) = 0xffff;
                    v162 = v162 + 64;
                } while (v161 < v159->f0x49c_16);
            }
        }
        v164 = (struct s_14115d470_32 *)a2->f0x8_64;
        sub_144e71130(v164->f0x4c0_32);
        v164->f0x4c6_16 = 0;
        v164->f0x4c8_32 = 0;
        v165 = (void *)v164->f0x4a8_64;
        if (v165 != NULL) {
            memset(v165, 0, (uint32_t)v164->f0x4c4_16 << 6);
            if (v164->f0x4c4_16 != 0) {
                v166 = 0;
                v167 = 42;
                do {
                    v166 = v166 + 1;
                    v168 = v164->f0x4a8_64 + v167;
                    *(uint64_u *)(v168 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v168 = 0;
                    *(uint16_u *)(v168 - 2) = 0xffff;
                    v167 = v167 + 64;
                } while (v166 < v164->f0x4c4_16);
            }
        }
        *(uint32_u *)&local_5648[368] = 0;
        *(uint128_u *)&local_5648[376] = 0;
        *(ptr_u *)&local_5648[392] = local_54b8;
        *(uint32_u *)&local_5648[384] = 6;
        *(uint64_u *)&local_54b8[48] = 128;
        *(uint32_u *)&local_5288[8] = 0;
        sub_1451ae520(local_12e8);
        if (*(uint8_t *)(*(uint64_u *)local_12e8 + 30) != 3) {
            memcpy(local_5ae8, local_12e8, 1264);
        } else {
            v169 = *(uint32_u *)&local_12e8[36];
            *(v256_u *)local_5ae8 = *(v256_u *)local_12e8;
            *(uint64_u *)&local_5ae8[32] = 256;
            if (v169 != 0) {
                v170 = (uint64_t)v169 << 2;
                if (v169 >= 257) {
                    *(uint32_u *)&local_5ae8[32] = v169;
                }
                memcpy(local_5ac0, local_12c0, v170);
                *(uint32_u *)&local_5ae8[36] = v169;
            }
            v171 = *(v256_u *)&local_12c0[1024];
            v172 = *(v256_u *)&local_12c0[1101];
            v173 = *(v256_u *)&local_12c0[1088];
            *(v256_u *)&local_5a68[968] = *(v256_u *)&local_12c0[1056];
            v174 = *(v256_u *)local_e48;
            *(v256_u *)&local_5a68[1013] = v172;
            *(v256_u *)&local_5a68[1000] = v173;
            *(v256_u *)&local_5a68[936] = v171;
            v175 = *(v256_u *)&local_e48[32];
            *(v256_u *)local_5648 = v174;
            v176 = *(v256_u *)&local_e48[48];
            *(v256_u *)&local_5648[32] = v175;
            *(v256_u *)&local_5648[48] = v176;
        }
        *(ptr_u *)local_5ae8 = local_5648;
        v177 = (void *)a1->f0x170_64;
        v178 = *(uint128_t *)v177;
        v179 = *(uint128_t *)(v177 + 16);
        v180 = (void *)sub_144febb80(local_5ae8);
        local_1d8 = v178;
        local_1e8 = v179;
        sub_1451ae4b0(v180, &local_1e8, &local_1d8);
        v181 = (struct s_14115d470_32 *)a2->f0x8_64;
        *(ptr_u *)&local_5648[376] = (void *)v181 + 1152;
        if (v181->f0x4a0_32 == 3) {
            sub_144e710b0((void *)v181 + 1152);
        }
        v182 = v181->f0x480_64;
        if (v182 == 0) {
            sub_144ec6720();
            v183 = v181->f0x49c_16;
            v184 = (uint32_t)v183 << 6;
            v185 = (struct s_14115d470_33 *)sub_144f97130(v184);
            if (__builtin_expect(!!(v183 != 0 && v185 != NULL), 1)) {
                v186 = (void *)v185 + v184;
                v187 = v185;
                do {
                    *(v256_u *)((void *)v187 + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v187 = v256(0, 0, 0, 0);
                    v187->f0x20_64 = 0xffffffff00000000;
                    v187->f0x28_16 = 0xffff;
                    v187 = (void *)v187 + 64;
                } while (v187 != v186);
            }
            v181->f0x480_64 = (uint64_t)v185;
            sub_144ec6670();
            v181->f0x4a4_8 = 1;
            v182 = v181->f0x480_64;
        }
        sub_144f65500(*(uint64_u *)local_5ae8, v182, v181->f0x49c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_5ae8 + 16) = (void *)v181 + 1152;
        *(uint8_t *)&local_5a68[1037] = 1;
        v188 = *(ptr_u *)&local_e8[72];
        ((void (*)(FD_ANYARGS))sub_14115f110)(v188, local_5ae8, 0, 0);
        v189 = sub_1400d0610(local_5ae8, 0);
        if ((uint8_t)v189 == 0) {
            v158 = v189;
        } else {
            v190 = v188->f0x1f0_32;
            *(uint8_t *)&local_e8[64] = v189;
            if (v190 >= 1) {
                v191 = 1182;
                v192 = 0;
                do {
                    v193 = *(ptr_u *)&local_e8[56];
                    *(uint64_u *)local_168 = 0;
                    *(ptr_u *)&local_168[8] = (void *)sub_14115f740;
                    *(uint128_u *)&local_168[16] = 0;
                    v194 = v193->f0x8_64 + v191;
                    sub_14115f0d0(*(uint64_u *)(v194 - 30), *(uint16_u *)v194, local_168);
                    v192 = v192 + 1;
                    v191 = v191 + 1232;
                } while (v192 < *(int32_u *)(*(uint64_u *)&local_e8[72] + 496));
            }
            *(uint32_u *)&local_e48[368] = 0;
            *(uint128_u *)&local_e48[376] = 0;
            *(ptr_u *)&local_e48[392] = local_cb8;
            *(uint32_u *)&local_e48[384] = 6;
            *(uint64_u *)&local_cb8[48] = 128;
            *(uint32_u *)&local_cb8[568] = 0;
            sub_1451ae520(local_a78);
            if (*(uint8_t *)(*(uint64_u *)local_a78 + 30) != 3) {
                memcpy(local_12e8, local_a78, 1264);
                v195 = *(ptr_u *)&local_e8[72];
                v196 = *(ptr_u *)&local_e8[56];
            } else {
                v197 = *(uint32_u *)&local_a78[36];
                v196 = *(ptr_u *)&local_e8[56];
                v195 = *(ptr_u *)&local_e8[72];
                *(v256_u *)local_12e8 = *(v256_u *)local_a78;
                *(uint64_u *)&local_12e8[32] = 256;
                if (v197 != 0) {
                    v198 = (uint64_t)v197 << 2;
                    if (v197 >= 257) {
                        *(uint32_u *)&local_12e8[32] = v197;
                    }
                    memcpy(local_12c0, local_a50, v198);
                    *(uint32_u *)&local_12e8[36] = v197;
                }
                v199 = *(v256_u *)local_650;
                v200 = *(v256_u *)&local_650[77];
                v201 = *(v256_u *)&local_650[64];
                *(v256_u *)&local_12c0[1056] = *(v256_u *)&local_650[32];
                v202 = *(v256_u *)local_5d8;
                *(v256_u *)&local_12c0[1101] = v200;
                *(v256_u *)&local_12c0[1088] = v201;
                *(v256_u *)&local_12c0[1024] = v199;
                v203 = *(v256_u *)&local_5d8[32];
                *(v256_u *)local_e48 = v202;
                v204 = *(v256_u *)&local_5d8[48];
                *(v256_u *)&local_e48[32] = v203;
                *(v256_u *)&local_e48[48] = v204;
            }
            *(ptr_u *)local_12e8 = local_e48;
            v205 = (void *)v195->f0x170_64;
            v206 = *(uint128_t *)v205;
            v207 = *(uint128_t *)(v205 + 16);
            v208 = (struct s_14115d470_42 *)v196->f0x8_64;
            if (v208->f0x49e_16 == 8) {
                v209 = v_fsub32x4(v206, v207);
                v210 = v_shuffle32x4(v_fmul32x4(v209, v209), 0, 0, 1, 2, 7);
                v211 = v_fadd32x4(v_shuffle32x4(v210, v210, 0, 2, 4, 6), v_shuffle32x4(v210, v210, 1, 3, 5, 7));
                v212 = v_fadd32x4(v_shuffle32x4(v211, v211, 0, 2, 4, 6), v_shuffle32x4(v211, v211, 1, 3, 5, 7));
                v213 = rsqrtps(v212);
                v206 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v213, v213), v212), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v213, v213), v_fmul32x4(v209, u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)), *(uint128_u *)(v208->f0x480_64 + 448));
            }
            v214 = (void *)sub_144febb80(local_12e8);
            local_1b8 = v207;
            local_1c8 = v206;
            sub_1451ae4b0(v214, &local_1c8, &local_1b8);
            v215 = (struct s_14115d470_42 *)v196->f0x8_64;
            *(ptr_u *)&local_e48[376] = (void *)v215 + 1192;
            if (v215->f0x4c8_32 == 3) {
                sub_144e710b0((void *)v215 + 1192);
            }
            v216 = v215->f0x4a8_64;
            if (__builtin_expect(!!(v216 == 0), 0)) {
                sub_144ec6720();
                v217 = v215->f0x4c4_16;
                v218 = (uint32_t)v217 << 6;
                v219 = (struct s_14115d470_46 *)sub_144f97130(v218);
                if (__builtin_expect(!!(v217 != 0 && v219 != NULL), 1)) {
                    v220 = (void *)v219 + v218;
                    v221 = v219;
                    do {
                        *(v256_u *)((void *)v221 + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v221 = v256(0, 0, 0, 0);
                        v221->f0x20_64 = 0xffffffff00000000;
                        v221->f0x28_16 = 0xffff;
                        v221 = (void *)v221 + 64;
                    } while (v221 != v220);
                }
                v215->f0x4a8_64 = (uint64_t)v219;
                sub_144ec6670();
                v215->f0x4cc_8 = 1;
                v216 = v215->f0x4a8_64;
            }
            sub_144f65500(*(uint64_u *)local_12e8, v216, v215->f0x4c4_16, 0);
            *(ptr_u *)(*(uint64_u *)local_12e8 + 16) = (void *)v215 + 1192;
            *(uint8_t *)&local_12c0[1125] = 1;
            v222 = *(ptr_u *)&local_e8[72];
            ((void (*)(FD_ANYARGS))sub_14115f110)(v222, local_12e8, 1, 0);
            if ((uint8_t)sub_1400d0610(local_12e8, 0) != 0) {
                if ((int32_t)v222->f0x1f0_32 >= 1) {
                    v223 = 1222;
                    v224 = 0;
                    do {
                        v225 = *(ptr_u *)&local_e8[56];
                        *(uint64_u *)local_148 = 0;
                        *(ptr_u *)&local_148[8] = (void *)sub_14115f750;
                        *(uint128_u *)&local_148[16] = 0;
                        v226 = v225->f0x8_64 + v223;
                        sub_14115f0d0(*(uint64_u *)(v226 - 30), *(uint16_u *)v226, local_148);
                        v224 = v224 + 1;
                        v223 = v223 + 1232;
                    } while (v224 < (int32_t)v222->f0x1f0_32);
                }
            }
            *(uint64_u *)&local_cb8[48] = 128;
            *(uint32_u *)&local_e48[388] = 0;
            v227 = *(uint64_u *)&local_e48[392];
            if (__builtin_expect(!!((uint64_t)local_cb8 != v227 && v227 != 0), 0)) {
                sub_144d9c130(v227);
            }
            *(uint32_u *)&local_e48[384] = 6;
            *(uint64_u *)&local_e48[392] = 0;
            sub_144f67c80(local_12e8);
            v158 = ((uint64_t)local_cb8 & 0xffffffffffffff00) | *(uint8_t *)&local_e8[64];
        }
        *(uint64_u *)&local_54b8[48] = 128;
        *(uint32_u *)&local_5648[388] = 0;
        v228 = *(uint64_u *)&local_5648[392];
        if ((uint64_t)local_54b8 != v228 && v228 != 0) {
            sub_144d9c130(v228);
        }
        *(uint32_u *)&local_5648[384] = 6;
        *(uint64_u *)&local_5648[392] = 0;
        sub_144f67c80(local_5ae8);
    }
    return v158;
}

void sub_14115f0d0(void *a1, uint16_t a2, void *a3)
{
    uint8_t local_28[32];

    if (a2 != 0) {
        *(v256_u *)local_28 = *(v256_u *)a3;
        sub_14115f210(a1, a1 + ((uint32_t)a2 << 6), a2, local_28);
    }
    return;
}

void sub_14115f110(struct s_14115f110_0 *a1, struct s_14115f110_1 *a2, uint8_t a3)
{
    uint64_t v1, v3, v10;
    uint32_t v2, v5, v6, v7, v8, v9;
    uint8_t v4;
    struct s_14115f110_32 *v11;
    uint8_t local_68[32];
    uint8_t local_48[16];
    uint8_t local_38[16];

    *(uint128_t *)local_48 = 0;
    v1 = a1->f0x48_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        *(uint64_u *)local_48 = v1;
        v2 = 1;
    }
    v3 = a1->f0x58_64;
    if (v3 != 0) {
        *(uint64_u *)(local_68 + ((uint64_t)v2 << 3) + 32) = v3;
        v2 = v2 + 1;
    }
    v4 = a1->f0x270_8;
    v5 = (uint32_t)v4 >> 1;
    v6 = ((uint32_t)v4 & 1) << 5;
    a2->f0x868_32 = v6;
    v7 = v5 & 1;
    v8 = (v4 & 4) == 0 ? v7 : v7 + 224;
    v9 = (v5 & 4) | v8;
    v10 = a2->f0x0_64 + 31;
    *(uint8_t *)v10 = *(uint8_t *)v10 & 0xfc;
    v11 = (struct s_14115f110_32 *)a2->f0x0_64;
    v11->f0x8_64 = ((uint64_t (*)(FD_ANYARGS))sub_1452b3730)(v6, (uint8_t)v7, (uint8_t)v8);
    sub_1451ae770(a2, local_48, v2, v9);
    a2->f0x470_64 = 0x4200e1934c2;
    a2->f0x478_64 = 0x200000;
    a2->f0x480_64 = 0x400000000000;
    if (a3 == 0) {
        *(uint64_u *)local_38 = 0;
        *(ptr_u *)&local_38[8] = (void *)sub_144fddcd0;
        sub_1451ae4e0(a2, local_38);
    }
    return;
}

void sub_14115f210(void *a1, void *a2, uint64_t a3, struct s_14115f210_3 *a4)
{
    uint64_t v1, v5, v12, v14, v15, v18, v25, v26, v29, v44, v46, v47, v50, v57, v58, v59, v62, v71, v72,
        v73, v75, v76, v78;
    void *v2, *v3, *v4, *v9, *v16, *v17, *v19, *v21, *v22, *v24, *v28, *v31, *v34, *v35, *v37, *v48, *v49,
        *v51, *v53, *v54, *v56, *v61, *v64, *v67, *v68, *v69, *v74, *v77, *v81;
    int64_t v6, v7, v8, v11, v13, v27, v33, v39, v40, v41, v42, v43, v45, v60, v66;
    v256_t v10, v20, v23, v30, v32, v36, v38, v52, v55, v63, v65, v70, v79, v80;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[88];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 2048), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14115f840(local_98, a1, a2, a4);
                v3 = *(ptr_u *)local_98;
                v4 = *(ptr_u *)&local_98[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)((uint64_t)v3 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v4)), 0)) {
                    sub_14115f210(a1, v3, a3, a4);
                    v2 = a2;
                    a1 = v4;
                } else {
                    sub_14115f210(v4, a2, a3, a4);
                    v2 = v3;
                    a2 = v3;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 2049) goto L_b1;
            } while (a3 != 0);
        }
        local_a0 = v1 >> 7;
        v5 = (v1 >> 6) - 1;
        *(uint64_u *)&local_98[80] = v5;
        v6 = v5 >> 1;
        *(ptr_u *)&local_98[64] = a1 + (v6 << 6);
        *(ptr_u *)&local_98[72] = a1 + (v5 << 6);
        do {
            v7 = local_a0;
            v8 = v7 - 1;
            *(uint64_u *)local_a8 = v7;
            local_a0 = v8;
            v9 = a1 + (v8 << 6);
            v10 = *(v256_u *)v9;
            *(v256_u *)&local_98[32] = *(v256_u *)(v9 + 32);
            *(v256_u *)local_98 = v10;
            if (v7 <= v6) {
                v11 = local_a0;
                do {
                    v12 = v11 << 1;
                    v13 = v12 + 2;
                    v8 = v12 + 1;
                    v14 = a4->f0x0_64;
                    v15 = a4->f0x8_64;
                    v16 = a1 + (v8 << 6);
                    v17 = a1 + (v13 << 6);
                    if (__builtin_expect(!!(v14 == 0), 0)) {
                        v18 = ((fn_t)v15)(v17, v16);
                    } else {
                        v18 = ((fn_t)v15)(v14, v17, v16);
                    }
                    if ((uint8_t)v18 == 0) {
                        v8 = v13;
                    }
                    v19 = a1 + (v8 << 6);
                    v20 = *(v256_u *)v19;
                    v21 = a1 + (v11 << 6);
                    *(v256_u *)(v21 + 32) = *(v256_u *)(v19 + 32);
                    *(v256_u *)v21 = v20;
                    v11 = v8;
                } while (v11 < v6);
            }
            if (((uint8_t)v1 & 0x40) == 0 && v8 == v6) {
                v22 = *(ptr_u *)&local_98[72];
                v8 = *(uint64_u *)&local_98[80];
                v23 = *(v256_u *)v22;
                v24 = *(ptr_u *)&local_98[64];
                *(v256_u *)(v24 + 32) = *(v256_u *)(v22 + 32);
                *(v256_u *)v24 = v23;
            }
            if (v8 >= *(int64_u *)local_a8) {
                for (;;) {
                    v25 = a4->f0x0_64;
                    v26 = a4->f0x8_64;
                    v27 = (v8 - 1) >> 1;
                    v28 = a1 + (v27 << 6);
                    if (__builtin_expect(!!(v25 == 0), 0)) {
                        v29 = ((fn_t)v26)(v28, local_98);
                    } else {
                        v29 = ((fn_t)v26)(v25, v28, local_98);
                    }
                    if ((uint8_t)v29 == 0) break;
                    v30 = *(v256_u *)v28;
                    v31 = a1 + (v8 << 6);
                    *(v256_u *)(v31 + 32) = *(v256_u *)(v28 + 32);
                    *(v256_u *)v31 = v30;
                    if (__builtin_expect(!!(v27 < *(int64_u *)local_a8), 0)) {
                        v8 = v27;
                        goto continue_b30;
                    }
                    v8 = v27;
                }
            }
        continue_b30:
            v32 = *(v256_u *)local_98;
            v33 = *(uint64_u *)local_a8;
            v34 = a1 + (v8 << 6);
            *(v256_u *)(v34 + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)v34 = v32;
        } while (v33 > 1);
        if (__builtin_expect(!!((int64_t)((uint64_t)a2 - (uint64_t)a1) < 65), 1)) {
            return;
        }
        for (;;) {
            v35 = a2 - 64;
            v36 = *(v256_u *)v35;
            v37 = a2 - 32;
            *(v256_u *)&local_98[32] = *(v256_u *)v37;
            *(v256_u *)local_98 = v36;
            v38 = *(v256_u *)(a1 + 32);
            *(v256_u *)v35 = *(v256_u *)a1;
            *(v256_u *)v37 = v38;
            v39 = (uint64_t)v35 - (uint64_t)a1;
            *(uint64_u *)local_a8 = v39;
            v40 = (v39 >> 6) - 1;
            v41 = v40 >> 1;
            if (v41 < 1) {
                v42 = 0;
            } else {
                v43 = 0;
                do {
                    v44 = v43 << 1;
                    v45 = v44 + 2;
                    v42 = v44 + 1;
                    v46 = a4->f0x0_64;
                    v47 = a4->f0x8_64;
                    v48 = a1 + (v42 << 6);
                    v49 = a1 + (v45 << 6);
                    if (__builtin_expect(!!(v46 == 0), 0)) {
                        v50 = ((fn_t)v47)(v49, v48);
                    } else {
                        v50 = ((fn_t)v47)(v46, v49, v48);
                    }
                    if ((uint8_t)v50 == 0) {
                        v42 = v45;
                    }
                    v51 = a1 + (v42 << 6);
                    v52 = *(v256_u *)v51;
                    v53 = a1 + (v43 << 6);
                    *(v256_u *)(v53 + 32) = *(v256_u *)(v51 + 32);
                    *(v256_u *)v53 = v52;
                    v43 = v42;
                } while (v43 < v41);
            }
            if ((*(uint8_t *)local_a8 & 0x40) == 0 && v42 == v41) {
                v54 = a1 + (v40 << 6);
                v55 = *(v256_u *)v54;
                v56 = a1 + (v41 << 6);
                *(v256_u *)(v56 + 32) = *(v256_u *)(v54 + 32);
                *(v256_u *)v56 = v55;
                v42 = v40;
            }
            if (v42 < 1) goto continue_b66;
            for (;;) {
                v57 = v42 - 1;
                v58 = a4->f0x0_64;
                v59 = a4->f0x8_64;
                v60 = v57 >> 1;
                v61 = a1 + (v60 << 6);
                if (__builtin_expect(!!(v58 == 0), 0)) {
                    v62 = ((fn_t)v59)(v61, local_98);
                } else {
                    v62 = ((fn_t)v59)(v58, v61, local_98);
                }
                if ((uint8_t)v62 == 0) break;
                v63 = *(v256_u *)v61;
                v64 = a1 + (v42 << 6);
                *(v256_u *)(v64 + 32) = *(v256_u *)(v61 + 32);
                *(v256_u *)v64 = v63;
                if (v57 <= 1) {
                    v42 = 0;
                    break;
                }
                v42 = v60;
            }
        continue_b66:
            v65 = *(v256_u *)local_98;
            v66 = *(uint64_u *)local_a8;
            v67 = a1 + (v42 << 6);
            *(v256_u *)(v67 + 32) = *(v256_u *)&local_98[32];
            *(v256_u *)v67 = v65;
            if (v66 <= 64) {
                return;
            }
            a2 = v35;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v68 = a1 + 64;
    if (v68 == a2) {
        return;
    }
    v69 = a1;
    for (;;) {
        v70 = *(v256_u *)v68;
        *(v256_u *)&local_98[32] = *(v256_u *)(v68 + 32);
        *(v256_u *)local_98 = v70;
        v71 = a4->f0x0_64;
        v72 = a4->f0x8_64;
        if (v71 == 0) {
            v73 = ((fn_t)v72)(local_98, a1);
        } else {
            v73 = ((fn_t)v72)(v71, local_98, a1);
        }
        if (__builtin_expect(!!((uint8_t)v73 != 0), 0)) {
            sub_140301860(a1, v68, v69 + 128);
            v74 = a1;
        } else {
            v74 = v68;
            for (;;) {
                v75 = a4->f0x0_64;
                v76 = a4->f0x8_64;
                v77 = v74 - 64;
                if (__builtin_expect(!!(v75 == 0), 0)) {
                    v78 = ((fn_t)v76)(local_98, v77);
                } else {
                    v78 = ((fn_t)v76)(v75, local_98, v77);
                }
                if ((uint8_t)v78 == 0) break;
                v79 = *(v256_u *)v77;
                *(v256_u *)(v74 + 32) = *(v256_u *)(v74 - 32);
                *(v256_u *)v74 = v79;
                v74 = v77;
            }
        }
        v80 = *(v256_u *)local_98;
        v81 = v68 + 64;
        *(v256_u *)(v74 + 32) = *(v256_u *)&local_98[32];
        *(v256_u *)v74 = v80;
        if (v81 == a2) {
            return;
        }
        v69 = v68;
        v68 = v81;
    }
}

int8_t sub_14115f740(struct s_14115f740_0 *a1, struct s_14115f740_1 *a2)
{
    return a2->f0x2c_f32 > a1->f0x2c_f32;
}

int8_t sub_14115f750(struct s_14115f750_0 *a1, struct s_14115f750_1 *a2)
{
    return a1->f0x2c_f32 > a2->f0x2c_f32;
}

struct s_14115f760_0 *sub_14115f760(struct s_14115f760_0 *a1)
{
    sub_144f63f40(a1, sub_14010a570(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    a1->f0x4f0_64 = 0;
    *(v256_u *)((void *)a1 + 1232) = v256(0, 0, 0, 0);
    a1->f0x4be_8 = 9;
    return a1;
}

struct s_14115f7c0_0 *sub_14115f7c0(struct s_14115f7c0_0 *a1)
{
    sub_144f63f40(a1, sub_144febb80(a1));
    *(uint128_t *)((void *)a1 + 1184) = 0;
    *(uint128_u *)((void *)a1 + 1194) = 0;
    a1->f0x4bf_8 = a1->f0x4bf_8 & 0xc0;
    a1->f0x550_32 = 0xffffffff;
    a1->f0x58b_8 = 1;
    a1->f0x570_32 = 13;
    *(uint128_t *)((void *)a1 + 1376) = 0;
    *(uint128_u *)((void *)a1 + 1400) = 0;
    a1->f0x587_32 = 0;
    a1->f0x4be_8 = 5;
    return a1;
}

void sub_14115f840(struct s_14115f840_0 *a1, void *a2, void *a3, struct s_14115f840_3 *a4)
{
    void *v1, *v4, *v9, *v12, *v17, *v20, *v27, *v33, *v36, *v39, *v42, *v45, *v48, *v55, *v58, *v61,
        *v64, *v67, *v71, *v74, *v81, *v84, *v85, *v88, *v91, *v96, *v99, *v106, *v111, *v114, *v119,
        *v122, *v129, *v130, *v133, *v144, *v145, *v153, *v156, *v157, *v161, *v164, *v166, *v169, *v171,
        *v174, *v176, *v179, *v180, *v182, *v185, *v187, *v189, *v191, *v193, *v196;
    int64_t v2, v3;
    uint64_t v5, v6, v7, v13, v14, v15, v21, v22, v23, v28, v29, v30, v31, v32, v34, v40, v41, v43, v49,
        v50, v51, v56, v57, v59, v65, v66, v68, v69, v75, v76, v77, v82, v83, v86, v92, v93, v94, v100,
        v101, v102, v107, v108, v109, v115, v116, v117, v123, v124, v125, v131, v132, v134, v135, v136,
        v137, v138, v139, v140, v141, v142, v143, v146, v147, v148, v149, v150, v151, v158, v159, v160,
        v162, v163;
    v256_t v8, v10, v11, v16, v18, v19, v24, v25, v26, v35, v37, v38, v44, v46, v47, v52, v53, v54, v60,
        v62, v63, v70, v72, v73, v78, v79, v80, v87, v89, v90, v95, v97, v98, v103, v104, v105, v110,
        v112, v113, v118, v120, v121, v126, v127, v128, v152, v154, v155, v165, v167, v168, v170, v172,
        v173, v175, v177, v178, v181, v183, v184, v186, v188, v190, v192, v194, v195;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = a3 - 64;
    v2 = (int64_t)((uint64_t)a3 - (uint64_t)a2) >> 7;
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 6;
    v4 = a2 + (v2 << 6);
    if (__builtin_expect(!!(v3 < 41), 0)) {
        v6 = a4->f0x8_64;
        v5 = a4->f0x0_64;
        if (__builtin_expect(!!(v5 == 0), 0)) {
            v7 = ((fn_t)v6)(v4);
        } else {
            v7 = ((fn_t)v6)(v5, v4, a2);
        }
        if ((uint8_t)v7 != 0) {
            v8 = *(v256_u *)v4;
            v9 = v4 + 32;
            v10 = *(v256_u *)v9;
            *(v256_u *)local_88 = v10;
            *(v256_u *)local_a8 = v8;
            v11 = *(v256_u *)a2;
            v12 = a2 + 32;
            *(v256_u *)v9 = *(v256_u *)v12;
            *(v256_u *)v4 = v11;
            *(v256_u *)v12 = v10;
            *(v256_u *)a2 = v8;
        }
        v13 = a4->f0x0_64;
        v14 = a4->f0x8_64;
        if (__builtin_expect(!!(v13 == 0), 0)) {
            v15 = ((fn_t)v14)(v1, v4);
        } else {
            v15 = ((fn_t)v14)(v13, v1, v4);
        }
        if ((uint8_t)v15 != 0) {
            v16 = *(v256_u *)v1;
            v17 = a3 - 32;
            v18 = *(v256_u *)v17;
            *(v256_u *)local_88 = v18;
            *(v256_u *)local_a8 = v16;
            v19 = *(v256_u *)v4;
            v20 = v4 + 32;
            *(v256_u *)v17 = *(v256_u *)v20;
            *(v256_u *)v1 = v19;
            *(v256_u *)v20 = v18;
            *(v256_u *)v4 = v16;
            v21 = a4->f0x0_64;
            v22 = a4->f0x8_64;
            if (__builtin_expect(!!(v21 == 0), 1)) {
                v23 = ((fn_t)v22)(v4, a2);
            } else {
                v23 = ((fn_t)v22)(v21, v4, a2);
            }
            if ((uint8_t)v23 != 0) {
                v25 = *(v256_u *)v20;
                v24 = *(v256_u *)v4;
                *(v256_u *)local_88 = v25;
                *(v256_u *)local_a8 = v24;
                v26 = *(v256_u *)a2;
                v27 = a2 + 32;
                *(v256_u *)v20 = *(v256_u *)v27;
                *(v256_u *)v4 = v26;
                *(v256_u *)v27 = v25;
                *(v256_u *)a2 = v24;
            }
        }
    } else {
        v28 = a4->f0x0_64;
        v29 = a4->f0x8_64;
        local_60 = v2;
        local_50 = (uint64_t)v1;
        v30 = (uint64_t)(v3 + 1) >> 3;
        v31 = v30 << 6;
        v32 = v30 << 7;
        v33 = a2 + v31;
        if (__builtin_expect(!!(v28 == 0), 0)) {
            v34 = ((fn_t)v29)(v33);
        } else {
            v34 = ((fn_t)v29)(v28, v33, a2);
        }
        if ((uint8_t)v34 != 0) {
            v35 = *(v256_u *)v33;
            v36 = v33 + 32;
            v37 = *(v256_u *)v36;
            *(v256_u *)local_88 = v37;
            *(v256_u *)local_a8 = v35;
            v38 = *(v256_u *)a2;
            v39 = a2 + 32;
            *(v256_u *)v36 = *(v256_u *)v39;
            *(v256_u *)v33 = v38;
            *(v256_u *)v39 = v37;
            *(v256_u *)a2 = v35;
        }
        v40 = a4->f0x0_64;
        v41 = a4->f0x8_64;
        v42 = a2 + v32;
        if (__builtin_expect(!!(v40 == 0), 0)) {
            v43 = ((fn_t)v41)(v42, v33);
        } else {
            v43 = ((fn_t)v41)(v40, v42, v33);
        }
        if ((uint8_t)v43 != 0) {
            v44 = *(v256_u *)v42;
            v45 = v42 + 32;
            v46 = *(v256_u *)v45;
            *(v256_u *)local_88 = v46;
            *(v256_u *)local_a8 = v44;
            v47 = *(v256_u *)v33;
            v48 = v33 + 32;
            *(v256_u *)v45 = *(v256_u *)v48;
            *(v256_u *)v42 = v47;
            *(v256_u *)v48 = v46;
            *(v256_u *)v33 = v44;
            v49 = a4->f0x0_64;
            v50 = a4->f0x8_64;
            if (__builtin_expect(!!(v49 == 0), 0)) {
                v51 = ((fn_t)v50)(v33, a2);
            } else {
                v51 = ((fn_t)v50)(v49, v33, a2);
            }
            if ((uint8_t)v51 != 0) {
                v52 = *(v256_u *)v33;
                v53 = *(v256_u *)v48;
                *(v256_u *)local_88 = v53;
                *(v256_u *)local_a8 = v52;
                v54 = *(v256_u *)a2;
                v55 = a2 + 32;
                *(v256_u *)v48 = *(v256_u *)v55;
                *(v256_u *)v33 = v54;
                *(v256_u *)v55 = v53;
                *(v256_u *)a2 = v52;
            }
        }
        v56 = a4->f0x0_64;
        v57 = a4->f0x8_64;
        local_58 = (uint64_t)v33;
        v58 = v4 - v31;
        if (__builtin_expect(!!(v56 == 0), 0)) {
            v59 = ((fn_t)v57)(v4, v58);
        } else {
            v59 = ((fn_t)v57)(v56, v4, v58);
        }
        if ((uint8_t)v59 != 0) {
            v60 = *(v256_u *)v4;
            v61 = v4 + 32;
            v62 = *(v256_u *)v61;
            *(v256_u *)local_88 = v62;
            *(v256_u *)local_a8 = v60;
            v63 = *(v256_u *)v58;
            v64 = v58 + 32;
            *(v256_u *)v61 = *(v256_u *)v64;
            *(v256_u *)v4 = v63;
            *(v256_u *)v64 = v62;
            *(v256_u *)v58 = v60;
        }
        v65 = a4->f0x0_64;
        v66 = a4->f0x8_64;
        v67 = v4 + v31;
        v68 = -v30;
        if (__builtin_expect(!!(v65 == 0), 0)) {
            v69 = ((fn_t)v66)(v67, v4);
        } else {
            v69 = ((fn_t)v66)(v65, v67, v4);
        }
        if ((uint8_t)v69 != 0) {
            v70 = *(v256_u *)v67;
            v71 = v67 + 32;
            v72 = *(v256_u *)v71;
            *(v256_u *)local_88 = v72;
            *(v256_u *)local_a8 = v70;
            v73 = *(v256_u *)v4;
            v74 = v4 + 32;
            *(v256_u *)v71 = *(v256_u *)v74;
            *(v256_u *)v67 = v73;
            *(v256_u *)v74 = v72;
            *(v256_u *)v4 = v70;
            v75 = a4->f0x0_64;
            v76 = a4->f0x8_64;
            if (__builtin_expect(!!(v75 == 0), 0)) {
                v77 = ((fn_t)v76)(v4, v58);
            } else {
                v77 = ((fn_t)v76)(v75, v4, v58);
            }
            if ((uint8_t)v77 != 0) {
                v78 = *(v256_u *)v4;
                v79 = *(v256_u *)v74;
                *(v256_u *)local_88 = v79;
                *(v256_u *)local_a8 = v78;
                v80 = *(v256_u *)v58;
                v81 = v58 + 32;
                *(v256_u *)v74 = *(v256_u *)v81;
                *(v256_u *)v4 = v80;
                *(v256_u *)v81 = v79;
                *(v256_u *)v58 = v78;
            }
        }
        v82 = a4->f0x0_64;
        v83 = a4->f0x8_64;
        v85 = v1 - v32;
        v84 = v1 + (v68 << 6);
        if (__builtin_expect(!!(v82 == 0), 0)) {
            v86 = ((fn_t)v83)(v84, v85);
        } else {
            v86 = ((fn_t)v83)(v82, v84, v85);
        }
        if ((uint8_t)v86 != 0) {
            v87 = *(v256_u *)v84;
            v88 = v84 + 32;
            v89 = *(v256_u *)v88;
            *(v256_u *)local_88 = v89;
            *(v256_u *)local_a8 = v87;
            v90 = *(v256_u *)v85;
            v91 = v85 + 32;
            *(v256_u *)v88 = *(v256_u *)v91;
            *(v256_u *)v84 = v90;
            *(v256_u *)v91 = v89;
            *(v256_u *)v85 = v87;
        }
        v92 = a4->f0x0_64;
        v93 = a4->f0x8_64;
        if (__builtin_expect(!!(v92 == 0), 0)) {
            v94 = ((fn_t)v93)(v1, v84);
        } else {
            v94 = ((fn_t)v93)(v92, v1, v84);
        }
        if ((uint8_t)v94 != 0) {
            v95 = *(v256_u *)v1;
            v96 = a3 - 32;
            v97 = *(v256_u *)v96;
            *(v256_u *)local_88 = v97;
            *(v256_u *)local_a8 = v95;
            v98 = *(v256_u *)v84;
            v99 = v84 + 32;
            *(v256_u *)v96 = *(v256_u *)v99;
            *(v256_u *)v1 = v98;
            *(v256_u *)v99 = v97;
            *(v256_u *)v84 = v95;
            v100 = a4->f0x0_64;
            v101 = a4->f0x8_64;
            if (__builtin_expect(!!(v100 == 0), 0)) {
                v102 = ((fn_t)v101)(v84, v85);
            } else {
                v102 = ((fn_t)v101)(v100, v84, v85);
            }
            if ((uint8_t)v102 != 0) {
                v103 = *(v256_u *)v84;
                v104 = *(v256_u *)v99;
                *(v256_u *)local_88 = v104;
                *(v256_u *)local_a8 = v103;
                v105 = *(v256_u *)v85;
                v106 = v85 + 32;
                *(v256_u *)v99 = *(v256_u *)v106;
                *(v256_u *)v84 = v105;
                *(v256_u *)v106 = v104;
                *(v256_u *)v85 = v103;
            }
        }
        v107 = a4->f0x0_64;
        v108 = a4->f0x8_64;
        if (__builtin_expect(!!(v107 == 0), 0)) {
            v109 = ((fn_t)v108)(v4, v33);
        } else {
            v109 = ((fn_t)v108)(v107, v4, v33);
        }
        if ((uint8_t)v109 != 0) {
            v110 = *(v256_u *)v4;
            v111 = v4 + 32;
            v112 = *(v256_u *)v111;
            *(v256_u *)local_88 = v112;
            *(v256_u *)local_a8 = v110;
            v113 = *(v256_u *)v33;
            v114 = v33 + 32;
            *(v256_u *)v111 = *(v256_u *)v114;
            *(v256_u *)v4 = v113;
            *(v256_u *)v114 = v112;
            *(v256_u *)v33 = v110;
        }
        v115 = a4->f0x0_64;
        v116 = a4->f0x8_64;
        if (__builtin_expect(!!(v115 == 0), 0)) {
            v117 = ((fn_t)v116)(v84, v4);
        } else {
            v117 = ((fn_t)v116)(v115, v84, v4);
        }
        if (__builtin_expect(!!((uint8_t)v117 != 0), 0)) {
            v118 = *(v256_u *)v84;
            v119 = v84 + 32;
            v120 = *(v256_u *)v119;
            *(v256_u *)local_88 = v120;
            *(v256_u *)local_a8 = v118;
            v121 = *(v256_u *)v4;
            v122 = v4 + 32;
            *(v256_u *)v119 = *(v256_u *)v122;
            *(v256_u *)v84 = v121;
            *(v256_u *)v122 = v120;
            *(v256_u *)v4 = v118;
            v123 = a4->f0x0_64;
            v124 = a4->f0x8_64;
            if (__builtin_expect(!!(v123 == 0), 0)) {
                v125 = ((fn_t)v124)(v4, v33);
            } else {
                v125 = ((fn_t)v124)(v123, v4, v33);
            }
            if ((uint8_t)v125 != 0) {
                v126 = *(v256_u *)v4;
                v127 = *(v256_u *)v122;
                *(v256_u *)local_88 = v127;
                *(v256_u *)local_a8 = v126;
                v128 = *(v256_u *)v33;
                v129 = v33 + 32;
                *(v256_u *)v122 = *(v256_u *)v129;
                *(v256_u *)v4 = v128;
                *(v256_u *)v129 = v127;
                *(v256_u *)v33 = v126;
            }
        }
    }
    if (__builtin_expect(!!(v2 < 1), 1)) {
        v130 = v4;
    } else {
        v130 = v4;
        for (;;) {
            v131 = a4->f0x0_64;
            v132 = a4->f0x8_64;
            v133 = v130 - 64;
            if (__builtin_expect(!!(v131 == 0), 0)) {
                v134 = ((fn_t)v132)(v133, v130);
            } else {
                v134 = ((fn_t)v132)(v131, v133, v130);
            }
            if ((uint8_t)v134 != 0) break;
            v135 = a4->f0x0_64;
            v136 = a4->f0x8_64;
            if (__builtin_expect(!!(v135 == 0), 1)) {
                v137 = ((fn_t)v136)(v130, v133);
            } else {
                v137 = ((fn_t)v136)(v135, v130, v133);
            }
            if ((uint8_t)v137 != 0) break;
            if ((uint64_t)v133 <= (uint64_t)a2) {
                v130 = v133;
                break;
            }
            v130 = v133;
        }
    }
    do {
        v4 = v4 + 64;
        if ((uint64_t)v4 >= (uint64_t)a3) break;
        v138 = a4->f0x0_64;
        v139 = a4->f0x8_64;
        if (v138 == 0) {
            v140 = ((fn_t)v139)(v4, v130);
        } else {
            v140 = ((fn_t)v139)(v138, v4, v130);
        }
        if ((uint8_t)v140 != 0) break;
        v141 = a4->f0x0_64;
        v142 = a4->f0x8_64;
        if (v141 == 0) {
            v143 = ((fn_t)v142)(v130, v4);
        } else {
            v143 = ((fn_t)v142)(v141, v130, v4);
        }
    } while ((uint8_t)v143 == 0);
    v144 = v4;
    v145 = v130;
    for (;;) {
        if ((uint64_t)v4 < (uint64_t)a3) {
            v146 = a4->f0x0_64;
            v147 = a4->f0x8_64;
            if (v146 == 0) {
                v148 = ((fn_t)v147)(v130, v4);
            } else {
                v148 = ((fn_t)v147)(v146, v130, v4);
            }
            if (__builtin_expect(!!((uint8_t)v148 == 0), 0)) {
                v149 = a4->f0x0_64;
                v150 = a4->f0x8_64;
                if (v149 == 0) {
                    v151 = ((fn_t)v150)(v4, v130);
                } else {
                    v151 = ((fn_t)v150)(v149, v4, v130);
                }
                if ((uint8_t)v151 != 0) goto L_b61;
                if (__builtin_expect(!!(v4 != v144), 0)) {
                    v152 = *(v256_u *)v144;
                    v153 = v144 + 32;
                    v154 = *(v256_u *)v153;
                    *(v256_u *)local_88 = v154;
                    *(v256_u *)local_a8 = v152;
                    v155 = *(v256_u *)v4;
                    v156 = v4 + 32;
                    *(v256_u *)v153 = *(v256_u *)v156;
                    *(v256_u *)v144 = v155;
                    *(v256_u *)v156 = v154;
                    *(v256_u *)v4 = v152;
                }
                v144 = v144 + 64;
            }
            v4 = v4 + 64;
            continue;
        }
    L_b61:
        if (__builtin_expect(!!((uint64_t)v145 > (uint64_t)a2), 1)) {
            v157 = v145 - 64;
            for (;;) {
                v158 = a4->f0x0_64;
                v159 = a4->f0x8_64;
                if (v158 == 0) {
                    v160 = ((fn_t)v159)(v157, v130);
                } else {
                    v160 = ((fn_t)v159)(v158, v157, v130);
                }
                if ((uint8_t)v160 != 0) goto continue_b66;
                v161 = v157 + 64;
                v162 = a4->f0x0_64;
                local_60 = (uint64_t)v161;
                v163 = a4->f0x8_64;
                if (v162 == 0) {
                    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v163))(v130, v157)   != 0), 1)) {
                        v145 = v161;
                        break;
                    }
                } else if (((uint8_t (*)(FD_ANYARGS))((fn_t)v163))(v162, v130, v157)   != 0) break;
                v164 = v130 - 64;
                if (v161 != v130) {
                    v165 = *(v256_u *)v164;
                    v166 = v130 - 32;
                    v167 = *(v256_u *)v166;
                    *(v256_u *)local_88 = v167;
                    *(v256_u *)local_a8 = v165;
                    v168 = *(v256_u *)v157;
                    v169 = v157 + 32;
                    *(v256_u *)v166 = *(v256_u *)v169;
                    *(v256_u *)v164 = v168;
                    *(v256_u *)v169 = v167;
                    *(v256_u *)v157 = v165;
                }
                v130 = v164;
            continue_b66:
                if ((uint64_t)v157 <= (uint64_t)a2) goto L_b71;
                v157 = v157 - 64;
                v145 = v145 - 64;
            }
        }
        v157 = v145;
    L_b71:
        if (__builtin_expect(!!(v4 == a3 && v157 == a2), 0)) {
            a1->f0x0_64 = (uint64_t)v130;
            a1->f0x8_64 = (uint64_t)v144;
            return;
        }
        if (!(v157 == a2)) {
            v145 = v157 - 64;
            if (v4 == a3) {
                v180 = v130 - 64;
                if (v157 != v130) {
                    v181 = *(v256_u *)v145;
                    v182 = v157 - 32;
                    v183 = *(v256_u *)v182;
                    v184 = *(v256_u *)v180;
                    v185 = v130 - 32;
                    *(v256_u *)v182 = *(v256_u *)v185;
                    *(v256_u *)v145 = v184;
                    *(v256_u *)v185 = v183;
                    *(v256_u *)v180 = v181;
                }
                v186 = *(v256_u *)v180;
                v187 = v130 - 32;
                v188 = *(v256_u *)v187;
                *(v256_u *)local_88 = v188;
                *(v256_u *)local_a8 = v186;
                v189 = v144 - 64;
                v190 = *(v256_u *)v189;
                v191 = v144 - 32;
                *(v256_u *)v187 = *(v256_u *)v191;
                *(v256_u *)v180 = v190;
                *(v256_u *)v191 = v188;
                *(v256_u *)v189 = v186;
                v130 = v180;
                v144 = v189;
            } else {
                v192 = *(v256_u *)v4;
                v193 = v4 + 32;
                v194 = *(v256_u *)v193;
                *(v256_u *)local_88 = v194;
                *(v256_u *)local_a8 = v192;
                v195 = *(v256_u *)v145;
                v196 = v157 - 32;
                *(v256_u *)v193 = *(v256_u *)v196;
                *(v256_u *)v4 = v195;
                *(v256_u *)v196 = v194;
                *(v256_u *)v145 = v192;
                v4 = v4 + 64;
            }
        } else {
            if (v144 != v4) {
                v170 = *(v256_u *)v130;
                v171 = v130 + 32;
                v172 = *(v256_u *)v171;
                v173 = *(v256_u *)v144;
                v174 = v144 + 32;
                *(v256_u *)v171 = *(v256_u *)v174;
                *(v256_u *)v130 = v173;
                *(v256_u *)v174 = v172;
                *(v256_u *)v144 = v170;
            }
            v175 = *(v256_u *)v130;
            v176 = v130 + 32;
            v177 = *(v256_u *)v176;
            *(v256_u *)local_88 = v177;
            *(v256_u *)local_a8 = v175;
            v178 = *(v256_u *)v4;
            v179 = v4 + 32;
            *(v256_u *)v176 = *(v256_u *)v179;
            *(v256_u *)v130 = v178;
            *(v256_u *)v179 = v177;
            *(v256_u *)v4 = v175;
            v4 = v4 + 64;
            v130 = v130 + 64;
            v144 = v144 + 64;
            v145 = v157;
        }
    }
}
