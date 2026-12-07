#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145080420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140038650.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/camera/camera_1400c02e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/physics/physics_14017e0b0.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd690.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd7d0.h"
#include "americas/src/sub_story/game/audio/audio_1401bd830.h"
#include "americas/src/sub_story/game/streaming/streaming_1401be7e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0030.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c0050.h"
#include "americas/src/sub_story/game/scene/scene_1401c0080.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c00d0.h"
#include "americas/src/sub_story/game/physics/physics_1401c01f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c24f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/game/script/script_140aee4c0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/task/ai_143aea900.h"
#include "americas/src/sub_story/game/scene/scene_143cf8aa0.h"
#include "americas/src/sub_story/game/physics/physics_144430f50.h"
#include "americas/src/sub_story/game/peds/peds_144707660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144e66d30.h"
#include "americas/src/sub_story/game/peds/peds_144ec0f30.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/scene/scene_144ed9fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16df0.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"
#include "americas/src/sub_story/game/network/network_145082f00.h"
#include "americas/src/sub_story/game/network/network_145082f80.h"
#include "americas/src/sub_story/game/network/network_145082fe0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/scene/scene_145503b60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145080420(struct s_145080420_0 *a1, void *a2, struct s_1450809f0_2 *a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_145080420_32 *v1;
    struct s_145080420_33 *v2;
    struct s_145080420_34 *v3;
    uint8_t v4, v5;
    int32_t v6;
    uint64_t v7, v8, v9, v10, v11, v12, v13, v14;
    uint8_t local_2a8[256];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = (struct s_145080420_32 *)a1->f0x38_64;
    v2 = (struct s_145080420_33 *)v1->f0x0_64;
    v3 = (struct s_145080420_34 *)v1->f0x8_64;
    sub_1450809f0(local_2a8, a1, a3);
    if ((uint32_t)sub_145080650(local_2a8) != 0) {
        v4 = *(uint8_t *)(v2->f0x40_64 + 16);
        v5 = *(uint8_t *)(v3->f0x40_64 + 16);
        v6 = (uint32_t)sub_1450805b0(local_2a8);
        if (v6 != 0) {
            if (__builtin_expect(!!(v6 > 0x29000), 0)) {
                v7 = sub_144f97130(v6);
                v8 = (int32_t)v6 + v7;
                v9 = v7;
            } else {
                v10 = ((uint64_t)v6 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v7 = (uint64_t)local_2a8 - v10;
                v8 = v7 + v6;
                v9 = 0;
            }
            *(uint64_u *)&local_2a8[8] = v7;
            *(uint64_u *)&local_2a8[16] = v8;
            *(uint64_u *)local_2a8 = v7;
            if (v4 == 5) {
                if (v5 != 5) {
                    v11 = 0;
                    sub_1450805e0(local_2a8, v11);
                }
            } else if (v5 != 5) {
                if (__builtin_expect(!!(v4 == 11), 0)) {
                    if (v5 == 11) goto L_b9;
                    v12 = 0;
                } else {
                    if (v5 != 11) {
                        sub_1401bf290(local_2a8, a2);
                        goto L_b9;
                    }
                    v12 = 1;
                }
                sub_144430f50(local_2a8, v12);
            } else {
                v13 = 1;
                sub_1450805e0(local_2a8, v13);
            }
        L_b9:
            if (__builtin_expect(!!(v9 != 0), 0)) {
                sub_144d9c130(v9);
            }
        }
    }
    *(uint128_u *)&local_2a8[56] = 0;
    *(uint128_t *)&local_2a8[240] = 0;
    if (__builtin_expect(!!(*(uint8_t *)&local_2a8[24] == 1), 0)) {
        v14 = *(uint64_u *)&local_2a8[8];
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
    }
    return;
}

int32_t sub_1450805b0(struct s_1450805b0_0 *a1)
{
    return (a1->f0x18c_16 + (uint32_t)a1->f0xd4_16 + *(uint32_u *)(a1->f0x20_64 + 128) + *(uint32_u *)(a1->f0xd8_64 + 128)) * 240;
}

void sub_1450805e0(struct s_1401c01f0_1 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    uint8_t local_2a[2];
    uint128_t local_28;

    v1 = a2;
    v2 = (void *)a1 + v1 * 184;
    if ((uint8_t)sub_1401c01f0(v2 + 32, a1, (void *)a1 + (uint64_t)(1 - a2) * 184 + 32, 0) != 0) {
        local_28 = *(uint128_u *)(v2 + 40);
        sub_1401be7e0(a1, local_2a, a2, &local_28);
    }
    return;
}

int8_t sub_145080650(struct s_145080650_0 *a1)
{
    void *v1, *v3;
    struct s_145080650_32 *v2;
    struct s_145080650_33 *v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61,
        v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;

    v1 = (void *)a1->f0x28_64;
    v2 = (struct s_145080650_32 *)a1->f0xe8_64;
    v3 = (void *)a1->f0xe0_64;
    v4 = (struct s_145080650_33 *)a1->f0x30_64;
    v5 = *(uint128_t *)v1;
    v6 = v4->f0x20_32;
    v7 = *(uint128_t *)(v1 + 16);
    v8 = v4->f0x24_32;
    v9 = *(uint128_t *)(v1 + 32);
    v10 = v4->f0x28_32;
    v11 = v4->f0x38_32;
    v12 = v4->f0x48_32;
    v13 = v2->f0x28_32;
    v14 = v2->f0x48_32;
    v15 = v4->f0x30_32;
    v16 = v_fmuladd32x4(v9, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    v17 = v4->f0x34_32;
    v18 = v4->f0x40_32;
    v19 = *(uint128_t *)v3;
    v20 = v2->f0x20_32;
    v21 = v_fmuladd32x4(v9, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v22 = v4->f0x44_32;
    v23 = v2->f0x30_32;
    v24 = *(uint128_t *)(v3 + 16);
    v25 = v_fmuladd32x4(v9, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v7, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v5, v_shuffle32x4(v18, v18, 0, 0, 0, 0))));
    v26 = v2->f0x24_32;
    v27 = *(uint128_t *)(v3 + 32);
    v28 = v2->f0x34_32;
    v29 = v_fmuladd32x4(v27, v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v20, v20, 0, 0, 0, 0))));
    v30 = v2->f0x38_32;
    v31 = v2->f0x40_32;
    v32 = v_fmuladd32x4(v27, v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v_fmul32x4(v19, v_shuffle32x4(v23, v23, 0, 0, 0, 0))));
    v33 = v2->f0x44_32;
    v34 = v_shuffle32x4(v_fmul32x4(v29, v16), 0, 0, 1, 2, 7);
    v35 = v_shuffle32x4(v_fmul32x4(v32, v16), 0, 0, 1, 2, 7);
    v36 = v_fmuladd32x4(v27, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v24, v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v19)));
    v37 = v_shuffle32x4(v_fmul32x4(v36, v16), 0, 0, 1, 2, 7);
    v38 = v_shuffle32x4(v_fmul32x4(v29, v21), 0, 0, 1, 2, 7);
    v39 = v_shuffle32x4(v_fmul32x4(v32, v21), 0, 0, 1, 2, 7);
    v40 = v_shuffle32x4(v_fmul32x4(v36, v21), 0, 0, 1, 2, 7);
    v41 = v_shuffle32x4(v_fmul32x4(v29, v25), 0, 0, 1, 2, 7);
    v42 = v_shuffle32x4(v_fmul32x4(v32, v25), 0, 0, 1, 2, 7);
    v43 = v_shuffle32x4(v_fmul32x4(v36, v25), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v37, v35, 0, 2, 4, 6), v_shuffle32x4(v37, v35, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v34, v35, 0, 2, 4, 6), v_shuffle32x4(v34, v35, 1, 3, 5, 7));
    v46 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
    v47 = v_fadd32x4(v_shuffle32x4(v38, v39, 0, 2, 4, 6), v_shuffle32x4(v38, v39, 1, 3, 5, 7));
    v48 = v_fadd32x4(v_shuffle32x4(v43, v42, 0, 2, 4, 6), v_shuffle32x4(v43, v42, 1, 3, 5, 7));
    v49 = v_fadd32x4(v_shuffle32x4(v41, v42, 0, 2, 4, 6), v_shuffle32x4(v41, v42, 1, 3, 5, 7));
    v50 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v51 = v_fadd32x4(v_shuffle32x4(v49, v48, 0, 2, 4, 6), v_shuffle32x4(v49, v48, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v52 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v53 = v_shuffle32x4(v52, v51, 0, 4, 1, 5);
    v54 = v_zext32to64x2((uint64_t)v50);
    v55 = v_fadd32x4(u128(0x3b449ba63b449ba6, 0x3b449ba63b449ba6), *(uint128_u *)v4);
    v56 = v2->f0x0_32;
    v57 = v2->f0x4_32;
    v58 = (uint32_t)v55;
    v59 = v_fadd32x4(v_shuffle32x4(v42, 0, 0, 2, 4, 6), v_shuffle32x4(v42, 0, 1, 3, 5, 7));
    v60 = v2->f0x8_32;
    v61 = v_fsub32x4(*(uint128_t *)((void *)v4 + 16), *(uint128_u *)((void *)v2 + 16));
    v62 = v_fadd32x4(v_shuffle32x4(v41, 0, 0, 2, 4, 6), v_shuffle32x4(v41, 0, 1, 3, 5, 7));
    v63 = v_fadd32x4(v_shuffle32x4(v34, v38, 0, 2, 4, 6), v_shuffle32x4(v34, v38, 1, 3, 5, 7));
    v64 = v_shuffle32x4(v_fmul32x4(v29, v61), 0, 0, 1, 2, 7);
    v65 = v_shuffle32x4(v_fmul32x4(v32, v61), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v35, v39, 0, 2, 4, 6), v_shuffle32x4(v35, v39, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
    v68 = (uint32_t)v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v70 = (uint32_t)v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
    v71 = v_fadd32x4(v_shuffle32x4(v37, v40, 0, 2, 4, 6), v_shuffle32x4(v37, v40, 1, 3, 5, 7));
    v72 = v_shuffle32x4(v_fmul32x4(v36, v61), 0, 0, 1, 2, 7);
    v73 = v_fadd32x4(v_shuffle32x4(v43, 0, 0, 2, 4, 6), v_shuffle32x4(v43, 0, 1, 3, 5, 7));
    v74 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v72, v65, 0, 2, 4, 6), v_shuffle32x4(v72, v65, 1, 3, 5, 7));
    v76 = (uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v77 = v_fadd32x4(v_shuffle32x4(v64, v65, 0, 2, 4, 6), v_shuffle32x4(v64, v65, 1, 3, 5, 7));
    return (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v_shuffle32x4(v77, v75, 0, 2, 4, 6), v_shuffle32x4(v77, v75, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v51, v_shuffle32x4(v55, v55, 2, 2, 6, 6), v_fmuladd32x4(v50, v_shuffle32x4(v55, v55, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v58, v58, 0, 0, 0, 0), *(uint128_u *)v2)))) & v_fcmp_ole32x4(v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v71, v73, 0, 2, 4, 6), v_shuffle32x4(v71, v73, 1, 3, 5, 7)), v_shuffle32x4(v76, v76, 0, 0, 0, 0), v_fmuladd32x4(v_fadd32x4(v_shuffle32x4(v66, v59, 0, 2, 4, 6), v_shuffle32x4(v66, v59, 1, 3, 5, 7)), v_shuffle32x4(v70, v70, 0, 0, 0, 0), v_fmul32x4(v_fadd32x4(v_shuffle32x4(v63, v62, 0, 2, 4, 6), v_shuffle32x4(v63, v62, 1, 3, 5, 7)), v_shuffle32x4(v68, v68, 0, 0, 0, 0)))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v52, v51, 2, 6, 3, 7), v_shuffle32x4(v50, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v53, v54, 2, 6, 3, 7), v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v53, v54, 0, 4, 1, 5), v_shuffle32x4(v56, v56, 0, 0, 0, 0), v55))))) & 7) == 0;
}

struct s_1450809f0_0 *sub_1450809f0(struct s_1450809f0_0 *a1, struct s_1450809f0_1 *a2, struct s_1450809f0_2 *a3)
{
    struct s_145081080_0 *rbp;
    void *v1, *v2, *v5, *v6, *v17, *v19, *v34, *v36, *v52, *v54;
    uint64_t v3, v4, v23, v24, v28, v32, v33, v39, v42, v43, v50, v51, v57, v60, v61;
    v256_t v7, v8, v9, v10;
    struct s_145081080_0 *v11;
    struct s_1450809f0_36 *v12;
    struct s_1450809f0_37 *v13;
    struct s_1450809f0_38 *v14;
    uint16_t v15, v29, v47;
    uint128_t v16, v30, v31, v37, v48, v49, v55;
    struct s_1450809f0_48 *v18;
    struct s_1450809f0_39 *v20, *v40, *v59;
    struct s_1450810f0_1 *v21;
    struct s_1450809f0_40 *v22, *v41, *v58;
    struct s_1450809f0_41 *v25;
    struct s_1450809f0_42 *v26;
    struct s_1450809f0_43 *v27;
    uint32_t v35, v46, v53;
    struct s_1450809f0_44 *v38;
    struct s_1450809f0_45 *v44;
    struct s_1450809f0_46 *v45;
    struct s_1450809f0_47 *v56;
    uint8_t local_99[17];
    uint128_t local_88;

    *(uint128_u *)((void *)a1 + 9) = 0;
    *(uint128_t *)a1 = 0;
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 88) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    v1 = (void *)a1 + 168;
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = (void *)a1 + 72;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
        *(v256_u *)v2 = v256(0, 0, 0, 0);
    }
    v5 = (void *)a1 + 352;
    *(v256_u *)v5 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 336) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 304) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 272) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 240) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    v6 = (void *)a1 + 256;
    if (v4 == 0) {
        *(v256_u *)v5 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 320) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
        *(v256_u *)v6 = v256(0, 0, 0, 0);
    }
    v7 = *(v256_u *)a2;
    v8 = *(v256_u *)((void *)a2 + 32);
    v9 = *(v256_u *)((void *)a2 + 64);
    v10 = *(v256_u *)((void *)a2 + 80);
    *(ptr_u *)&local_99[1] = v6;
    v11 = (void *)a1 + 32;
    *(v256_u *)((void *)a1 + 608) = v10;
    *(v256_u *)((void *)a1 + 592) = v9;
    *(v256_u *)((void *)a1 + 560) = v8;
    *(v256_u *)((void *)a1 + 528) = v7;
    v12 = (struct s_1450809f0_36 *)a2->f0x38_64;
    v13 = (struct s_1450809f0_37 *)v12->f0x0_64;
    v14 = (struct s_1450809f0_38 *)v12->f0x8_64;
    if (__builtin_expect(!!(a3 != NULL), 1)) {
        v15 = a3->f0x5c_16;
        if (__builtin_expect(!!(v15 != 0xffff), 0)) {
            v16 = *(uint128_t *)a2;
            v17 = (void *)a1 + 400;
            v18 = (struct s_1450809f0_48 *)sub_1401bd7d0();
            v19 = (void *)(v15 * v18->f0x14_32 + v18->f0x8_64);
            local_88 = v16;
            sub_1401c2540(v19, v12, v17, v11, &local_88);
            rbp = v11;
            goto L_b9;
        }
    }
    sub_145081080(v11, v13, v13->f0x60_64, v12->f0x10_8);
    sub_145081080((void *)a1 + 216, v14, v14->f0x60_64, v12->f0x11_8);
L_b9:
    v20 = (struct s_1450809f0_39 *)v13->f0x88_64;
    v21 = *(ptr_u *)&local_99[1];
    if (v20 != NULL) {
        v22 = (struct s_1450809f0_40 *)v14->f0x88_64;
        if (v22 != NULL) {
            *(uint8_t *)local_99 = a1->f0x27b_8;
            v23 = *(uint64_u *)(v20->f0x0_64 + 536);
            if (__builtin_expect(!!(v23 == (uint64_t)class_14651c380__vf67), 0)) {
                class_14651c380__vf67((struct class_14651c380 *)v20, v21, local_99);
            } else if (v23 != (uint64_t)class_146535930__vf67) {
                ((fn_t)v23)(v20, v21, local_99);
            } else {
                class_146535930__vf67((struct class_146535930 *)v20, v21, local_99);
            }
            v24 = *(uint64_u *)(v22->f0x0_64 + 536);
            if (v24 != (uint64_t)class_14651c380__vf67) {
                if (v24 != (uint64_t)class_146535930__vf67) {
                    ((fn_t)v24)(v22, v2, local_99);
                } else {
                    class_146535930__vf67((struct class_146535930 *)v22, v2, local_99);
                }
            } else {
                class_14651c380__vf67((struct class_14651c380 *)v22, v2, local_99);
            }
            v21 = *(ptr_u *)&local_99[1];
        }
    }
    v25 = (struct s_1450809f0_41 *)a1->f0x248_64;
    *(ptr_u *)&local_99[9] = v12;
    v26 = (struct s_1450809f0_42 *)v25->f0x0_64;
    v27 = (struct s_1450809f0_43 *)v26->f0x40_64;
    if (v27->f0x10_8 != 6) {
        v28 = ((uint64_t)rbp & 0xffffffffffff0000) | 1;
    } else {
        v29 = v27->f0x9a_16;
        if (v29 == 0) {
            v28 = 0;
            v12 = *(ptr_u *)&local_99[9];
        } else {
            v30 = *(uint128_u *)(a1->f0x28_64 + 72);
            v31 = *(uint128_u *)(a1->f0xe0_64 + 72);
            v32 = 0;
            v33 = 0;
            v28 = 0;
            do {
                v34 = v2 + ((uint64_t)((uint32_t)v32 >> 5) << 2);
                v35 = *(uint32_u *)v34;
                if ((v35 >> ((uint32_t)v32 & 0x1f)) & 1) goto continue_b22;
                v36 = (void *)v27->f0x88_64;
                if (__builtin_expect(!!(v36 != NULL), 0)) {
                    if (v26->f0x98_8 != 0) {
                        v37 = v30;
                    } else {
                        v37 = v30 & *(uint128_u *)(v36 + v33);
                    }
                    if ((v_eq64x2(v37 & v_shuffle32x4(v31, v31, 2, 3, 0, 1), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        *(uint32_u *)v34 = v35 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
                        goto continue_b22;
                    }
                }
                v38 = *(ptr_u *)(v27->f0x70_64 + (v32 << 3));
                if (v38 == NULL) goto continue_b22;
                if (v38->f0x10_8 == 4) {
                    v39 = sub_145081070(v38->f0xf8_64);
                    v21 = *(ptr_u *)&local_99[1];
                } else {
                    v39 = 1;
                }
                v28 = (uint32_t)v28 + (uint32_t)v39;
            continue_b22:
                v32 = v32 + 1;
                v33 = v33 + 16;
            } while (v29 != v32);
            if ((uint16_t)v28 < 2) {
                v12 = *(ptr_u *)&local_99[9];
            } else {
                v12 = *(ptr_u *)&local_99[9];
                if ((int8_t)v27->f0x9c_8 <= -1) {
                    a1->f0xd6_8 = a1->f0xd6_8 | 8;
                }
            }
        }
    }
    a1->f0xd4_16 = (uint16_t)v28 < 512 ? (uint32_t)v28 : 512;
    if ((a1->f0xd6_8 & 8) == 0 && (uint16_t)v28 >= 2) {
        v40 = *(ptr_u *)(v12->f0x0_64 + 136);
        if (v40 != NULL) {
            v41 = *(ptr_u *)(v12->f0x8_64 + 136);
            v42 = *(uint64_u *)(v40->f0x0_64 + 528);
            if (v42 != (uint64_t)class_146535930__vf66) {
                if (__builtin_expect(!!(v42 != (uint64_t)class_14651c380__vf66), 1)) {
                    v43 = ((fn_t)v42)(v40, v41, 0);
                } else {
                    v43 = class_14651c380__vf66((struct class_14651c380 *)v40, v41, 0);
                }
            } else {
                v43 = class_146535930__vf66((struct class_146535930 *)v40, v41, 0);
            }
            v21 = *(ptr_u *)&local_99[1];
            if ((uint8_t)v43 != 0) {
                a1->f0xd6_8 = a1->f0xd6_8 | 8;
            }
        }
    }
    v44 = *(ptr_u *)(a1->f0x248_64 + 8);
    v45 = (struct s_1450809f0_46 *)v44->f0x40_64;
    if (v45->f0x10_8 != 6) {
        v46 = (v28 & 0xffffffffffff0000) | 1;
    } else {
        v47 = v45->f0x9a_16;
        if (__builtin_expect(!!(v47 == 0), 1)) {
            v46 = 0;
            v12 = *(ptr_u *)&local_99[9];
        } else {
            v48 = *(uint128_u *)(a1->f0xe0_64 + 72);
            v49 = *(uint128_u *)(a1->f0x28_64 + 72);
            v50 = 0;
            v51 = 0;
            v46 = 0;
            do {
                v52 = (void *)v21 + ((uint64_t)((uint32_t)v50 >> 5) << 2);
                v53 = *(uint32_u *)v52;
                if ((v53 >> ((uint32_t)v50 & 0x1f)) & 1) goto continue_b48;
                v54 = (void *)v45->f0x88_64;
                if (__builtin_expect(!!(v54 != NULL), 0)) {
                    if (v44->f0x98_8 != 0) {
                        v55 = v48;
                    } else {
                        v55 = v48 & *(uint128_u *)(v54 + v51);
                    }
                    if ((v_eq64x2(v55 & v_shuffle32x4(v49, v49, 2, 3, 0, 1), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0) {
                        *(uint32_u *)v52 = v53 | ((uint32_t)1 << ((uint8_t)v50 & 0x1f));
                        goto continue_b48;
                    }
                }
                v56 = *(ptr_u *)(v45->f0x70_64 + (v50 << 3));
                if (v56 == NULL) goto continue_b48;
                if (v56->f0x10_8 == 4) {
                    v57 = sub_145081070(v56->f0xf8_64);
                    v21 = *(ptr_u *)&local_99[1];
                } else {
                    v57 = 1;
                }
                v46 = v46 + (uint32_t)v57;
            continue_b48:
                v50 = v50 + 1;
                v51 = v51 + 16;
            } while (v47 != v50);
            v12 = *(ptr_u *)&local_99[9];
            if ((uint16_t)v46 >= 2 && (int8_t)v45->f0x9c_8 <= -1) {
                a1->f0x18e_8 = a1->f0x18e_8 | 8;
            }
        }
    }
    a1->f0x18c_16 = (uint16_t)v46 < 512 ? v46 : 512;
    if ((a1->f0x18e_8 & 8) != 0 || (uint16_t)v46 < 2) {
        return a1;
    }
    v58 = *(ptr_u *)(v12->f0x8_64 + 136);
    if (v58 == NULL) {
        return a1;
    }
    v59 = *(ptr_u *)(v12->f0x0_64 + 136);
    v60 = *(uint64_u *)(v58->f0x0_64 + 528);
    if (__builtin_expect(!!(v60 != (uint64_t)class_146535930__vf66), 0)) {
        if (v60 != (uint64_t)class_14651c380__vf66) {
            v61 = ((fn_t)v60)(v58, v59, 0);
        } else {
            v61 = class_14651c380__vf66((struct class_14651c380 *)v58, v59, 0);
        }
    } else {
        v61 = class_146535930__vf66((struct class_146535930 *)v58, v59, 0);
    }
    if (__builtin_expect(!!((uint8_t)v61 != 0), 0)) {
        a1->f0x18e_8 = a1->f0x18e_8 | 8;
    }
    return a1;
}

int32_t sub_145081070(struct s_145081070_0 *a1)
{
    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return a1->f0x30_32;
    }
    return 1;
}

void sub_145081080(struct s_145081080_0 *a1, struct s_145081080_1 *a2, void *a3, uint8_t a4)
{
    uint8_t v1, v2, v5, v6, v7;
    struct s_145081080_32 *v3;
    uint64_t v4;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x10_64 = (uint64_t)a3;
    a1->f0xb0_32 = a2->f0x90_32;
    v1 = a1->f0xb6_8;
    v2 = v1 & 0xfe;
    a1->f0xb6_8 = v2;
    v3 = (struct s_145081080_32 *)a2->f0x40_64;
    if (__builtin_expect(!!(v3->f0x10_8 != 6), 0)) {
        v4 = v2;
        v5 = 0;
    } else {
        v4 = v3->f0x78_64;
        v5 = (v4 != v3->f0x80_64) << 1;
    }
    v6 = v1 & 0xf0;
    if (a4 != 0) {
        v7 = 4;
    } else {
        v7 = 0;
    }
    a1->f0xb6_8 = v6 | (v7 | v5);
    a1->f0xa8_64 = (uint64_t)a1;
    return;
}

uint64_t class_14651c380__vf67(struct class_14651c380 *self, struct s_1450810f0_1 *a2, uint64_t a3)
{
    int8_t v1;
    struct s_1450810f0_35 *v2;
    uint32_t v3, v8, v10, v11;
    struct s_1450810f0_36 *v4;
    uint64_t v5;
    struct s_1450810f0_33 *v6;
    struct s_1450810f0_34 *v7;
    uint16_t v9;
    void *v12;
    uint8_t local_38[10];

    v1 = self->f0x155_8;
    if (__builtin_expect(!!(v1 > 15 || !(((uint32_t)0x80c0 >> ((uint32_t)v1 & 0x1f)) & 1)), 0)) {
        if ((self->f0x154_8 & 1) == 0) {
            return sub_1401bd830(self, a2);
        }
        v2 = (struct s_1450810f0_35 *)self->f0x48_64;
        if (v2 == NULL) {
            return sub_1401bd830(self, a2);
        }
        if (__builtin_expect(!!(v2->f0x30_8 == 4), 0)) {
            if (sub_144de6230(v2->f0x9c_32) != 0) {
                if (*(uint64_u *)(sub_144f515e0(v2) + 56) != 0) {
                    v2 = (struct s_1450810f0_35 *)sub_144f515e0(v2);
                    self = (struct class_14651c380 *)v2->f0x38_64;
                }
            }
        }
        v3 = v2->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e67180(v3) == 0), 1)) {
            return sub_1401bd830(self, a2);
        }
        v4 = (struct s_1450810f0_36 *)sub_1450bb780(v3);
        v5 = *(uint64_u *)(v4->f0x0_64 + 192);
        if (v5 == (uint64_t)class_14653e240__vf24) {
            return class_14653e240__vf24((struct class_14653e240 *)(uint64_t)160, self, a2);
        }
        if (v5 != (uint64_t)class_146528920__vf24) {
            return ((fn_t)v5)(v4, self, a2, a3);
        }
        return class_146528920__vf24((struct class_146528920 *)v4, self, a2);
    }
    v6 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
    if (__builtin_expect(!!((v6->f0x154_8 & 1) == 0), 1)) {
        return sub_1401bd830(self, a2);
    }
    v7 = (struct s_1450810f0_34 *)v6->f0x48_64;
    if (v7 == NULL) {
        return sub_1401bd830(self, a2);
    }
    v8 = v7->f0x9c_32;
    if ((uint8_t)sub_144f16df0(v8) == 0) {
        return sub_1401bd830(self, a2);
    }
    if ((*(uint8_t *)(sub_144db7a10(v8) + 546) & 8) == 0) {
        return sub_1401bd830(self, a2);
    }
    sub_145082fe0(a2, local_38);
    v9 = *(uint16_u *)&local_38[8];
    if (v9 != 0) {
        v10 = 0;
        do {
            v11 = v10 + 1;
            v12 = (void *)a2 + ((uint64_t)(v10 >> 5) << 2);
            *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
            v10 = v11;
        } while (v9 != v10);
    }
    return v9;
}

uint64_t class_14653e240__vf24(struct class_14653e240 *self, struct class_14651c380 *a2, struct s_1401bd830_1 *a3)
{
    return class_146535450__vf24((struct class_146535450 *)__noarg, a2, a3);
}

uint64_t class_146535450__vf24(uint64_t a1, struct class_14651ccc0 *a2, struct s_1401bd830_1 *a3)
{
    return sub_1401bd830(a2, a3);
}

uint64_t class_146535930__vf67(struct class_146535930 *self, struct s_1450812c0_1 *a2, uint64_t a3)
{
    int8_t v1;
    struct s_1450812c0_36 *v2;
    struct s_1450812c0_37 *v3;
    uint32_t v4, v6, v7, v10;
    uint16_t v5;
    void *v8;
    struct s_1450812c0_32 *v9;
    struct s_1450812c0_33 *v11;
    uint64_t v12;
    uint8_t local_38[10];

    v1 = self->f0x155_8;
    if (__builtin_expect(!!(v1 <= 15 && ((uint32_t)0x80c0 >> ((uint32_t)v1 & 0x1f)) & 1), 0)) {
        v2 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
        v3 = (struct s_1450812c0_37 *)v2->f0x48_64;
        if (__builtin_expect(!!(((v3 == NULL) | ((v2->f0x154_8 & 1) == 0)) != 0), 0)) {
            return sub_1401bd830(self, a2);
        }
        v4 = v3->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144f16df0(v4) == 0), 0)) {
            return sub_1401bd830(self, a2);
        }
        if ((*(uint8_t *)(sub_144db7a10(v4) + 546) & 8) == 0) {
            return sub_1401bd830(self, a2);
        }
        sub_145082fe0(a2, local_38);
        v5 = *(uint16_u *)&local_38[8];
        if (v5 != 0) {
            v6 = 0;
            do {
                v7 = v6 + 1;
                v8 = (void *)a2 + ((uint64_t)(v6 >> 5) << 2);
                *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << ((uint8_t)v6 & 0x1f));
                v6 = v7;
            } while (v5 != v6);
        }
        return v5;
    }
    if ((self->f0x154_8 & 1) == 0) {
        return sub_1401bd830(self, a2);
    }
    v9 = (struct s_1450812c0_32 *)self->f0x48_64;
    if (v9 == NULL) {
        return sub_1401bd830(self, a2);
    }
    if (v9->f0x30_8 == 4) {
        if (__builtin_expect(!!(sub_144de6230(v9->f0x9c_32) != 0), 0)) {
            if (*(uint64_u *)(sub_144f515e0(v9) + 56) != 0) {
                v9 = (struct s_1450812c0_32 *)sub_144f515e0(v9);
                self = (struct class_146535930 *)v9->f0x38_64;
            }
        }
    }
    v10 = v9->f0x9c_32;
    if ((uint8_t)sub_144e67180(v10) == 0) {
        return sub_1401bd830(self, a2);
    }
    v11 = (struct s_1450812c0_33 *)sub_1450bb780(v10);
    v12 = *(uint64_u *)(v11->f0x0_64 + 192);
    if (v12 == (uint64_t)class_146528920__vf24) {
        return class_146528920__vf24((struct class_146528920 *)v11, self, a2);
    }
    if (v12 != (uint64_t)class_146545240__vf24) {
        return ((fn_t)v12)(v11, self, a2, a3);
    }
    return class_146545240__vf24((struct class_146545240 *)v11, self, a2, a3);
}

uint64_t class_146545240__vf24(struct class_146545240 *self, struct class_146535930 *a2, struct s_1401bd830_1 *a3, uint64_t a4)
{
    class_146535450__vf24((struct class_146535450 *)__noarg, a2, a3);
    return sub_145082350(self->f0x8_64 & 0xfffffffffffffff0, a3, a4);
}

int32_t class_146535930__vf66(struct class_146535930 *self, struct s_1450814b0_1 *a2, uint8_t a3)
{
    uint64_t r14;
    uint64_t r13;
    uint64_t v1, v4, v14, v18, v19, v21, v37, v59, v61, v66, v68, v83, v87;
    struct s_1450814b0_33 *v2;
    bool v3, v40, v42, v47, v51, v75, v81, v86, v88, v91;
    uint8_t v5, v6, v9, v25, v27, v31, v53, v55;
    uint32_t v7, v10, v12, v20, v38, v39, v41, v44, v45, v54, v58, v62, v70, v71, v73, v74, v76, v77,
        v85, v94;
    struct s_1450814b0_53 *v8;
    struct s_1450814b0_56 *v11;
    struct s_1450814b0_59 *v13;
    struct s_1450814b0_34 *v15;
    struct s_1450814b0_36 *v16;
    struct s_1450814b0_37 *v17, *v56;
    void *v22, *v33, *v60, *v69, *v72, *v78, *v82, *v84;
    int16_t v23, v63;
    struct s_1450814b0_38 *v24;
    struct s_1450814b0_60 *v26;
    struct s_1450814b0_39 *v28, *v29, *v34, *v36, *v52, *v65, *v67;
    struct s_1450814b0_61 *v30;
    struct s_1450814b0_41 *v32;
    uint16_t v35, v64;
    int64_t v43, v46, v48, v49, v50, v79, v80, v89, v90;
    struct s_1450814b0_42 *v57;
    struct s_1450814b0_43 *v92;
    struct s_1450814b0_44 *v93;
    uint8_t local_69;
    uint8_t local_68[40];

    v1 = (uint64_t)self->vt->vf22;
    if (__builtin_expect(!!(v1 != (uint64_t)sub_144f6f700), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(self)   == 0) {
            return 0;
        }
    }
    v2 = (struct s_1450814b0_33 *)a2->f0x48_64;
    v3 = (a2->f0x154_8 & 1) == 0;
    if ((self->f0x154_8 & 1) == 0) {
        v4 = 0;
    } else {
        v4 = self->f0x48_64;
    }
    if (__builtin_expect(!!((v3 | (v2 == NULL)) == 0), 0)) {
        v5 = v2->f0x30_8;
        if (v5 != 4) {
            if (v5 == 3) {
                if (self->f0x155_8 != 13) {
                    return 0;
                }
                if (v4 == 0) {
                    v6 = 0;
                } else {
                    v7 = *(uint32_u *)(v4 + 156);
                    if ((uint8_t)sub_144ed9fc0(v7) == 0) {
                        v6 = 0;
                    } else {
                        v8 = (struct s_1450814b0_53 *)sub_1450f21c0(v7);
                        v6 = (v8->f0x17_8 & 2) >> 1;
                    }
                }
                v9 = a2->f0x155_8;
                if (v9 != 13) {
                    if (((v9 == 9) & v6) == 0) {
                        return 0;
                    }
                    return 0x44f6f701;
                }
                if (v6 != 0) {
                    return 0x44f6f701;
                }
                if ((uint8_t)sub_144e238f0(*(uint32_u *)(v4 + 156)) != 0) {
                    return 0;
                }
                v10 = v2->f0x9c_32;
                if ((uint8_t)sub_144ed9fc0(v10) == 0) {
                    return 0;
                }
                if ((*(uint8_t *)(sub_1450f21c0(v10) + 23) & 2) == 0) {
                    return 0;
                }
                return 0x44f6f701;
            }
            if (v5 == 2) {
                v11 = *(ptr_u *)*(uint64_u *)(v2->f0x20_64 + 248);
                if (__builtin_expect(!!((int16_t)v11->f0x216_16 >= 0), 0)) {
                    if ((int16_t)v11->f0x21a_16 > -1) {
                        return 0;
                    }
                }
            }
        } else if (v4 != 0 && self->f0x155_8 == 13) {
            v12 = *(uint32_u *)(v4 + 156);
            if ((uint8_t)sub_144ed9fc0(v12) == 0) {
                r14 = v12;
            } else if ((*(uint8_t *)(sub_1450f21c0(v12) + 23) & 2) == 0) {
                r14 = v12;
            } else {
                v13 = (struct s_1450814b0_59 *)sub_144dd11e0(v2->f0x9c_32);
                if (v13 == NULL) {
                    r14 = v12;
                } else {
                    if ((uint8_t)sub_145503b60(v13->f0x254_32) != 0) {
                        return 0x44f6f701;
                    }
                    r14 = v12;
                }
            }
        }
    }
    v14 = *(uint64_u *)(a2->f0x0_64 + 176);
    if (__builtin_expect(!!(v14 != (uint64_t)sub_144f6f700), 0)) {
        if (v14 == (uint64_t)sub_14503f490) goto L_b15;
        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v14))(a2)   == 0) goto L_b15;
    }
    v15 = (struct s_1450814b0_34 *)sub_1450bb7f0(a2);
    if (__builtin_expect(!!(v15 != NULL && *(int8_t *)(v15->f0x20_64 + 154) <= -1), 1)) {
        v16 = (struct s_1450814b0_36 *)a2->f0x170_64;
        if (v16 != NULL && v16->f0x4a8_32 == self->f0x10_32) {
            return 0;
        }
    }
L_b15:
    v17 = (struct s_1450814b0_37 *)self->f0x170_64;
    *(ptr_u *)&local_68[32] = a2;
    *(uint64_u *)&local_68[24] = v4;
    local_69 = a3;
    if (v17 == NULL) {
        v18 = *(uint16_u *)(self->f0x1a8_64 + 52);
        v19 = 0;
    } else {
        v20 = v17->f0x154_32;
        if ((int16_t)v20 < 1) {
            v18 = v20;
            v19 = 0;
        } else {
            v21 = v20 & 0x7fff;
            v22 = (void *)(v17->f0x158_64 + 8);
            v19 = 0;
            for (;;) {
                v23 = *(uint16_u *)v22;
                if (__builtin_expect(!!(v23 != -1), 0)) {
                    if (*(uint16_u *)(v17->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1)) != 0xffff) {
                        v18 = v20;
                        break;
                    }
                }
                v19 = v19 + 1;
                if (v21 == v19) {
                    v19 = v20;
                    v18 = v20;
                    break;
                }
                v22 = v22 + 24;
            }
        }
    }
    v24 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v25 = v24->f0x8_8;
    if (v25 == 0) {
        sub_1455db994();
        v26 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v27 = v26->f0x8_8;
    } else {
        v27 = v25;
    }
    v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v29 = (void *)v28 + 5026;
    if (*(uint16_u *)v29 == 0) {
        if (v27 == 0) {
            sub_1455db994();
            v30 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v27 = v30->f0x8_8;
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) == 0) goto L_b29;
    }
    if (__builtin_expect(!!(v27 == 0), 0)) {
        sub_1455db994();
    }
    v31 = 1;
    if (*(uint16_u *)v29 == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        if (*(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0) {
            v32 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v27 = v32->f0x8_8;
            v28 = v29;
            goto L_b29;
        }
    }
    *(uint64_u *)&local_68[8] = 0;
    v28 = v29;
    v33 = NULL;
    goto L_b39;
L_b29:
    if (v27 == 0) {
        sub_1455db994();
    }
    *(ptr_u *)&local_68[8] = (void *)&g_14aad4568;
    v34 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v35 = v34->f0x13a0_16;
    v34->f0x13a0_16 = (uint32_t)v35 + 1;
    if (__builtin_expect(!!(v35 != 0), 1)) {
        v31 = 0;
        v33 = (void *)v34 + 5024;
    } else {
        r14 = *(uint64_u *)&g_14aad4580;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 1)) {
            v36 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v36->f0x1440_8 = 1;
            v37 = sub_1400063f0();
            v36->f0x1438_64 = v37;
            v28 = (void *)v36 + 5176;
        } else {
            v28 = (struct s_1450814b0_39 *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v37 = *(uint64_u *)v28;
        }
        if (v37 != r14) {
            r14 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v37 = sub_1400063f0();
                *(uint64_u *)v28 = v37;
            }
            if (v37 != r14) {
                v38 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                continue_b144:
                    r13 = v38;
                    if ((v38 & 0x1ff0000) == 0) {
                        v39 = atomic_cas32((uint64_t)&g_14aad4568, v38, v38 + 1);
                        v40 = v38 == v39;
                        if (v40) break;
                        v38 = v40 ? r13 : (uint64_t)v39;
                    } else {
                        v41 = atomic_cas32((uint64_t)&g_14aad4568, v38, v38 + 256);
                        v42 = v38 == v41;
                        if (__builtin_expect(!!(v38 != v41), 0)) {
                            v38 = v42 ? r13 : (uint64_t)v41;
                            continue;
                        }
                        v43 = *(uint64_u *)&g_14aad4570;
                        v44 = ((uint32_t)*(uint64_u *)&g_14aad4570 >> 7) & 0xffffff;
                        v45 = v44;
                        while (v45 != 0) {
                            if (v43 < 4294967296) {
                                pause();
                                v43 = *(uint64_u *)&g_14aad4570;
                            } else {
                                v46 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                                v47 = v43 == v46;
                                v48 = v47 ? v43 : v46;
                                if (v43 == v48) {
                                    v38 = r13;
                                    goto continue_b144;
                                }
                                v43 = v48;
                            }
                            v45 = v45 - 1;
                        }
                        v49 = *(uint64_u *)&g_14aad4570;
                        do {
                            *(uint64_u *)local_68 = v49;
                            for (; v49 <= 4294967295; v49 = *(uint64_u *)local_68) {
                                if ((uint8_t)sub_140006180(&g_14aad4570, 1, local_68) != 0) {
                                    v38 = r13;
                                    goto continue_b144;
                                }
                            }
                            v50 = atomic_cas64((uint64_t)&g_14aad4570, (uint64_t)v49, (uint64_t)(v49 + -4294967296));
                            v51 = v49 == v50;
                            v49 = v51 ? v49 : v50;
                        } while (*(uint64_u *)local_68 != (uint64_t)v49);
                        v38 = r13;
                    }
                }
                v4 = (uint64_t)local_68;
                r14 = 0x100000000;
                v28 = (struct s_1450814b0_39 *)0xffffffff00000000;
                v31 = 0;
                v33 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024);
                goto L_b39;
            }
        }
        v52 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v31 = 0;
        v33 = (void *)v52 + 5024;
    }
L_b39:
    if ((int16_t)v19 >= (int16_t)v18) {
        v53 = 1;
        v54 = ((uint64_t)v28 & 0xffffffffffffff00) | 1;
        v55 = 1;
    } else {
        v56 = (struct s_1450814b0_37 *)self->f0x170_64;
        v57 = (struct s_1450814b0_42 *)self->f0x1a8_64;
        *(uint64_u *)&local_68[16] = (int16_t)v18;
        v53 = 1;
        v55 = 1;
        v58 = (v4 & 0xffffffffffffff00) | 1;
        do {
            if ((v53 & 1) == 0 && (v55 & 1) == 0 && ((uint8_t)v58 & 1) == 0) {
                v54 = v58;
                goto L_b53;
            }
            if (v56 == NULL) {
                v59 = *(uint64_u *)(v57->f0x20_64 + (int64_t)(int16_t)v19 * 112);
                v54 = (v59 & 0x1000000000) == 0 ? 0 : (uint32_t)(uint8_t)v58;
                v19 = (uint32_t)v19 + 1;
                v53 = (v59 >> 23) & 1 ? (uint32_t)v53 : 0;
                v55 = (v59 & 0x800000000) == 0 ? 0 : (uint32_t)v55;
            } else {
                v60 = (void *)v56->f0x158_64;
                v61 = *(uint64_u *)(v57->f0x20_64 + (int64_t)*(int16_u *)(v60 + (uint64_t)(uint32_t)(int16_t)v19 * 24 + 8) * 112);
                v53 = ((uint32_t)v61 & 0x800000) == 0 ? 0 : (uint32_t)v53;
                v55 = (v61 & 0x800000000) == 0 ? 0 : (uint32_t)v55;
                if ((v61 & 0x1000000000) != 0) {
                    v54 = v58;
                } else {
                    v54 = 0;
                }
                v62 = (uint32_t)v19 + 1;
                if ((int16_t)v62 >= (int16_t)v18) {
                    v19 = v62;
                    goto continue_b48;
                }
                v19 = (int16_t)v62;
                for (;;) {
                    v63 = *(uint16_u *)(v60 + (uint64_t)(uint32_t)v19 * 24 + 8);
                    if (v63 != -1 && *(uint16_u *)(v56->f0x180_64 + ((uint64_t)(uint32_t)v63 << 1)) != 0xffff) break;
                    v19 = v19 + 1;
                    if (*(uint64_u *)&local_68[16] == v19) goto L_b53;
                }
            }
        continue_b48:
            v58 = v54;
        } while ((int16_t)v19 < (int16_t)v18);
    }
L_b53:
    if (v31 == 0) {
        v64 = *(uint16_u *)v33;
        *(uint16_u *)v33 = v64 - 1;
        if (v64 == 1) {
            v18 = *(uint64_u *)(*(uint64_u *)&local_68[8] + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v65 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v65->f0x1440_8 = 1;
                v66 = sub_1400063f0();
                v65->f0x1438_64 = v66;
            } else {
                v66 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v66 != v18) {
                v18 = *(uint64_u *)(*(uint64_u *)&local_68[8] + 24);
                if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                    v67 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                    v67->f0x1440_8 = 1;
                    v68 = sub_1400063f0();
                    v67->f0x1438_64 = v68;
                } else {
                    v68 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                }
                if (v68 != v18) {
                    v69 = *(ptr_u *)&local_68[8];
                    v70 = atomic_add32((uint64_t)v69, 0xffffffff);
                    v71 = v70 - 1;
                    if ((uint8_t)v71 == 0) {
                        if ((v71 & 0xff0000) == 0) {
                            if ((v71 & 0xff00) != 0) {
                                v72 = *(ptr_u *)&local_68[8];
                                v73 = *(uint32_u *)v72;
                                for (;;) {
                                    v74 = atomic_cas32((uint64_t)v72, v73, v73 & 0xffff00ff);
                                    v75 = v73 == v74;
                                    v76 = v75 ? (uint64_t)v73 : (uint64_t)v74;
                                    if (v73 != v74) {
                                        v73 = v76;
                                    } else {
                                        break;
                                    }
                                }
                                v77 = (v76 >> 8) & 0xff;
                                if (v77 != 0) {
                                    v18 = (uint64_t)v77 << 32;
                                    v78 = (void *)(*(uint64_u *)&local_68[8] + 8);
                                    v79 = *(uint64_u *)v78;
                                    *(uint64_u *)local_68 = v79;
                                    for (;;) {
                                        if (v79 < 0) {
                                            if ((uint8_t)sub_1400062d0(v78, v77, local_68) != 0) break;
                                            v79 = *(uint64_u *)local_68;
                                        } else {
                                            v80 = atomic_cas64((uint64_t)v78, (uint64_t)v79, v79 + v18);
                                            v81 = v79 == v80;
                                            v79 = v81 ? v79 : v80;
                                            if (*(uint64_u *)local_68 == (uint64_t)v79) break;
                                            *(uint64_u *)local_68 = v79;
                                        }
                                    }
                                }
                            }
                        } else {
                            v82 = (void *)(*(uint64_u *)&local_68[8] + 16);
                            v83 = v71;
                            for (;;) {
                                if (((uint32_t)v83 & 0xff0000) == 0) break;
                                v84 = *(ptr_u *)&local_68[8];
                                v85 = atomic_cas32((uint64_t)v84, (uint32_t)v83, (uint32_t)(v83 - 0x10000));
                                v86 = (uint32_t)v83 == v85;
                                v87 = v86 ? (uint64_t)(uint32_t)v83 : (uint64_t)v85;
                                v18 = (v18 & 0xffffffffffffff00) | (uint8_t)v86;
                                v88 = (uint32_t)v83 != v85;
                                if (__builtin_expect(!!(v88), 0)) {
                                    v83 = v87;
                                } else {
                                    v89 = *(uint64_u *)v82;
                                    for (;;) {
                                        *(uint64_u *)local_68 = v89;
                                        for (;;) {
                                            if (v89 > -1) {
                                                v90 = atomic_cas64((uint64_t)v82, (uint64_t)v89, (uint64_t)(v89 + 4294967296));
                                                v91 = v89 == v90;
                                                v89 = v91 ? v89 : v90;
                                                if (*(uint64_u *)local_68 == (uint64_t)v89) goto break_b85;
                                                break;
                                            }
                                            if ((uint8_t)sub_1400062d0(v82, 1, local_68) != 0) goto break_b85;
                                            v89 = *(uint64_u *)local_68;
                                        }
                                    }
                                }
                            break_b85:
                                if (!v88) break;
                            }
                        }
                    }
                }
            }
        }
    }
    v92 = *(ptr_u *)&local_68[32];
    if (__builtin_expect(!!(local_69 != 0), 0)) {
        v53 = 1;
    } else {
        v93 = *(ptr_u *)&local_68[24];
        if (__builtin_expect(!!(v93 != NULL && *(int8_t *)(v93->f0x20_64 + 156) < 0), 0)) {
            v53 = 1;
        }
    }
    v94 = (v18 & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(((uint8_t)v54 & 1) != 0), 0)) {
        return v94;
    }
    if (__builtin_expect(!!(v92->f0x156_8 == 3), 0)) {
        if ((v55 & 1) != 0) {
            return v94;
        }
        return 0;
    }
    if ((v53 & 1) == 0) {
        return 0;
    }
    if (*(float_u *)(*(uint64_u *)(v92->f0x8_64 + 32) + 20) * 1.15f >= *(float_u *)(*(uint64_u *)(self->f0x8_64 + 32) + 20)) {
        return v94;
    }
    return 0;
}

int32_t class_14651c380__vf66(struct class_14651c380 *self, struct s_145081ee0_1 *a2, uint8_t a3)
{
    uint64_t r13;
    uint64_t rbx;
    uint64_t v1, v18, v21, v23, v24, v27, v29;
    struct s_145081ee0_32 *v2;
    bool v3, v26;
    uint8_t v4, v8, v11, v19, v20;
    struct s_145081ee0_41 *v5;
    uint32_t v6, v9, v12, v13, v30, v31;
    struct s_145081ee0_44 *v7;
    struct s_145081ee0_39 *v10;
    struct s_145081ee0_33 *v14;
    struct s_145081ee0_45 *v15;
    uint16_t v16, v17, v32;
    struct s_145081ee0_35 *v22;
    struct s_145081ee0_36 *v25;
    void *v28;
    uint64_t local_70;
    uint8_t local_68[12];
    uint64_t local_58;

    v1 = (uint64_t)self->vt->vf22;
    if (__builtin_expect(!!(v1 == (uint64_t)sub_14503f490), 1)) {
        return 0;
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))((fn_t)v1))(self)   == 0), 1)) {
        return 0;
    }
    v2 = (struct s_145081ee0_32 *)a2->f0x48_64;
    v3 = (a2->f0x154_8 & 1) == 0;
    if ((self->f0x154_8 & 1) == 0) {
        local_70 = 0;
    } else {
        local_70 = self->f0x48_64;
    }
    if (__builtin_expect(!!((v3 | (v2 == NULL)) == 0), 0)) {
        v4 = v2->f0x30_8;
        if (__builtin_expect(!!(v4 == 2), 0)) {
            v5 = *(ptr_u *)*(uint64_u *)(v2->f0x20_64 + 248);
            if ((int16_t)v5->f0x216_16 >= 0 && (int16_t)v5->f0x21a_16 > -1) {
                return 0;
            }
        } else if (v4 == 4) {
            if (local_70 != 0 && self->f0x155_8 == 13) {
                v6 = *(uint32_u *)(local_70 + 156);
                if ((uint8_t)sub_144ed9fc0(v6) != 0) {
                    if ((*(uint8_t *)(sub_1450f21c0(v6) + 23) & 2) != 0) {
                        v7 = (struct s_145081ee0_44 *)sub_144dd11e0(v2->f0x9c_32);
                        if (v7 != NULL) {
                            if ((uint8_t)sub_145503b60(v7->f0x254_32) != 0) {
                                return ((uint64_t)v6 & 0xffffffffffffff00) | 1;
                            }
                        }
                    }
                }
            }
        } else if (v4 == 3) {
            if (self->f0x155_8 != 13) {
                return 0;
            }
            if (local_70 == 0) {
                v8 = 0;
            } else {
                v9 = *(uint32_u *)(local_70 + 156);
                if (__builtin_expect(!!((uint8_t)sub_144ed9fc0(v9) == 0), 1)) {
                    v8 = 0;
                } else {
                    v10 = (struct s_145081ee0_39 *)sub_1450f21c0(v9);
                    v8 = (v10->f0x17_8 & 2) >> 1;
                }
            }
            v11 = a2->f0x155_8;
            if (v11 != 13) {
                v12 = (rbx & 0xffffffffffffff00) | 1;
                if (((v11 == 9) & v8) == 0) {
                    return 0;
                }
                return v12;
            }
            v12 = (rbx & 0xffffffffffffff00) | 1;
            if (v8 != 0) {
                return v12;
            }
            if ((uint8_t)sub_144e238f0(*(uint32_u *)(local_70 + 156)) != 0) {
                return 0;
            }
            v13 = v2->f0x9c_32;
            if ((uint8_t)sub_144ed9fc0(v13) == 0) {
                return 0;
            }
            if ((*(uint8_t *)(sub_1450f21c0(v13) + 23) & 2) == 0) {
                return 0;
            }
            return v12;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2)   != 0) {
        v14 = (struct s_145081ee0_33 *)sub_1450bb7f0(a2);
        if (__builtin_expect(!!(v14 != NULL && *(int8_t *)(v14->f0x20_64 + 154) < 0), 0)) {
            v15 = (struct s_145081ee0_45 *)a2->f0x170_64;
            if (v15 != NULL && v15->f0x4a8_32 == self->f0x10_32) {
                return 0;
            }
        }
    }
    sub_145351650(local_68, self);
    v16 = *(uint16_u *)&local_68[8];
    v17 = *(uint16_u *)&local_68[10];
    v18 = (r13 & 0xffffffffffffff00) | 1;
    v19 = 1;
    v20 = 1;
    if (v16 >= v17) {
        v21 = (uint64_t)local_68;
    } else {
        v23 = (uint16_t)v16;
        v22 = *(ptr_u *)local_68;
        v24 = (uint16_t)v16;
        do {
            v21 = (uint32_t)v18;
            if (((uint8_t)v18 & 1) == 0 && (v19 & 1) == 0 && (v20 & 1) == 0) {
                v18 = v21;
                goto L_b57;
            }
            v25 = (struct s_145081ee0_36 *)v22->f0x170_64;
            v26 = v25 == NULL;
            if (v26) {
                v27 = (uint32_t)v24;
            } else {
                v27 = *(uint16_u *)(v25->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v23 * 24 + 8);
            }
            v28 = *(ptr_u *)(v22->f0x1a8_64 + 32);
            if (v26) {
                v29 = *(uint64_u *)(v28 + (int64_t)(int16_t)v24 * 112);
                v19 = (*(uint64_u *)(v28 + (int64_t)(int16_t)v23 * 112) & 0x800000000) == 0 ? 0 : (uint32_t)v19;
            } else {
                v29 = *(uint64_u *)(v28 + (int64_t)*(int16_u *)(v25->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v23 * 24 + 8) * 112);
                v19 = (v29 & 0x800000000) == 0 ? 0 : (uint32_t)v19;
            }
            v18 = (v27 & 0xffffffffffffff00) | ((*(int8_t *)(v28 + (int64_t)(int16_t)v27 * 112 + 2) >> 7) & (uint8_t)v18);
            v30 = v23 + 1;
            v24 = v30;
            v20 = (v29 >> 36) & 1 ? (uint32_t)v20 : 0;
            *(uint16_u *)&local_68[8] = v30;
            if (v26 || (int16_t)v30 >= v17) goto continue_b27;
            v21 = v25->f0x158_64;
            v24 = (int16_t)v30;
            v31 = (uint32_t)v23 + 2;
            for (;;) {
                v32 = *(uint16_u *)(v21 + (uint64_t)(uint32_t)v24 * 24 + 8);
                if (v32 != -1 && *(uint16_u *)(v25->f0x180_64 + ((uint64_t)(uint32_t)v32 << 1)) != 0xffff) break;
                *(uint16_u *)&local_68[8] = v31;
                v24 = v24 + 1;
                if ((uint64_t)v17 == v24) goto L_b57;
                v31 = v31 + 1;
            }
        continue_b27:
            v23 = (uint32_t)v24;
        } while ((int16_t)v24 < v17);
    }
L_b57:
    if (local_58 != 0) {
        sub_1405e9f40(&local_58);
    }
    if (a3 == 0) {
        if (local_70 != 0 && *(int8_t *)(*(uint64_u *)(local_70 + 32) + 156) <= -1) {
            v18 = (v18 & 0xffffffffffffff00) | 1;
        }
    } else {
        v18 = (v18 & 0xffffffffffffff00) | 1;
    }
    v12 = (v21 & 0xffffffffffffff00) | 1;
    if ((v20 & 1) != 0) {
        return v12;
    }
    if (a2->f0x156_8 != 3) {
        if (((uint8_t)v18 & 1) != 0) {
            if (*(float_u *)(*(uint64_u *)(a2->f0x8_64 + 32) + 20) * 1.15f >= *(float_u *)(*(uint64_u *)(self->f0x8_64 + 32) + 20)) {
                return v12;
            }
        }
    } else if ((v19 & 1) != 0) {
        return v12;
    }
    return 0;
}

uint64_t sub_145082350(struct s_145082350_0 *a1, struct s_145082350_1 *a2, uint64_t a3)
{
    uint8_t v1, v5, v6, v33, v38, v45, v50;
    struct s_145082350_33 *v2;
    struct s_145082350_34 *v3, *v84, *v88, *v97, *v101;
    struct s_145082350_35 *v4;
    uint32_t v7, v9, v11, v12, v13, v14, v15, v18, v19, v22, v23, v24, v25, v26, v37, v54, v55, v72, v76,
        v78, v79, v83, v93, v95, v96, v106, v108, v113, v117, v119, v121, v125, v127;
    struct s_145082350_37 *v8;
    struct s_1401c24f0_2 *v10;
    void *v16, *v20, *v56, *v75, *v80, *v94, *v107, *v118, *v126;
    uint128_t v17, v21, v29, v31;
    struct s_145082350_41 *v27;
    struct s_145082350_43 *v28;
    struct s_145082350_44 *v30;
    uint64_t v32, v35, v39, v42, v44, v48, v49, v57, v58, v59, v60, v61, v63, v64, v65, v66, v67, v68,
        v69, v70, v73, v85, v89, v98, v102;
    struct s_145082350_55 *v34;
    struct s_145082350_36 *v36, *v109;
    float v40, v41, v46, v47;
    struct s_145082350_47 *v43;
    struct s_145082350_49 *v51;
    struct s_145082350_50 *v52;
    int16_t v53, v71, v74, v77, v82, v87, v91, v92, v100, v104, v105, v112, v115, v116, v120, v123, v124;
    struct s_145082350_59 *v62;
    struct s_145082350_53 *v81;
    struct s_145082350_54 *v86, *v90, *v99, *v103;
    struct s_145082350_66 *v110;
    struct s_145082350_68 *v111;
    struct s_145082350_69 *v114, *v122;
    uint8_t local_158[56];
    uint8_t local_120[10];
    uint8_t local_110[10];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[128];

    if ((uint8_t)(a1->f0xfa_8 - 5) < 2) {
        v1 = (uint8_t)sub_1402cde80(a1->f0x9c_32);
    } else {
        v1 = 0;
    }
    v2 = *(ptr_u *)a2->f0x80_64;
    v3 = (struct s_145082350_34 *)v2->f0x88_64;
    v4 = (struct s_145082350_35 *)v3->f0x48_64;
    v5 = (v3->f0x154_8 & 1) == 0;
    if (__builtin_expect(!!(((v4 == NULL) | v5) != 0), 1)) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v5;
    }
    v6 = v4->f0x30_8;
    if (__builtin_expect(!!(v6 == 2), 1)) {
        v7 = v4->f0x9c_32;
        *(uint64_u *)&local_158[48] = a3;
        v8 = (struct s_145082350_37 *)sub_144fe37f0(v7);
        v9 = v8->f0x30_32;
        if (v9 == 0) {
            v10 = NULL;
        } else {
            v11 = v9 - 1;
            v12 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
            v13 = ((v12 >> 16) ^ v12) * 0x85ebca6b;
            v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
            v15 = (v14 >> 16) ^ v14;
            v16 = (void *)v8->f0x38_64;
            v17 = (uint8_t)v15 & 0x7f;
            v18 = v15 >> 7;
            for (;;) {
                v19 = v18 & v11;
                v20 = v16 + (uint64_t)v19 * 144;
                v21 = *(uint128_t *)v20;
                v22 = movemask8x16(v_eq8x16(v21, v_shuffle8x16(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v22 != 0) {
                    v23 = (uint16_t)v22;
                    do {
                        v24 = ctz32(v23);
                        if (*(uint32_u *)(v20 + ((uint64_t)v24 << 3) + 16) != v12) goto continue_145082490;
                        v25 = (v19 << 4) | v24;
                        if (v25 == -1) {
                            v10 = NULL;
                            goto L_b17;
                        }
                        v10 = *(ptr_u *)(v8->f0x28_64 + ((uint64_t)*(uint32_u *)(v16 + (uint64_t)(v25 >> 4) * 144 + ((uint64_t)(v24 & 0xf) << 3) + 20) << 3));
                        goto L_b17;
                    continue_145082490:
                        v26 = (v23 - 1) & v23;
                        v23 = v26;
                    } while (v23 != 0);
                }
                if (movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0)) != 0) break;
                v18 = v19 + 1;
            }
            v10 = NULL;
        }
    L_b17:
        v27 = *(ptr_u *)(*(uint64_u *)(VCALL(a1, 55)(a1)   + 16) + 32);
        v28 = *(ptr_u *)(VCALL(v4, 55)(v4)   + 16);
        v29 = v_fsub32x4(*(uint128_t *)&v27->f0x20_32, *(uint128_u *)&v27->f0x30_32);
        *(ptr_u *)&local_158[40] = v4;
        v30 = (struct s_145082350_44 *)v28->f0x20_64;
        v31 = v_fsub32x4(*(uint128_t *)&v30->f0x20_32, *(uint128_u *)&v30->f0x30_32);
        v32 = sub_1401c00d0(a1, v4);
        v33 = (uint8_t)v32 ^ 1;
        if ((v1 | v33) == 0) {
            v34 = *(ptr_u *)&local_158[40];
            v35 = (uint32_t)sub_1401c24f0(v34->f0x20_64, v34->f0xfa_8, v10);
        } else {
            v35 = (uint32_t)((v32 & 0xffffffffffffff00) | v33);
        }
        v36 = (struct s_145082350_36 *)a1->f0x20_64;
        if ((uint8_t)sub_145082f80(*(uint64_u *)v36->f0xf8_64) != 0) {
            v37 = 0;
            v38 = 1;
        } else {
            v39 = sub_145082f80(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248));
            v37 = (v35 & 0xffffffffffffff00) | ((uint8_t)v35 | (uint8_t)v39);
            v38 = v39;
        }
        if (__builtin_expect(!!((uint8_t)sub_144fc6490(v36->f0x5c_32) != 0), 0)) {
            v40 = 1.6f;
            v41 = v30->f0x20_f32 - v30->f0x30_f32;
            v42 = v37;
            v43 = *(ptr_u *)&local_158[40];
        } else {
            v43 = *(ptr_u *)&local_158[40];
            if (__builtin_expect(!!((uint8_t)sub_144fc6490(*(uint32_u *)(v43->f0x20_64 + 92)) == 0), 0)) {
                v44 = v37;
                if (v38 != 0) goto L_b24;
                goto L_b23;
            }
            v40 = 1.6f;
            v41 = v27->f0x20_f32 - v27->f0x30_f32;
            v42 = v37;
        }
        v45 = v40 > v41;
        v44 = (v42 & 0xffffffffffffff00) | ((uint8_t)v42 | v45);
        if ((v38 | v45) != 0) goto L_b24;
    L_b23:
        v46 = as_f32((uint32_t)v_shuffle32x4(v29, v29, 1, 1, 3, 3)) * as_f32((uint32_t)v29) * as_f32((uint32_t)v_shuffle64x2(v29, v29, 1, 2));
        v47 = as_f32((uint32_t)v_shuffle32x4(v31, v31, 1, 1, 3, 3)) * as_f32((uint32_t)v31) * as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2));
        v48 = sub_1401c0050(a1->f0x9c_32);
        v49 = sub_1401c0050(v43->f0x9c_32);
        v50 = (uint8_t)v44 & (~(uint8_t)v49 | (uint8_t)v48 | (v46 > as_f32((uint32_t)sub_1401c0030(((uint8_t)(a1->f0xfa_8 - 9) < 3) & ((uint8_t)(v43->f0xfa_8 - 9) < 3))) * v47));
        v44 = (v44 & 0xffffffffffffff00) | v50;
    L_b24:
        v51 = (struct s_145082350_49 *)sub_144da0df0(a1->f0x9c_32);
        v52 = (struct s_145082350_50 *)sub_144da0df0(v43->f0x9c_32);
        if (v51 != NULL && v52 != NULL) {
            if ((v51->f0x28_32 & 6) == 4 && (v52->f0x28_32 & 6) == 4) {
                sub_145082fe0(a2, local_e8);
                v53 = *(uint16_u *)&local_e8[8];
                if (v53 != 0) {
                    v54 = 0;
                    do {
                        v55 = v54 + 1;
                        v56 = (void *)a2 + ((uint64_t)(v54 >> 5) << 2);
                        *(uint32_u *)v56 = *(uint32_u *)v56 | ((uint32_t)1 << ((uint8_t)v54 & 0x1f));
                        v54 = v55;
                    } while (v53 != v54);
                }
            }
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 22))(v3)   != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(v256_u *)&local_e8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_e8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_e8 = v256(0, 0, 0, 0);
            }
            if ((uint8_t)sub_1401c0080(v43->f0x9c_32, a1) != 0) {
                v57 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v43->f0x20_64 + 248) + 4));
                if ((uint16_t)v57 != 0xffff) {
                    v58 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v57 >> 5) << 2) + 112;
                    *(uint32_u *)v58 = *(uint32_u *)v58 | ((uint32_t)1 << ((uint8_t)v57 & 0x1f));
                }
            }
            if (*(uint8_t *)*(uint64_u *)&local_158[48] == 1) {
                v59 = 0;
                do {
                    v60 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248) + (v59 << 1) + 60));
                    if (__builtin_expect(!!((uint16_t)v60 != 0xffff), 0)) {
                        v61 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v60 >> 5) << 2) + 112;
                        *(uint32_u *)v61 = *(uint32_u *)v61 | ((uint32_t)1 << ((uint8_t)v60 & 0x1f));
                    }
                    v59 = v59 + 1;
                } while (v59 != 22);
                v43 = *(ptr_u *)&local_158[40];
                v62 = *(ptr_u *)*(uint64_u *)(v43->f0x20_64 + 248);
                if ((uint8_t)sub_145082f80(v62) != 0) {
                    v63 = sub_144e25cf0(v3, (uint32_t)(int16_t)v62->f0x216_16);
                    if ((uint16_t)v63 != 0xffff) {
                        v64 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v63 >> 5) << 2) + 112;
                        *(uint32_u *)v64 = *(uint32_u *)v64 | ((uint32_t)1 << ((uint8_t)v63 & 0x1f));
                    }
                    v65 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248) + 540));
                    if ((uint16_t)v65 != 0xffff) {
                        v66 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v65 >> 5) << 2) + 112;
                        *(uint32_u *)v66 = *(uint32_u *)v66 | ((uint32_t)1 << ((uint8_t)v65 & 0x1f));
                    }
                    v67 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_158[40] + 32) + 248) + 542));
                    if ((uint16_t)v67 != 0xffff) {
                        v68 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v67 >> 5) << 2) + 112;
                        *(uint32_u *)v68 = *(uint32_u *)v68 | ((uint32_t)1 << ((uint8_t)v67 & 0x1f));
                    }
                    v43 = *(ptr_u *)&local_158[40];
                    v69 = sub_144e25cf0(v3, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(v43->f0x20_64 + 248) + 538));
                    if ((uint16_t)v69 != 0xffff) {
                        v70 = (uint64_t)local_158 + ((uint64_t)((uint32_t)(int16_t)v69 >> 5) << 2) + 112;
                        *(uint32_u *)v70 = *(uint32_u *)v70 | ((uint32_t)1 << ((uint8_t)v69 & 0x1f));
                    }
                }
            }
            if (ne1_256(or256(or256(*(v256_u *)&local_e8[64], *(v256_u *)local_e8), or256(*(v256_u *)&local_e8[96], *(v256_u *)&local_e8[32])), v256(0, 0, 0, 0))) {
                *(ptr_u *)local_110 = a2;
                *(uint32_u *)&local_158[48] = v44;
                *(uint16_u *)&local_110[8] = 0;
                sub_145082fe0(a2, local_120);
                v71 = *(uint16_u *)&local_120[8];
                if (v71 != 0) {
                    v72 = 0;
                    do {
                        sub_145082f00(local_110, &local_f0);
                        v73 = sub_140193d70(v3, local_f0, 1);
                        if ((uint16_t)v73 == 0xffff) {
                            v74 = 0xffff;
                        } else {
                            v74 = *(uint16_u *)(*(uint64_u *)(v3->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)(uint16_t)v73 * 5) << 4) + 72);
                        }
                        if (__builtin_expect(!!((*(uint32_u *)(local_158 + ((uint64_t)((uint32_t)(int16_t)v74 >> 5) << 2) + 112) >> ((uint32_t)v74 & 0x1f)) & 1), 1)) {
                            v75 = (void *)a2 + ((uint64_t)(v72 >> 5) << 2);
                            *(uint32_u *)v75 = *(uint32_u *)v75 | ((uint32_t)1 << ((uint8_t)v72 & 0x1f));
                        }
                        v76 = v72 + 1;
                        *(uint16_u *)&local_110[8] = v76;
                        v72 = v76;
                    } while (v71 != v72);
                }
                v43 = *(ptr_u *)&local_158[40];
                v44 = *(uint32_u *)&local_158[48];
            }
        }
        if ((uint8_t)sub_1401c0080(a1->f0x9c_32, v43) != 0) {
            sub_145082fe0(a2, local_e8);
            v77 = *(uint16_u *)&local_e8[8];
            if (v77 != 0) {
                v78 = 0;
                do {
                    v79 = v78 + 1;
                    v80 = (void *)a2 + ((uint64_t)(v78 >> 5) << 2);
                    *(uint32_u *)v80 = *(uint32_u *)v80 | ((uint32_t)1 << ((uint8_t)v78 & 0x1f));
                    v78 = v79;
                } while (v77 != v78);
            }
        }
        *(ptr_u *)local_e8 = a2;
        *(ptr_u *)&local_158[48] = a1;
        *(uint16_u *)&local_e8[8] = 0;
        v81 = (struct s_145082350_53 *)sub_145082fe0(a2, local_110);
        v82 = *(uint16_u *)&local_110[8];
        if (v82 != 0) {
            if ((uint8_t)v44 == 0) {
                v83 = 0;
                do {
                    sub_145082f00(local_e8, local_120);
                    v84 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v81 = (struct s_145082350_53 *)v84->f0x8_64;
                    v85 = v84->f0xf8_64;
                    v86 = (struct s_145082350_54 *)v81->f0x20_64;
                    if (v86->f0x10_8 == 6) {
                        v87 = *(uint16_u *)&local_120[4];
                        if (v87 != 0xfffe) {
                            if (v86->f0x88_64 != 0) {
                                v81 = (struct s_145082350_53 *)sub_1403dc2f0(v84, v87);
                                if ((uint16_t)(uint64_t)v81 == 0xffff) goto continue_b65;
                                v81 = (struct s_145082350_53 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v81 << 4);
                                v85 = v85 & *(uint64_u *)((void *)v81 + v86->f0x88_64);
                            }
                        }
                    }
                    if (((uint8_t)v85 & 0x40) == 0) goto continue_b65;
                    sub_145082f00(local_e8, local_120);
                    v88 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v81 = (struct s_145082350_53 *)v88->f0x8_64;
                    v89 = v88->f0xf8_64;
                    v90 = (struct s_145082350_54 *)v81->f0x20_64;
                    if (v90->f0x10_8 == 6) {
                        v91 = *(uint16_u *)&local_120[4];
                        if (v91 != 0xfffe) {
                            if (v90->f0x88_64 != 0) {
                                v92 = (uint16_t)sub_1403dc2f0(v88, v91);
                                if (v92 == 0xffff) {
                                    v89 = 0;
                                } else {
                                    v81 = (struct s_145082350_53 *)(uint64_t)((uint32_t)v92 << 4);
                                    v89 = v89 & *(uint64_u *)((void *)v81 + v90->f0x88_64);
                                }
                            }
                        }
                    }
                    if ((int8_t)v89 > -1) {
                        v93 = (uint32_t)1 << ((uint8_t)v83 & 0x1f);
                        v94 = (void *)a2 + ((uint64_t)(v83 >> 5) << 2);
                        *(uint32_u *)v94 = *(uint32_u *)v94 | v93;
                        v81 = (struct s_145082350_53 *)(uint64_t)v93;
                    }
                continue_b65:
                    v95 = v83 + 1;
                    *(uint16_u *)&local_e8[8] = v95;
                    v83 = v95;
                } while (v82 != v83);
            } else {
                v96 = 0;
                do {
                    sub_145082f00(local_e8, local_120);
                    v97 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v81 = (struct s_145082350_53 *)v97->f0x8_64;
                    v98 = v97->f0xf8_64;
                    v99 = (struct s_145082350_54 *)v81->f0x20_64;
                    if (v99->f0x10_8 == 6) {
                        v100 = *(uint16_u *)&local_120[4];
                        if (v100 != 0xfffe) {
                            if (v99->f0x88_64 != 0) {
                                v81 = (struct s_145082350_53 *)sub_1403dc2f0(v97, v100);
                                if ((uint16_t)(uint64_t)v81 == 0xffff) goto continue_b40;
                                v81 = (struct s_145082350_53 *)(uint64_t)((uint32_t)(uint16_t)(uint64_t)v81 << 4);
                                v98 = v98 & *(uint64_u *)((void *)v81 + v99->f0x88_64);
                            }
                        }
                    }
                    if ((int8_t)v98 > -1) goto continue_b40;
                    sub_145082f00(local_e8, local_120);
                    v101 = *(ptr_u *)(*(uint64_u *)a2->f0x80_64 + 136);
                    v81 = (struct s_145082350_53 *)v101->f0x8_64;
                    v102 = v101->f0xf8_64;
                    v103 = (struct s_145082350_54 *)v81->f0x20_64;
                    if (v103->f0x10_8 == 6) {
                        v104 = *(uint16_u *)&local_120[4];
                        if (v104 != 0xfffe) {
                            if (v103->f0x88_64 != 0) {
                                v105 = (uint16_t)sub_1403dc2f0(v101, v104);
                                if (v105 == 0xffff) {
                                    v102 = 0;
                                } else {
                                    v81 = (struct s_145082350_53 *)(uint64_t)((uint32_t)v105 << 4);
                                    v102 = v102 & *(uint64_u *)((void *)v81 + v103->f0x88_64);
                                }
                            }
                        }
                    }
                    if (((uint8_t)v102 & 0x40) == 0) {
                        v106 = (uint32_t)1 << ((uint8_t)v96 & 0x1f);
                        v107 = (void *)a2 + ((uint64_t)(v96 >> 5) << 2);
                        *(uint32_u *)v107 = *(uint32_u *)v107 | v106;
                        v81 = (struct s_145082350_53 *)(uint64_t)v106;
                    }
                continue_b40:
                    v108 = v96 + 1;
                    *(uint16_u *)&local_e8[8] = v108;
                    v96 = v108;
                } while (v82 != v96);
            }
        }
        v4 = *(ptr_u *)&local_158[40];
        v109 = (struct s_145082350_36 *)(((uint64_t)v81 & 0xffffffffffffff00) | v4->f0x30_8);
        a1 = *(ptr_u *)&local_158[48];
    } else {
        v109 = (struct s_145082350_36 *)(((uint64_t)v2 & 0xffffffffffffff00) | v6);
    }
    if ((uint8_t)(uint64_t)v109 != 4) {
        return (uint64_t)v109;
    }
    v109 = (struct s_145082350_36 *)a1->f0x20_64;
    if ((v109->f0x50_8 & 0x5d) == 0) {
        return (uint64_t)v109;
    }
    v110 = (struct s_145082350_66 *)sub_144e25990(a1->f0x9c_32);
    v111 = (struct s_145082350_68 *)sub_140233a50(*(uint64_u *)(v4->f0x20_64 + 96));
    if (v111 == NULL || v111->f0x13b_8 != 1) {
        *(ptr_u *)local_e8 = a2;
        *(uint16_u *)&local_e8[8] = 0;
        v109 = (struct s_145082350_36 *)sub_145082fe0(a2, local_110);
        v112 = *(uint16_u *)&local_110[8];
        if (v112 == 0) {
            return (uint64_t)v109;
        }
        v113 = 0;
        do {
            v114 = (struct s_145082350_69 *)v110->f0x18_64;
            sub_145082f00(local_e8, &local_100);
            v115 = (uint16_t)sub_140193d70(v114, local_100, 1);
            if (v115 == 0xffff) {
                v116 = 0xffff;
            } else {
                v116 = *(uint16_u *)(*(uint64_u *)(v114->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v115 * 5) << 4) + 72);
            }
            v109 = (struct s_145082350_36 *)sub_144ec0f30(v110, 1);
            if (v116 != (uint16_t)(uint64_t)v109) goto continue_b129;
            v109 = (struct s_145082350_36 *)sub_144ec0f30(v110, 0);
            if ((uint16_t)(uint64_t)v109 != 0xffff) {
                v117 = (uint32_t)1 << ((uint8_t)v113 & 0x1f);
                v118 = (void *)a2 + ((uint64_t)(v113 >> 5) << 2);
                *(uint32_u *)v118 = *(uint32_u *)v118 | v117;
                v109 = (struct s_145082350_36 *)(uint64_t)v117;
            }
        continue_b129:
            v119 = v113 + 1;
            *(uint16_u *)&local_e8[8] = v119;
            v113 = v119;
        } while (v112 != v113);
    } else {
        *(ptr_u *)local_e8 = a2;
        *(uint16_u *)&local_e8[8] = 0;
        v109 = (struct s_145082350_36 *)sub_145082fe0(a2, local_110);
        v120 = *(uint16_u *)&local_110[8];
        if (v120 == 0) {
            return (uint64_t)v109;
        }
        v121 = 0;
        do {
            v122 = (struct s_145082350_69 *)v110->f0x18_64;
            sub_145082f00(local_e8, &local_f8);
            v123 = (uint16_t)sub_140193d70(v122, local_f8, 1);
            if (v123 == 0xffff) {
                v124 = 0xffff;
            } else {
                v124 = *(uint16_u *)(*(uint64_u *)(v122->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v123 * 5) << 4) + 72);
            }
            v109 = (struct s_145082350_36 *)sub_144ec0f30(v110, 0);
            if (v124 != (uint16_t)(uint64_t)v109) goto continue_b119;
            v109 = (struct s_145082350_36 *)sub_144ec0f30(v110, 1);
            if ((uint16_t)(uint64_t)v109 != 0xffff) {
                v125 = (uint32_t)1 << ((uint8_t)v121 & 0x1f);
                v126 = (void *)a2 + ((uint64_t)(v121 >> 5) << 2);
                *(uint32_u *)v126 = *(uint32_u *)v126 | v125;
                v109 = (struct s_145082350_36 *)(uint64_t)v125;
            }
        continue_b119:
            v127 = v121 + 1;
            *(uint16_u *)&local_e8[8] = v127;
            v121 = v127;
        } while (v120 != v121);
    }
    return (uint64_t)v109;
}
