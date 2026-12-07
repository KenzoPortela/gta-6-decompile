#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/audio/audio_140113a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140113be0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f7c0.h"
#include "americas/src/sub_story/game/peds/peds_140329f40.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b7d40.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/stats/stats_1407e1020.h"
#include "americas/src/sub_story/game/stats/stats_1407e3330.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/audio/audio_14089e410.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/camera/camera_14097cf10.h"
#include "americas/src/sub_story/game/control/control_1409ee100.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65b10.h"
#include "americas/src/sub_story/game/script/script_14196a530.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"
#include "americas/src/sub_story/game/scene/scene_142524630.h"
#include "americas/src/sub_story/game/streaming/streaming_14254b590.h"
#include "americas/src/sub_story/game/peds/peds_142789c10.h"
#include "americas/src/sub_story/game/peds/peds_142789c90.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/task/ai_14283ac00.h"
#include "americas/src/sub_story/game/scene/scene_14296b940.h"
#include "americas/src/sub_story/game/peds/peds_142c8da60.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1438bff30.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/peds/peds_144711e90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144dece80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/audio/audio_145125430.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/network/network_1452d3db0.h"
#include "americas/src/sub_story/game/network/network_1452d3dc0.h"
#include "americas/src/sub_story/game/task/ai_1452dd6a0.h"
#include "americas/src/sub_story/game/task/ai_1452f71a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/physics/physics_145454950.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/camera/camera_1456de0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_145722230.h"
#include "americas/src/sub_story/game/animation/animation_145ceef70.h"

int8_t sub_143626e20(uint16_t a1, uint32_t a2)
{
    return (a1 != 0) & (a2 == 4);
}

void sub_143626e30(struct s_143626e30_0 *a1, struct s_143626e30_1 *a2, void *a3, void *a4, uint32_t a5, uint32_t a6)
{
    uint128_t v1, v2, v3, v4, v19, v20, v24;
    float v5, v7;
    int32_t v6, v18, v22, v25, v48;
    uint32_t v8, v9, v17, v21, v23, v35, v46, v49;
    uint64_t v10, v32, v33, v34, v37, v38, v39, v40, v42, v50;
    v256_t v11, v12, v13, v14, v15, v16;
    void *v26, *v27, *v28, *v29, *v30, *v31, *v36, *v44, *v47;
    uint16_t v41;
    struct s_143626e30_34 *v43, *v45;
    uint32_t local_1220;
    uint32_t local_121c;
    uint128_t local_1218;
    uint128_t local_1208;
    uint8_t local_11f8[40];
    uint8_t local_11d0[1133];
    uint8_t local_d58[400];
    uint8_t local_bc8[572];
    uint8_t local_988[40];
    uint8_t local_960[1224];
    uint8_t local_498[1024];

    __chkstk();
    v1 = a5;
    v2 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    v3 = v_fmul32x4(v2, v2);
    v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_shuffle32x4(v4, v4, 0, 0, 0, 0));
    if (!(v5 > 1e-6f)) {
        v6 = 1;
    } else {
        v7 = as_f32(rsqrtss(as_u32(v5)));
        v6 = f32_to_i32_trunc(6060.606f / as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(f32_fma(f32_fma(v7 * v7 * v5, -0.5f, 0.5f), v7, v7) * v5)));
    }
    v8 = v6 < 80 ? v6 : 80;
    a2->f0x500_32 = 0;
    a1->f0x500_32 = 0;
    local_121c = 0;
    ((struct class_1462e6510 *)((struct class_1462e6510 *)*(uint64_u *)&g_14ab56e38))->vf86(local_498, &local_121c, 128, 0x4200e1935c2, 0xffffffffffffffff, *(uint64_u *)&g_14ab56e38);
    *(uint32_u *)&local_d58[368] = 0;
    *(uint128_u *)&local_d58[376] = 0;
    *(ptr_u *)&local_d58[392] = local_bc8;
    *(uint32_u *)&local_d58[384] = 6;
    *(uint64_u *)&local_bc8[48] = 128;
    *(uint32_u *)&local_bc8[568] = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_988)));
    if (*(uint8_t *)(*(uint64_u *)local_988 + 30) != 3) {
        memcpy(local_11f8, local_988, 1264);
    } else {
        v9 = *(uint32_u *)&local_988[36];
        *(v256_u *)local_11f8 = *(v256_u *)local_988;
        *(uint64_u *)&local_11f8[32] = 256;
        if (v9 != 0) {
            v10 = (uint64_t)v9 << 2;
            if (v9 >= 257) {
                *(uint32_u *)&local_11f8[32] = v9;
            }
            memcpy(local_11d0, local_960, v10);
            *(uint32_u *)&local_11f8[36] = v9;
        }
        v11 = *(v256_u *)&local_960[1024];
        v12 = *(v256_u *)&local_960[1101];
        v13 = *(v256_u *)&local_960[1088];
        *(v256_u *)&local_11d0[1056] = *(v256_u *)&local_960[1056];
        v14 = *(v256_u *)&local_960[1144];
        *(v256_u *)&local_11d0[1101] = v12;
        *(v256_u *)&local_11d0[1088] = v13;
        *(v256_u *)&local_11d0[1024] = v11;
        v15 = *(v256_u *)&local_960[1176];
        *(v256_u *)local_d58 = v14;
        v16 = *(v256_u *)&local_960[1192];
        *(v256_u *)&local_d58[32] = v15;
        *(v256_u *)&local_d58[48] = v16;
    }
    v17 = local_121c;
    *(ptr_u *)local_11f8 = local_d58;
    *(uint64_u *)&local_11d0[1104] = 0x10000;
    *(uint64_u *)&local_11d0[1096] = 0x4200e1935c2;
    *(uint64_u *)&local_11d0[1112] = 0x80d0a00;
    sub_1451ae770(((struct s_140095710_0 *)(local_11f8)), local_498, v17, 0);
    v18 = a2->f0x500_32;
    a2->f0x500_32 = v18 + 1;
    *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v18 << 4)) = *(uint128_t *)a3;
    if (v6 >= 2) {
        v19 = *(uint128_t *)a3;
        v20 = (uint128_t)as_u32(as_f32(a6) * -0.033f);
        v21 = 1;
        v22 = 0;
        v23 = 0;
        v24 = v19;
        do {
            v19 = v_fmuladd32x4(v2, u128(0x3d072b023d072b02, 0x3d072b023d072b02), v19);
            if (((v22 < 16) & (v21 * 0xcccccccd < 0x33333334)) != 1) goto continue_b25;
            v25 = a1->f0x500_32;
            local_1220 = v22;
            a1->f0x500_32 = v25 + 1;
            v26 = ((char *)((void *)a1)) + (int64_t)v25 * 80;
            v27 = ((char *)(v26)) + 24;
            sub_144e71130(*(uint32_u *)v27);
            v28 = ((char *)(v26)) + 30;
            *(uint16_u *)v28 = 0;
            v29 = ((char *)(v26)) + 32;
            *(uint32_u *)v29 = 0;
            v30 = *(ptr_u *)v26;
            if (v30 == NULL) {
                *(v256_u *)(((char *)(v26)) + 48) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v26)) + 40) = v23;
                *(ptr_u *)&local_d58[376] = v26;
                v8 = v8;
            } else {
                v31 = ((char *)(v26)) + 28;
                memset(v30, 0, (uint32_t)*(uint16_u *)v31 << 6);
                if (*(uint16_u *)v31 != 0) {
                    v32 = 0;
                    v33 = 42;
                    do {
                        v32 = v32 + 1;
                        v34 = *(uint64_u *)v26 + v33;
                        *(uint64_u *)(v34 - 10) = 0xffffffff00000000;
                        *(uint8_t *)v34 = 0;
                        *(uint16_u *)(v34 - 2) = 0xffff;
                        v33 = v33 + 64;
                    } while (v32 < *(uint16_u *)v31);
                }
                v35 = *(uint32_u *)v29;
                v8 = v8;
                *(v256_u *)(((char *)(v26)) + 48) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)(v26)) + 40) = v23;
                *(ptr_u *)&local_d58[376] = v26;
                if (v35 == 3) {
                    sub_144e71130(*(uint32_u *)v27);
                    *(uint16_u *)v28 = 0;
                    *(uint32_u *)v29 = 0;
                    v36 = *(ptr_u *)v26;
                    if (v36 == NULL) goto L_b27;
                    memset(v36, 0, (uint32_t)*(uint16_u *)v31 << 6);
                    if (*(uint16_u *)v31 != 0) {
                        v37 = 0;
                        v38 = 42;
                        do {
                            v37 = v37 + 1;
                            v39 = *(uint64_u *)v26 + v38;
                            *(uint64_u *)(v39 - 10) = 0xffffffff00000000;
                            *(uint8_t *)v39 = 0;
                            *(uint16_u *)(v39 - 2) = 0xffff;
                            v38 = v38 + 64;
                        } while (v37 < *(uint16_u *)v31);
                    }
                }
            }
            v40 = *(uint64_u *)v26;
            if (__builtin_expect(!!(v40 == 0), 0)) {
            L_b27:
                sub_144ec6720();
                v41 = *(uint16_u *)(((char *)(v26)) + 28);
                v42 = (uint32_t)v41 << 6;
                v43 = (struct s_143626e30_34 *)sub_144f97130(v42);
                if (__builtin_expect(!!(v41 != 0 && v43 != NULL), 1)) {
                    v44 = ((char *)((void *)v43)) + v42;
                    v45 = v43;
                    do {
                        *(v256_u *)(((char *)((void *)v45)) + 16) = v256(0, 0, 0, 0);
                        *(v256_u *)v45 = v256(0, 0, 0, 0);
                        v45->f0x20_64 = 0xffffffff00000000;
                        v45->f0x28_16 = 0xffff;
                        v45 = ((struct s_1400dd220_37 *)(((char *)((void *)v45)) + 64));
                    } while (v45 != v44);
                }
                *(ptr_u *)v26 = v43;
                sub_144ec6670();
                *(uint8_t *)(((char *)(v26)) + 36) = 1;
                v40 = *(uint64_u *)v26;
            }
            sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_11f8)), ((void *)(v40)), *(uint16_u *)(((char *)(v26)) + 28), 0);
            v46 = local_1220;
            *(ptr_u *)(*(uint64_u *)local_11f8 + 16) = v26;
            *(uint128_t *)(((char *)(v26)) + 48) = v24;
            *(uint128_t *)(((char *)(v26)) + 64) = v19;
            v22 = v46 + 1;
            v47 = (void *)sub_144febb80(local_11f8);
            local_1218 = v19;
            local_1208 = v24;
            ((void (*)(FD_ANYARGS))sub_1451ae4b0)(v47, &local_1208, &local_1218, 0);
            sub_1400d0610(((struct s_140095710_0 *)(local_11f8)), 1);
            v23 = v21;
            v24 = v19;
        continue_b25:
            v48 = a2->f0x500_32;
            v49 = v21 + 1;
            a2->f0x500_32 = v48 + 1;
            *(uint128_t *)(((char *)((void *)a2)) + ((int64_t)v48 << 4)) = v19;
            v21 = v49;
            v2 = v_fadd32x4(v2, v_fmul32x4(v_shuffle32x4(v20, v20, 0, 0, 0, 0), u128(0x3f800000, 0x0)));
        } while (v21 != v8);
    }
    *(uint64_u *)&local_bc8[48] = 128;
    *(uint32_u *)&local_d58[388] = 0;
    v50 = *(uint64_u *)&local_d58[392];
    if (__builtin_expect(!!((uint64_t)local_bc8 != v50 && v50 != 0), 0)) {
        sub_144d9c130(v50);
    }
    *(uint32_u *)&local_d58[384] = 6;
    *(uint64_u *)&local_d58[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_11f8)));
    return;
}

void sub_143627440(struct s_143627440_0 *a1, struct s_143627440_1 *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1, *v4, *v5, *v10, *v11;
    int32_t v2, v7, v8, v9;
    uint64_t v3;
    uint128_t v6, v12, v13, v14, v15, v16, v17, v18, v19, v20;

    v1 = (void *)a5;
    *(uint8_t *)a3 = 0;
    *(uint128_t *)a4 = 0;
    v2 = a1->f0x500_32;
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = ((char *)((void *)a1)) + v3 * 80;
        if (*(uint32_u *)(((char *)(v4)) + 32) != 4 || *(uint16_u *)(((char *)(v4)) + 30) == 0) goto continue_14362753b;
        v5 = *(ptr_u *)v4;
        v6 = *(uint128_t *)v5;
        *(uint8_t *)a3 = 1;
        *(uint128_t *)a4 = *(uint128_t *)(((char *)(v5)) + 16);
        *(uint32_u *)v1 = v3;
        v7 = *(uint32_u *)(((char *)(v4)) + 40);
        v8 = a2->f0x500_32 - 1;
        v9 = v7;
        v10 = ((char *)((void *)a2)) + ((uint64_t)(uint32_t)v7 << 4);
        for (;;) {
            if (v7 < 0) break;
            if (v8 <= v9) break;
            v11 = ((char *)(v10)) + 16;
            v12 = *(uint128_t *)v11;
            v13 = v_fsub32x4(v12, *(uint128_u *)v10);
            v14 = v_fsub32x4(v6, v12);
            v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v16 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
            v17 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v18 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
            v19 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v14, v13), rsqrtps(v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7)))), rsqrtps(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)))), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)))) {
                *(uint128_t *)v11 = v6;
                a2->f0x500_32 = v9 + 2;
                return;
            }
            v9 = v9 + 1;
            v10 = v11;
        }
    continue_14362753b:
        v3 = v3 + 1;
    } while (v3 != (uint64_t)v2);
    return;
}

void sub_143627570(struct class_1462e6510 *a1, void *a2, void *a3, struct s_143627570_3 *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint64_t v2, v3, v6, v7, v8, v11, v19, v20, v21, v22, v24, v31, v33, v41, v42, v43, v44, v46, v53;
    float v4;
    struct s_143627570_32 *v5, *v18, *v25, *v27, *v40, *v47, *v49;
    void *v9, *v26, *v30, *v48, *v52;
    uint32_t v10, v32;
    v256_t v12, v13, v14, v15, v16, v17, v34, v35, v36, v37, v38, v39;
    uint16_t v23, v45;
    uint128_t v28, v29, v50, v51;
    uint32_t local_122c;
    uint128_t local_1228;
    uint128_t local_1218;
    uint128_t local_1208;
    uint8_t local_11f8[40];
    uint8_t local_11d0[1256];
    uint8_t local_ce8[40];
    uint8_t local_cc0[1133];
    uint8_t local_848[400];
    uint8_t local_6b8[572];
    uint8_t local_478[1024];

    __chkstk();
    v1 = a5;
    local_122c = 0;
    if (v1 == 0) {
        ((struct class_1462e6510 *)(a1))->vf86(local_478, &local_122c, 128, 0x4200e1935c2, 0xffffffffffffffff, ((uint64_t)(a1)));
        v2 = 0x4200e1935c2;
        v3 = 0x80d0a00;
    } else {
        v2 = 4;
        v3 = 0;
    }
    v4 = as_f32(a6);
    sub_144e71130(a4->f0x18_32);
    a4->f0x1e_16 = 0;
    a4->f0x20_32 = 0;
    v5 = (struct s_143627570_32 *)a4->f0x0_64;
    if (v5 != NULL) {
        memset(v5, 0, (uint32_t)a4->f0x1c_16 << 6);
        if (a4->f0x1c_16 != 0) {
            v6 = 0;
            v7 = 42;
            do {
                v6 = v6 + 1;
                v8 = a4->f0x0_64 + v7;
                *(uint64_u *)(v8 - 10) = 0xffffffff00000000;
                *(uint8_t *)v8 = 0;
                *(uint16_u *)(v8 - 2) = 0xffff;
                v7 = v7 + 64;
            } while (v6 < a4->f0x1c_16);
        }
    }
    a4->f0x28_32 = 0xffffffff;
    v9 = ((char *)((void *)a4)) + 48;
    *(v256_u *)v9 = v256(0, 0, 0, 0);
    *(uint128_t *)v9 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)((void *)a4)) + 64) = *(uint128_t *)a3;
    if (!(v4 > 0.0f)) {
        *(uint128_u *)&local_848[376] = 0;
        *(uint32_u *)&local_848[368] = 0;
        *(ptr_u *)&local_848[392] = local_6b8;
        *(uint32_u *)&local_848[384] = 6;
        *(uint64_u *)&local_6b8[48] = 128;
        *(uint32_u *)&local_6b8[568] = 0;
        sub_1451ae520(((struct s_14010a590_0 *)(local_11f8)));
        if (*(uint8_t *)(*(uint64_u *)local_11f8 + 30) != 3) {
            memcpy(local_ce8, local_11f8, 1264);
        } else {
            v10 = *(uint32_u *)&local_11f8[36];
            *(v256_u *)local_ce8 = *(v256_u *)local_11f8;
            *(uint64_u *)&local_ce8[32] = 256;
            if (v10 != 0) {
                v11 = (uint64_t)v10 << 2;
                if (v10 >= 257) {
                    *(uint32_u *)&local_ce8[32] = v10;
                }
                memcpy(local_cc0, local_11d0, v11);
                *(uint32_u *)&local_ce8[36] = v10;
            }
            v12 = *(v256_u *)&local_11d0[1024];
            v13 = *(v256_u *)&local_11d0[1101];
            v14 = *(v256_u *)&local_11d0[1088];
            *(v256_u *)&local_cc0[1056] = *(v256_u *)&local_11d0[1056];
            v15 = *(v256_u *)&local_11d0[1144];
            *(v256_u *)&local_cc0[1101] = v13;
            *(v256_u *)&local_cc0[1088] = v14;
            *(v256_u *)&local_cc0[1024] = v12;
            v16 = *(v256_u *)&local_11d0[1176];
            *(v256_u *)local_848 = v15;
            v17 = *(v256_u *)&local_11d0[1192];
            *(v256_u *)&local_848[32] = v16;
            *(v256_u *)&local_848[48] = v17;
        }
        *(ptr_u *)local_ce8 = local_848;
        *(ptr_u *)&local_848[376] = a4;
        if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
            sub_144e71130(a4->f0x18_32);
            a4->f0x1e_16 = 0;
            a4->f0x20_32 = 0;
            v18 = (struct s_143627570_32 *)a4->f0x0_64;
            if (v18 == NULL) goto L_b47;
            memset(v18, 0, (uint32_t)a4->f0x1c_16 << 6);
            if (a4->f0x1c_16 != 0) {
                v19 = 0;
                v20 = 42;
                do {
                    v19 = v19 + 1;
                    v21 = a4->f0x0_64 + v20;
                    *(uint64_u *)(v21 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v21 = 0;
                    *(uint16_u *)(v21 - 2) = 0xffff;
                    v20 = v20 + 64;
                } while (v19 < a4->f0x1c_16);
            }
        }
        v22 = a4->f0x0_64;
        if (__builtin_expect(!!(v22 == 0), 0)) {
        L_b47:
            sub_144ec6720();
            v23 = a4->f0x1c_16;
            v24 = (uint32_t)v23 << 6;
            v25 = (struct s_143627570_32 *)sub_144f97130(v24);
            if (v23 != 0 && v25 != NULL) {
                v26 = ((char *)((void *)v25)) + v24;
                v27 = v25;
                do {
                    *(v256_u *)(((char *)((void *)v27)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v27 = v256(0, 0, 0, 0);
                    v27->f0x20_64 = 0xffffffff00000000;
                    v27->f0x28_16 = 0xffff;
                    v27 = ((struct s_1400dd220_37 *)(((char *)((void *)v27)) + 64));
                } while (v27 != v26);
            }
            a4->f0x0_64 = (uint64_t)v25;
            sub_144ec6670();
            a4->f0x24_8 = 1;
            v22 = a4->f0x0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_ce8)), ((void *)(v22)), a4->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_ce8 + 16) = a4;
        *(uint64_u *)&local_cc0[1104] = 0x10000;
        *(uint64_u *)&local_cc0[1096] = v2;
        *(uint64_u *)&local_cc0[1112] = v3;
        sub_1451ae770(((struct s_140095710_0 *)(local_ce8)), local_478, local_122c, 0);
        v28 = *(uint128_t *)a3;
        v29 = *(uint128_t *)a2;
        v30 = (void *)sub_144febb80(local_ce8);
        local_1228 = v28;
        local_1218 = v29;
        sub_1451ae4b0(v30, &local_1218, &local_1228);
        v31 = (uint64_t)local_ce8;
    } else {
        *(uint32_u *)&local_848[368] = 0;
        *(uint128_u *)&local_848[376] = 0;
        *(ptr_u *)&local_848[392] = local_6b8;
        *(uint32_u *)&local_848[384] = 6;
        *(uint64_u *)&local_6b8[48] = 128;
        *(uint32_u *)&local_6b8[568] = 0;
        sub_144f63ee0(((struct s_14010a590_0 *)(local_11f8)));
        if (*(uint8_t *)(*(uint64_u *)local_11f8 + 30) != 3) {
            memcpy(local_ce8, local_11f8, 1296);
        } else {
            v32 = *(uint32_u *)&local_11f8[36];
            *(v256_u *)local_ce8 = *(v256_u *)local_11f8;
            *(uint64_u *)&local_ce8[32] = 256;
            if (v32 != 0) {
                v33 = (uint64_t)v32 << 2;
                if (v32 >= 257) {
                    *(uint32_u *)&local_ce8[32] = v32;
                }
                memcpy(local_cc0, local_11d0, v33);
                *(uint32_u *)&local_ce8[36] = v32;
            }
            v34 = *(v256_u *)&local_11d0[1056];
            v35 = *(v256_u *)&local_11d0[1088];
            v36 = *(v256_u *)&local_11d0[1024];
            *(v256_u *)&local_cc0[1101] = *(v256_u *)&local_11d0[1101];
            *(v256_u *)&local_cc0[1088] = v35;
            *(v256_u *)&local_cc0[1056] = v34;
            v37 = *(v256_u *)&local_11d0[1144];
            v38 = *(v256_u *)&local_11d0[1176];
            *(v256_u *)&local_cc0[1024] = v36;
            *(v256_u *)local_848 = v37;
            *(v256_u *)&local_848[32] = v38;
            v39 = *(v256_u *)&local_11d0[1224];
            *(v256_u *)&local_848[64] = *(v256_u *)&local_11d0[1208];
            *(v256_u *)&local_848[80] = v39;
        }
        *(ptr_u *)local_ce8 = local_848;
        *(ptr_u *)&local_848[376] = a4;
        if (__builtin_expect(!!(a4->f0x20_32 == 3), 0)) {
            sub_144e71130(a4->f0x18_32);
            a4->f0x1e_16 = 0;
            a4->f0x20_32 = 0;
            v40 = (struct s_143627570_32 *)a4->f0x0_64;
            if (v40 == NULL) goto L_b37;
            memset(v40, 0, (uint32_t)a4->f0x1c_16 << 6);
            if (a4->f0x1c_16 != 0) {
                v41 = 0;
                v42 = 42;
                do {
                    v41 = v41 + 1;
                    v43 = a4->f0x0_64 + v42;
                    *(uint64_u *)(v43 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v43 = 0;
                    *(uint16_u *)(v43 - 2) = 0xffff;
                    v42 = v42 + 64;
                } while (v41 < a4->f0x1c_16);
            }
        }
        v44 = a4->f0x0_64;
        if (__builtin_expect(!!(v44 == 0), 0)) {
        L_b37:
            sub_144ec6720();
            v45 = a4->f0x1c_16;
            v46 = (uint32_t)v45 << 6;
            v47 = (struct s_143627570_32 *)sub_144f97130(v46);
            if (v45 != 0 && v47 != NULL) {
                v48 = ((char *)((void *)v47)) + v46;
                v49 = v47;
                do {
                    *(v256_u *)(((char *)((void *)v49)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v49 = v256(0, 0, 0, 0);
                    v49->f0x20_64 = 0xffffffff00000000;
                    v49->f0x28_16 = 0xffff;
                    v49 = ((struct s_1400dd220_37 *)(((char *)((void *)v49)) + 64));
                } while (v49 != v48);
            }
            a4->f0x0_64 = (uint64_t)v47;
            sub_144ec6670();
            a4->f0x24_8 = 1;
            v44 = a4->f0x0_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_ce8)), ((void *)(v44)), a4->f0x1c_16, 0);
        *(ptr_u *)(*(uint64_u *)local_ce8 + 16) = a4;
        *(uint64_u *)&local_cc0[1104] = 0x10000;
        *(uint64_u *)&local_cc0[1096] = v2;
        *(uint64_u *)&local_cc0[1112] = v3;
        sub_1451ae770(((struct s_140095710_0 *)(local_ce8)), local_478, local_122c, 0);
        v50 = *(uint128_t *)a3;
        v51 = *(uint128_t *)a2;
        v52 = (void *)sub_144febb80(local_ce8);
        *(uint128_t *)local_11f8 = v51;
        local_1208 = v_shuffle32x4((uint128_t)as_u32(v4), (uint128_t)as_u32(v4), 0, 0, 0, 0);
        *(uint128_t *)&local_11f8[16] = v50;
        sub_1453159b0(v52, local_11f8, &local_1208);
        v31 = (uint64_t)local_ce8;
    }
    sub_1400d0610(((struct s_140095710_0 *)(v31)), 1);
    *(uint64_u *)(v31 + 1632) = 128;
    *(uint32_u *)(v31 + 1572) = 0;
    v53 = *(uint64_u *)(v31 + 1576);
    if (__builtin_expect(!!((uint64_t)local_6b8 != v53 && v53 != 0), 1)) {
        sub_144d9c130(v53);
    }
    *(uint32_u *)&local_848[384] = 6;
    *(uint64_u *)&local_848[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_ce8)));
    return;
}

void sub_143627d10(struct s_143627d10_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4;
    float v5, v6, v9, v10, v13, v14, v16, v17, v21, v22;
    bool v7, v11, v12, v18, v19;
    uint32_t v8;
    void *v15, *v20;

    v1 = *(uint128_t *)a3;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, 0)) & 7) != 0) {
        v2 = v_fsub32x4(*(uint128_t *)a2, v1);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    } else {
        v5 = 3.4028235e38f;
    }
    v6 = a1->f0x10_f32;
    v7 = f32_unordered(v6, -1.0f);
    if (f32_lessgreater(v6, -1.0f) || v7) {
        v8 = a1->f0xc_32;
        if (v8 > 3) {
            return;
        }
        switch ((uint64_t)v8) {
        case 1:
            v9 = *(float_u *)&g_14abbef4c;
            v10 = 1.0f / a1->f0x8_f32;
            if (__builtin_expect(!!(!(1.0f > v6)), 0)) {
                if (!(v6 > 1.0f)) goto L_b23;
                v6 = f32_fma(-v10, v9, v6);
                v11 = !(1.0f > v6);
            } else {
                v6 = f32_fma(v10, v9, v6);
                v11 = !(v6 > 1.0f);
            }
            a1->f0x10_f32 = v6;
            if (!v11) {
                a1->f0x10_32 = 0x3f800000;
                a1->f0xc_32 = 0;
                return;
            }
        L_b23:
            v12 = f32_unordered(v6, 1.0f);
            if (!f32_lessgreater(v6, 1.0f) && !v12) {
                a1->f0xc_32 = 0;
                return;
            }
        case 0:
            v13 = a1->f0x0_f32;
            v14 = v13 * v13;
            v15 = ((char *)((void *)a1)) + 12;
            goto L_b13;
        case 2:
            v16 = *(float_u *)&g_14abbef4c;
            v17 = 1.0f / a1->f0x8_f32;
            if (!(0.0f > v6)) {
                if (!(v6 > 0.0f)) goto L_b30;
                v6 = f32_fma(-v17, v16, v6);
                v18 = !(0.0f > v6);
            } else {
                v6 = f32_fma(v17, v16, v6);
                v18 = !(v6 > 0.0f);
            }
            a1->f0x10_f32 = v6;
            if (!v18) {
                a1->f0x10_32 = 0;
                a1->f0xc_32 = 3;
                return;
            }
        L_b30:
            v19 = f32_unordered(v6, 0.0f);
            if (!f32_lessgreater(v6, 0.0f) && !v19) {
                a1->f0xc_32 = 3;
                return;
            }
            v20 = ((char *)((void *)a1)) + 12;
            break;
        case 3:
            v20 = ((char *)((void *)a1)) + 12;
            break;
        default:
            __unreachable();
        }
    } else {
        v21 = a1->f0x0_f32;
        v14 = v21 * v21;
        if (!(v14 > v5)) {
            a1->f0xc_64 = 0x3f80000000000000;
            v15 = ((char *)((void *)a1)) + 12;
            goto L_b13;
        }
        a1->f0xc_64 = 3;
        v20 = ((char *)((void *)a1)) + 12;
    }
    v22 = a1->f0x4_f32;
    if (!(v5 > v22 * v22)) {
        return;
    }
    *(uint32_u *)v20 = 1;
    return;
L_b13:
    if (!(v14 > v5)) {
        return;
    }
    *(uint32_u *)v15 = 2;
    return;
}

int8_t sub_143627eb0(uint32_t a1, uint8_t a2)
{
    struct s_143627eb0_32 *v1;
    uint32_t v2, v4;
    uint8_t v3;

    v1 = (struct s_143627eb0_32 *)sub_144ef6280(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x48_32;
    v3 = 1;
    if ((v2 >> 16) & 1) {
        return v3;
    }
    v4 = v1->f0xd4_32;
    if ((v4 >> 16) & 1 || (a2 != 0 && ((v4 | v2) >> 19) & 1)) {
        return v3;
    }
    return 0;
}

int8_t sub_143627ef0(struct s_143627ef0_0 *a1)
{
    uint64_t rax;
    uint64_t v1;

    if (a1->f0x30_8 != 3) {
        return 1;
    }
    v1 = ((uint64_t)(sub_1452f71a0(a1->f0x9c_32)));
    if (v1 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 16) & 0x10) != 0 || (*(uint8_t *)(v1 + 20) & 0x10) != 0), 0)) {
            return 0;
        }
    }
    if ((uint8_t)sub_140329f40(a1, 0xe4401c70) != 0) {
        return 0;
    }
    rax = sub_140329f40(a1, 0x10b07abf);
    if ((uint8_t)rax != 0) {
        return 0;
    }
    return 1;
}

uint64_t sub_143627f50(struct s_143627f50_0 *a1, void *a2)
{
    uint128_t v1, v11, v13, v14, v15;
    struct s_145454950_0 *v2;
    void *v3, *v4, *v10, *v25;
    uint32_t v5, v8, v9, v16, v19, v20, v23, v24;
    uint64_t v6, v17, v21;
    struct s_143627f50_32 *v7;
    struct s_143627f50_33 *v12;
    struct s_143627f50_34 *v18;
    struct s_143627f50_35 *v22;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a0[24];
    uint128_t local_88;

    v1 = *(uint128_t *)a2;
    v2 = (struct s_145454950_0 *)sub_144f20050(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return 0;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_b8);
    sub_145454950(v2, ((struct s_140cac2c0_32 *)(local_a0)));
    v3 = *(ptr_u *)&local_a0[8];
    v4 = *(ptr_u *)&local_a0[16];
    if (v3 == v4) {
        return 0;
    }
    do {
        v5 = *(uint32_u *)v3;
        v6 = (uint64_t)v5 & 0x1ffff;
        if (v6 == 0x1ffff) goto continue_143628031;
        v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
        if (v7 == NULL) goto continue_143628031;
        v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        if (((v8 >> 17) & 0x3ff) != v5 >> 22) goto continue_143628031;
        v9 = v7->f0x30_32;
        if ((v8 & v9) != v9) goto continue_143628031;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto continue_143628031;
        *(ptr_u *)local_a0 = v3;
        v11 = local_b8;
        v12 = ((struct s_1400016d0_33 *)(((char *)(v10)) + (uint32_t)v6 * v7->f0x8_32));
        do {
            if ((void *)v12 != a1) {
                local_d8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                sub_144dc3790(&local_d8, &local_c8);
                v13 = v_fsub32x4(local_c8, v11);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fmul32x4(v1, v1), v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    if ((uint8_t)sub_144eb1320(v12->f0x9c_32) != 0) {
                        if ((uint8_t)sub_1438c0350(v12, a1) != 0) {
                            return (uint64_t)v12;
                        }
                    }
                }
            }
            v3 = ((char *)(v3)) + 4;
            for (;;) {
                if (__builtin_expect(!!(v3 == v4), 0)) {
                    return 0;
                }
                v16 = *(uint32_u *)v3;
                v17 = (uint64_t)v16 & 0x1ffff;
                if (v17 != 0x1ffff) {
                    v18 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
                    if (v18 != NULL) {
                        v19 = *(uint32_u *)(v18->f0x28_64 + (v17 << 2));
                        if (((v19 >> 17) & 0x3ff) == v16 >> 22) {
                            v20 = v18->f0x30_32;
                            if ((v19 & v20) != v20) {
                                v21 = 0;
                                goto continue_b24;
                            }
                            v21 = v18->f0x8_32 * (uint32_t)v17 + v18->f0x0_64;
                            goto continue_b24;
                        }
                    }
                }
                v21 = 0;
            continue_b24:
                if (v21 == 0) {
                    v3 = ((char *)(v3)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v17 == 0x1ffff) {
                return 0;
            }
            v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
            if (v22 == NULL) {
                return 0;
            }
            v23 = *(uint32_u *)(v22->f0x28_64 + (v17 << 2));
            if (((v23 >> 17) & 0x3ff) != v16 >> 22) {
                return 0;
            }
            v24 = v22->f0x30_32;
            if ((v23 & v24) != v24) {
                return 0;
            }
            v25 = (void *)v22->f0x0_64;
            v12 = ((struct s_1400016d0_33 *)(((char *)(v25)) + v22->f0x8_32 * (uint32_t)v17));
        } while (v25 != NULL);
        break;
    continue_143628031:
        v3 = ((char *)(v3)) + 4;
    } while (v3 != v4);
    return 0;
}

int32_t sub_1436281e0(uint32_t a1)
{
    uint64_t rsi;
    struct s_1436281e0_32 *v1;
    struct class_1463445a0 *v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_1436281e0_32 *)sub_144da10f0(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct class_1463445a0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 338);
    if (v2 != NULL) {
        v3 = sub_1409ee100(((struct s_1402a1a50_0 *)(v2)));
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        if ((uint8_t)((struct class_1463445a0 *)(v2))->vf138() != 0) {
            return v4;
        }
        return sub_145722230(((struct s_1402a1a50_0 *)(v2)));
    }
    return 0;
}

int8_t sub_143628240(struct s_143628240_0 *a1, uint64_t a2)
{
    struct s_143628240_32 *v1;
    void *v2;

    if ((uint8_t)sub_144edd090(a1, (a2 & 0xffffffffffffff00) | 1, 1) == 0) {
        return 0;
    }
    v1 = (struct s_143628240_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)v1->f0x10b0_64;
    if (__builtin_expect(!!(v2 != NULL && (*(uint8_t *)(((char *)(v2)) + 5616) != 0 || *(uint8_t *)(((char *)(v2)) + 5618) == 1)), 0)) {
        return 1;
    }
    return 0;
}

int32_t sub_143628290(uint32_t a1)
{
    struct s_143628290_32 *v1, *v3;
    struct s_14296b940_0 *v2;

    v1 = (struct s_143628290_32 *)sub_144f03110(a1);
    if (v1 == NULL) {
        v2 = (struct s_14296b940_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v2 = (struct s_14296b940_0 *)v1->f0x38_64;
        v3 = (struct s_143628290_32 *)sub_14296b940(v2);
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int32_t sub_1436282c0(uint64_t a1, void *a2)
{
    uint64_t rsi;
    uint128_t v1;
    uint32_t v2, v4;
    uint64_t v3, v6;
    struct s_1436282c0_32 *v5;
    uint32_t local_3c;

    v1 = *(uint128_t *)a2;
    v2 = (uint32_t)a1 >> 16;
    v3 = sub_144d9d7a0(a1, v2);
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v3 != 0) {
        v5 = (struct s_1436282c0_32 *)sub_144f57850((uint32_t)a1);
        if (v5 != NULL) {
            sub_144d9d8a0((uint16_t)v2, &local_3c);
            v6 = v5->f0x118_64 + (uint64_t)local_3c * 80;
            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v6, v1) & v_fcmp_ole32x4(v1, *(uint128_u *)(v6 + 16))) & 7) == 0), 1)) {
                return v4;
            }
        }
        v4 = 0;
    }
    return v4;
}

int32_t sub_143628350(struct s_143628350_0 *a1, void *a2, struct s_143628350_2 *a3, void *a4)
{
    bool v1, v3;
    struct s_143628350_0 *v2;
    int64_t v4, v9, v12;
    uint64_t v5, v6, v10, v11, v13, v16;
    uint8_t v7, v14, v17;
    uint32_t v8, v15;
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1 == NULL;
    if (v1) {
        local_28 = *(uint128_t *)a2;
        sub_144dece80(((struct s_1401decb0_0 *)(local_3c)), &local_28, 0);
        v2 = (struct s_143628350_0 *)__clobbered_rcx;
    } else {
        *(uint32_u *)local_3c = a1->f0xa0_32;
        v2 = a1;
    }
    v3 = a3 == NULL;
    if (v3) {
        local_38 = *(uint128_t *)a4;
        sub_144dece80(((struct s_1401decb0_0 *)(local_40)), &local_38, 0);
        v2 = (struct s_143628350_0 *)__clobbered_rcx;
    } else {
        *(uint32_u *)local_40 = a3->f0xa0_32;
    }
    if (v1) {
        v4 = *(uint16_u *)local_3c;
        v5 = *(uint16_u *)&local_3c[2];
        v6 = sub_144d9d7a0(v4, v5);
        v7 = (uint8_t)v6 ^ 1;
        v2 = (struct s_143628350_0 *)__clobbered_rcx;
    } else if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v8 = a1->f0xa0_32;
        v9 = v8;
        v10 = v8 >> 16;
        v11 = sub_144d9d7a0(v9, v10);
        v7 = (uint8_t)v11 ^ 1;
        v2 = (struct s_143628350_0 *)__clobbered_rcx;
    } else {
        v7 = 0;
    }
    if (v3) {
        v12 = *(uint16_u *)local_40;
        v13 = *(uint16_u *)&local_40[2];
    } else {
        if ((~a3->f0xa4_32 & 0x7ffe) == 0) {
            v14 = 0;
            if (__builtin_expect(!!((v7 | v14) == 0), 0)) {
                return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)local_3c == *(uint16_u *)local_40);
            }
            return 0;
        }
        v15 = a3->f0xa0_32;
        v12 = v15;
        v13 = v15 >> 16;
    }
    v16 = sub_144d9d7a0(v12, v13);
    v17 = (uint8_t)v16 ^ 1;
    v2 = (struct s_143628350_0 *)((__clobbered_rcx & 0xffffffffffffff00) | 1);
    if ((v7 & v17) != 0) {
        return (uint64_t)v2;
    }
    v14 = v17;
    if ((v7 | v14) == 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(*(uint16_u *)local_3c == *(uint16_u *)local_40);
    }
    return 0;
}

int32_t sub_143628450(struct s_143628450_0 *a1)
{
    uint64_t rdi;
    struct s_143628450_32 *v1;
    struct s_143628450_33 *v2;

    v1 = (struct s_143628450_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143628450_33 *)v1->f0x1098_64;
        if (v2 != NULL) {
            if (v2->f0x108_64 != 0) {
                return (rdi & 0xffffffffffffff00) | 1;
            }
        }
    }
    if ((uint8_t)sub_145204f00(a1, 0, 0, 0, 0, 0) != 0) {
        return 0;
    }
    sub_144fc0700(a1);
    return 0;
}

int8_t sub_1436284c0(struct s_1436284c0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v5;

    v1 = a1->f0x9c_32;
    v2 = ((uint64_t)(sub_144db7b80(v1)));
    if (v2 == 0) {
        return 0;
    }
    if ((*(uint8_t *)(v2 + 19) & 2) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v3 = sub_145ceef70(a1);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v4 = a1->f0x9c_32;
    } else {
        v4 = v1;
    }
    v5 = sub_144e72530(v4);
    if ((uint8_t)v5 != 0) {
        return (*(uint8_t *)(v2 + 700) & 4) >> 2;
    }
    return 0;
}

void sub_143628530(void *a1, void *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15;

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v2, v2, 1, 2, 4, 7);
    v4 = v_shuffle32x4(v2, v2, 2, 0, 5, 7);
    v5 = v_fmuladd32x4(v_fneg32x4(v4), v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_fmul32x4(v3, v_shuffle32x4(v1, v1, 2, 0, 5, 7)));
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5);
    *(uint128_t *)a1 = v10;
    v11 = v_fmuladd32x4(v_fneg32x4(v3), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), v4));
    *(uint128_t *)(((char *)(a1)) + 16) = *(uint128_t *)a3;
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmul32x4(v11, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15));
    *(uint128_t *)(((char *)(a1)) + 48) = *(uint128_t *)a2;
    return;
}

int32_t sub_143628600(struct s_143628600_0 *a1)
{
    uint64_t rbx;
    struct s_143628600_32 *v1;
    struct s_143628600_33 *v2;
    uint64_t v3, v10, v12, v13;
    struct s_143628600_34 *v4;
    uint32_t v5, v8, v9;
    uint16_t v6;
    struct s_143628600_35 *v7;
    struct s_143628600_36 *v11;
    uint64_t local_30;

    v1 = (struct s_143628600_32 *)sub_144da6540(a1->f0x9c_32);
    v2 = (struct s_143628600_33 *)sub_1450718b0(a1, 1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_1452dd6a0(v2->f0x3844_32);
    if ((uint32_t)sub_144db6ef0(v2->f0x28c_32) == 5) {
        return 0;
    }
    v4 = (struct s_143628600_34 *)sub_144dd7540(a1->f0x9c_32);
    v5 = (rbx & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    v6 = v4->f0x10_32;
    v7 = (struct s_143628600_35 *)v4->f0x898_64;
    if (__builtin_expect(!!((((uint8_t)v6 >> 5) & (v7 != NULL)) == 0), 0)) {
        if (!((v6 >> 11) & 1)) {
            return v5;
        }
        if (v4->f0x8e8_64 == 0) {
            return v5;
        }
    } else {
        if (__builtin_expect(!!((v7->f0xfa_8 & 0xfe) == 10), 1)) {
            if ((uint8_t)v3 == 0) {
                return v5;
            }
            sub_1422340e0(((struct s_1404d8000_16 *)(v2)), &local_30);
            v8 = *(uint32_u *)&g_14a9b3f50;
            v9 = *(uint32_u *)&g_149e418c8;
            if (__builtin_expect(!!((uint8_t)sub_1404b7d40(((struct s_1404b7df0_0 *)(sub_14501bc50(((struct s_140250010_38 *)(local_30))))), 0, v9, 0.5f, v8, 1) != 0), 1)) {
                return 0;
            }
            if ((uint8_t)sub_14097d480(a1) == 0) {
                return 1;
            }
            v10 = (uint32_t)sub_14283ac00(((struct s_14283ac00_0 *)(((char *)((void *)v1)) + 160)));
            return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
        }
        if (!((v6 >> 11) & 1) || v4->f0x8e8_64 == 0) {
            return 0;
        }
    }
    v11 = (struct s_143628600_36 *)v1->f0x2f8_64;
    if (v11 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144711e90(v11->f0x20_32, v11->f0x24_16) == 0) {
        if (!(2.001f > v11->f0xfc_f32)) {
            if ((uint8_t)sub_14470fa40(((struct s_1400016d0_33 *)(v11->f0x18_64))) != 0) {
                return 0;
            }
        }
        v12 = sub_14283ac00(((struct s_14283ac00_0 *)(((char *)((void *)v1)) + 160)));
        v13 = sub_14097d480(a1);
        v10 = ((uint64_t)(uint32_t)v13 & 0xffffffffffffff00) | ((uint8_t)v13 & (uint8_t)v12);
        return (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
    }
    return 0;
}

int32_t sub_1436287c0(uint32_t a1)
{
    uint64_t rdi;
    uint64_t v1, v5;
    uint32_t v2;
    struct s_1436287c0_32 *v3;
    struct s_1436287c0_33 *v4;
    struct s_1436287c0_34 *v6;
    void *v7;

    v1 = sub_144da28f0(a1);
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        return v2;
    }
    v3 = (struct s_1436287c0_32 *)sub_144d9f7c0(a1);
    if (v3 == NULL) {
        return v2;
    }
    v4 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9b3e18));
    v5 = sub_1407e1020(((void *)(v4->f0x78_64)), v4->f0x80_32, v3->f0x14_32 == 2 ? (uint32_t)0x25fdcb4e : 0x4830a7c7);
    v6 = (struct s_1436287c0_34 *)sub_144da6540(a1);
    if (v6 != NULL) {
        v7 = (void *)v6->f0x10b8_64;
        if (v7 != NULL) {
            return sub_1427fe180(((struct s_14074f330_0 *)(((char *)(v7)) + 3288)), (uint32_t)v5);
        }
    }
    return 0;
}

int8_t sub_143628850(uint32_t a1)
{
    uint64_t v1, v4, v5;
    uint8_t v2;
    struct s_144fb8950_0 *v3;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 93) & 1) != 0 || (*(uint8_t *)(v1 + 233) & 1) != 0) {
            return v2;
        }
    }
    v3 = (struct s_144fb8950_0 *)sub_144fab120(a1);
    if (v3 != NULL) {
        if ((uint8_t)sub_144eadaa0(v3) != 0) {
            return 0;
        }
    }
    v4 = sub_144da10f0(a1);
    if (v4 == 0) {
        return 0;
    }
    v5 = sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 1);
    if ((uint32_t)v5 != -1) {
        return 1;
    }
    return 0;
}

int8_t sub_1436288c0(uint32_t a1)
{
    struct s_1436288c0_32 *v1;
    uint8_t v2;

    v1 = (struct s_1436288c0_32 *)sub_144ef6280(a1);
    if (v1 != NULL) {
        v2 = 1;
        if ((int32_t)v1->f0x58_32 < 0 || (int32_t)v1->f0xe4_32 < 0) {
            return v2;
        }
    }
    return 0;
}

int8_t sub_1436288f0(uint32_t a1)
{
    void *v1;
    uint8_t v2, v3, v5;
    struct s_1452fbe00_1 *v4, *v6;
    uint8_t local_2c[1];
    uint8_t local_2b[1];
    uint8_t local_2a;
    uint8_t local_29;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (void *)sub_144f12500(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 1;
        v3 = 1;
    } else {
        sub_1452d3dc0(v1, 13, &local_29, local_2b);
        sub_1452d3dc0(v1, 7, &local_2a, local_2c);
        v2 = (uint8_t)sub_1452d3db0(local_29);
        v3 = (uint8_t)sub_1452d3db0(local_2a);
    }
    v4 = (struct s_1452fbe00_1 *)sub_144f3f020(a1);
    if (v4 == NULL) {
        if (v2 != 0 || v3 != 0) {
            v5 = 1;
        } else {
            v5 = 0;
        }
        return v5;
    }
    if (__builtin_expect(!!(v2 == 0), 1)) {
        v6 = v4;
    } else {
        local_24 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_24 = 0;
        }
        v6 = (struct s_1452fbe00_1 *)sub_1437e8a30(v4, 0xe4b1cf68, &local_24);
        v2 = (uint8_t)(uint64_t)v6;
    }
    if (v3 == 0) {
        v4 = v6;
    } else {
        local_28 = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_28 = 0;
        }
        v4 = (struct s_1452fbe00_1 *)sub_1437e8a30(v4, 0xc9843c43, &local_28);
        v3 = (uint8_t)(uint64_t)v4;
    }
    if (v2 != 0 || v3 != 0) {
        v5 = 1;
    } else {
        v5 = 0;
    }
    return v5;
}

void sub_143628a50(uint32_t a1, uint128_t a2, uint8_t a3)
{
    struct s_1456de110_0 *v1;
    uint64_t v2;
    struct s_142789c10_0 *v3;

    v1 = (struct s_1456de110_0 *)sub_140512920(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = ((uint64_t)(sub_1456de110(v1)));
    if (v2 != 0) {
        v3 = ((struct s_1401af390_1 *)(*(ptr_u *)v2));
        if (a3 == 0) {
            sub_142789c10(v3, a2); return;
        }
        sub_142789c90(v3, a2); return;
    }
    return;
}

uint64_t sub_143628ab0(struct s_144efd1d0_0 *a1)
{
    struct s_143628ab0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_143628ab0_33 *v4;

    v1 = (struct s_143628ab0_32 *)sub_144efd1d0(a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = v1->f0x9c_32;
        v4 = (struct s_143628ab0_33 *)sub_145112f90(v3);
        if (v4 != NULL) {
            v2 = v4->f0x10_64;
        }
        v1 = (struct s_143628ab0_32 *)sub_144de6230(v3);
    } while (v1 != NULL && ((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1);
    return v2;
}

void sub_143628b10(struct s_143628b10_0 *a1, void *a2, uint8_t a3)
{
    struct s_1400746e0_0 *v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint8_t local_78[64];

    if (a3 != 0) {
        v1 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
        if (v1 != NULL) {
            local_98 = 0;
            if ((uint8_t)sub_1400746e0(v1, 0x54532d85, &local_98) != 0) {
                v2 = local_98;
                *(v256_u *)&local_78[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_78 = v256(0, 0, 0, 0);
                sub_145026220(v1, v2, local_78);
                *(uint128_t *)a2 = *(uint128_t *)&local_78[48];
                return;
            }
        }
    }
    if ((uint8_t)sub_14361fac0(a1->f0x9c_32, &local_98, local_8c, &local_94, ((uint64_t)(local_90))) == 0) {
        return;
    }
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, local_78);
    v3 = sub_140440d80(a1);
    v4 = cosf(v3);
    v5 = sinf(v3);
    v6 = local_94;
    v7 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v7, v4, 0, 4, -1, -1), v7, 0, 1, -1, 4), v_shuffle32x4(v6, v6, 0, 0, 0, 0), *(uint128_u *)local_78);
    return;
}

int32_t sub_143628c40(uint32_t a1, uint32_t a2)
{
    if ((uint8_t)sub_144e238f0(a2) == 0) {
        return 0;
    }
    return sub_1405e3080(a1);
}

int32_t sub_143628c70(uint32_t a1)
{
    struct s_143628c70_32 *v1;
    uint16_t v2, v5, v10, v16, v19;
    struct s_143628c70_34 *v3;
    struct s_143628c70_35 *v4;
    void *v6, *v8, *v11;
    uint32_t v7, v22;
    struct s_143628c70_36 *v9;
    uint64_t v12, v13, v17, v18;
    struct s_143628c70_37 *v14;
    struct s_143628c70_38 *v15;
    struct s_143628c70_39 *v20;
    struct s_143628c70_40 *v21;

    v1 = (struct s_143628c70_32 *)sub_144e59150(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x15c_16;
    if (*(uint32_u *)(((char *)(sub_144ef6450(v2))) + 24) == 0) {
        return 0;
    }
    v3 = ((struct s_140073030_34 *)(*(ptr_u *)&g_14929bbc0));
    v4 = (struct s_143628c70_35 *)sub_144ef6450(v2);
    v5 = v3->f0x18_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = (void *)v3->f0x10_64;
    v7 = v4->f0x18_32;
    v8 = ((char *)(v6)) + ((uint64_t)v5 << 3);
    do {
        v9 = ((struct s_1402ca680_32 *)(*(ptr_u *)v6));
        v10 = v9->f0x88_16;
        if (v10 == 0) goto continue_143628cfa;
        v11 = (void *)v9->f0x80_64;
        v12 = (uint32_t)v10 << 3;
        v13 = 0;
        do {
            v14 = ((struct s_143628c70_37 *)(*(ptr_u *)(((char *)(v11)) + v13)));
            if (v14 == NULL || v7 != v14->f0x0_32) goto continue_143628cf1;
            v15 = (struct s_143628c70_38 *)v14->f0x10_64;
            if (v15 == NULL) {
                return 0;
            }
            v16 = v15->f0x28_16;
            if (v16 == 0) {
                return 0;
            }
            v17 = 0;
            v18 = 0;
            v19 = v16;
            for (;;) {
                v20 = ((struct s_143628c70_39 *)(*(ptr_u *)(v15->f0x20_64 + (v17 << 3))));
                if (v20 == NULL) goto continue_b19;
                v21 = (struct s_143628c70_40 *)v20->f0x8_64;
                if (v21 == NULL) goto continue_b19;
                v22 = v21->f0x18_32;
                if (v22 <= 7 && ((uint32_t)195 >> (v22 & 0x1f)) & 1) {
                    v18 = (uint32_t)(v18 + VCALL(v20, 2)(v20, v22)   + 1);
                    v19 = v15->f0x28_16;
                }
            continue_b19:
                v17 = v17 + 1;
                if (v17 >= v19) {
                    return v18;
                }
            }
        continue_143628cf1:
            v13 = v13 + 8;
        } while (v12 != v13);
    continue_143628cfa:
        v6 = ((char *)(v6)) + 8;
    } while (v6 != v8);
    return 0;
}

float sub_143628d70(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_143628c70(a1);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = as_u32(f32_min_x86(f32_max_x86(f32_fma((float)(int64_t)(uint64_t)v1, 0.07692308f, -0.7692308f), 0.0f), 1.0f) * 0.7f);
    }
    return as_f32(v2);
}

int32_t sub_143628dc0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 0xffffffff;
    } else {
        v1 = *(uint32_u *)(g_14647b460 + ((uint64_t)a1 << 2));
    }
    return v1;
}

void sub_143628de0(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v9, v16, v17;
    float v6, v7, v8, v10, v11, v12, v13, v14;
    bool v15;
    uint8_t local_58[16];
    uint128_t local_48;

    local_48 = *(uint128_t *)a2;
    sub_1451fcc50(((struct s_1400044d0_16 *)(local_58)), &local_48);
    if (!(*(float_u *)&local_58[8] > 0.0f)) {
        v1 = *(uint128_t *)a3;
        *(uint128_t *)a1 = v1;
        return;
    }
    v2 = *(uint128_t *)local_58;
    v3 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    v4 = v_fcmp_uge32x4(v2, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v2);
    v5 = v_shuffle32x4(v4, v4, 0, 1, 4, 4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v3, v5)) & 3) == 0) {
        *(uint128_t *)a1 = v3;
        return;
    }
    if (f32_lessgreater(as_f32((uint32_t)v2), as_f32((uint32_t)v5)) || f32_unordered(as_f32((uint32_t)v2), as_f32((uint32_t)v5))) {
        v6 = 1.0f - as_f32((uint32_t)v2);
        v7 = f32_min_x86(f32_max_x86(as_f32(as_u32(v6) ^ 0x80000000), v6), as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), v2 ^ u128(0x8000000080000000, 0x8000000080000000), v2)));
    } else {
        v7 = 0.0f;
    }
    if (((uint8_t)(v_fcmp_oeq32x4(v2, v5) >> 32) & 1) != 0) {
        v8 = 0.0f;
    } else {
        v9 = v_shuffle32x4(v2, v2, 1, 1, 3, 3);
        if (__builtin_expect(!!(((uint8_t)(v_fcmp_olt32x4(v2, 0) >> 32) & 1) != 0), 0)) {
            v10 = as_f32((uint32_t)v9 ^ 0x80000000);
        } else {
            v10 = as_f32((uint32_t)v9);
        }
        v11 = 1.0f - as_f32((uint32_t)v9);
        v8 = f32_min_x86(f32_max_x86(as_f32(as_u32(v11) ^ 0x80000000), v11), v10);
    }
    v12 = f32_max_x86(v7, v8) * 5.0f;
    v13 = as_f32((uint32_t)~(int32_t)-(int32_t)(v12 < 0.0f) & as_u32(f32_min_x86(1.0f, v12)));
    v14 = 1.0f - v13;
    v15 = f32_unordered(v14, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v14, 0.0f) || v15), 0)) {
        v16 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), *(uint128_u *)a3, v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0), v3));
        v17 = v_fcmp_uge32x4(v16, 0) & v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v16);
        v1 = v_shuffle32x4(v17, v17, 0, 1, 4, 4);
        *(uint128_t *)a1 = v1;
        return;
    }
    v1 = *(uint128_t *)a3;
    *(uint128_t *)a1 = v1;
    return;
}

int32_t sub_143628f80(struct s_143628f80_0 *a1)
{
    uint32_t v1, v4;
    struct s_140493a30_0 *v2;
    struct s_144fbfe40_0 *v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144db7b20(v1) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v1) != 0) {
        return 0;
    }
    v2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144fbfe40_0 *)sub_144fdf400(v1);
    if (v3 != NULL) {
        v4 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144fbfe40(v3, v2, 0, 1, 0) != 0) {
            return v4;
        }
        if ((uint8_t)sub_140113a60(((struct s_1400016d0_33 *)(a1)), v2) != 0) {
            return v4;
        }
        return sub_145125430(((struct s_1400016d0_33 *)(a1)), v2, 0);
    }
    return 0;
}

int8_t sub_143629020(struct s_143629020_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint8_t v6;

    v1 = a1->f0x140_32;
    if (v1 >= 1) {
        v2 = ((int64_t)v1 << 4) + ((int64_t)v1 << 6);
        v3 = 0;
        do {
            v4 = ((char *)((void *)a1)) + v3;
            if ((uint8_t)sub_143626e20(*(uint16_u *)(((char *)(v4)) + 30), *(uint32_u *)(((char *)(v4)) + 32)) != 0) {
                return 0;
            }
            v3 = v3 + 80;
        } while (v2 != v3);
    }
    v5 = sub_143626e20(a1->f0x16e_16, a1->f0x170_32);
    v6 = 1;
    if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
        return v6;
    }
    if (*(float_u *)(a1->f0x150_64 + 44) > 0.66f) {
        return v6;
    }
    return 0;
}
