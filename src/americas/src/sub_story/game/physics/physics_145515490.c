#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145515490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21d0.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/scene/scene_1413d8870.h"
#include "americas/src/sub_story/game/stats/stats_1413d8920.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5500.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145515490(struct s_145515490_0 *a1, struct s_145515490_1 *a2)
{
    uint32_t v1, v4, v22, v30, v31, v40, v60;
    uint64_t v2, v3, v5, v6, v8, v9, v17, v23, v34, v35, v36, v38, v39, v41, v42, v43, v45, v46, v48,
        v55, v56, v57, v58, v61;
    void *v7, *v10, *v18, *v19, *v47, *v51, *v62, *v63;
    uint128_t v11, v12, v13, v14, v21, v24, v25, v26, v27, v29;
    float v15, v16, v28, v37;
    uint8_t v20;
    int32_t v32, v44, v50;
    bool v33, v59;
    int64_t v49;
    struct s_1408b0940_0 *v52;
    struct s_1408b0940_2 *v53;
    struct s_145515490_34 *v54;
    uint8_t local_2238[104];
    uint32_t local_21d0;
    uint32_t local_21cc;
    uint128_t local_21c8;
    uint128_t local_21b8;
    uint128_t local_21a8;
    uint128_t local_2198;
    uint128_t local_2188;
    uint128_t local_2178;
    uint128_t local_2168;
    uint8_t local_2150[132];
    uint128_t local_20c8;
    uint8_t local_20b8[8192];

    __chkstk();
    local_20c8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_20c8, &local_2168);
    v1 = a2->f0xa0_32;
    local_21cc = 8768;
    local_21d0 = 0;
    *(uint32_u *)&local_2238[84] = v1;
    v2 = sub_140cb7d30(a2);
    v3 = sub_1453e2820(*(uint64_u *)&g_14ab72e08, &local_2168, *(uint32_u *)((v2 == 0 ? (uint64_t)&g_1477b2d30 : (uint64_t)&g_1477b2de8) + 20), local_20b8, 1024, &local_21cc, &local_21d0, 0);
    v4 = *(uint32_u *)&g_14abbef40;
    *(uint32_u *)&local_2150[128] = 0;
    *(uint32_u *)&local_2238[80] = v4;
    if ((int32_t)v3 < 1) {
        return;
    }
    v5 = (uint32_t)v3;
    *(ptr_u *)&local_2238[72] = a1;
    *(ptr_u *)&local_2238[96] = a2;
    *(uint64_u *)&local_2238[88] = v5;
    v6 = 0;
    do {
        v7 = (void *)(*(uint64_u *)(*(uint64_u *)(local_2238 + (v6 << 3) + 384) - 32) & 0xfffffffffffffff0);
        if (v7 == NULL) goto continue_b27;
        v8 = sub_144f20050(*(uint32_u *)(v7 + 156));
        v9 = sub_1454b5500(a1, v7);
        local_21a8 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_21a8, &local_2178);
        v10 = v7 + 112;
        local_21b8 = *(uint128_t *)v10;
        sub_144dc3790(&local_21b8, &local_2188);
        v11 = v_fsub32x4(local_2178, local_2188);
        v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
        v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = as_f32(rsqrtss((uint32_t)v14));
        v16 = f32_fma(-0.5f, v15 * v15 * as_f32((uint32_t)v14), 0.5f);
        if ((uint32_t)v9 != -1) {
            v17 = (uint32_t)v9;
            v18 = (void *)a1 + v17 * 20;
            v19 = v18 + 4;
            v20 = *(uint8_t *)(v18 + 16);
            v21 = *(uint32_u *)(v18 + 8);
        } else {
            v19 = (void *)&g_14abbef40;
            v20 = 0;
            v21 = 0x7f7fffff;
        }
        if (v8 == 0) goto continue_b27;
        v22 = *(uint32_u *)v19;
        if ((uint8_t)sub_140cb79e0(a2, v7, insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v14)), 0, 32) & insert128(v14, as_u32(f32_fma(v16, v15, v15) * as_f32((uint32_t)v14)), 0, 32), v21, v20) == 0) goto continue_b27;
        v23 = sub_144dc06d0(v22, *(uint32_u *)&local_2238[80]);
        local_21c8 = *(uint128_t *)v10;
        sub_144dc3790(&local_21c8, &local_2198);
        v24 = v_fsub32x4(local_2168, local_2198);
        v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v28 = as_f32(rsqrtss((uint32_t)v27));
        v29 = sub_1413d8920(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v27)), 0, 32) & insert128(v27, as_u32(f32_fma(f32_fma(-0.5f, v28 * v28 * as_f32((uint32_t)v27), 0.5f), v28, v28) * as_f32((uint32_t)v27)), 0, 32), (uint32_t)v23);
        v30 = *(uint32_u *)&local_2238[84];
        v31 = *(uint32_u *)(v7 + 160);
        v32 = *(uint32_u *)&local_2150[128];
        v33 = v31 == v30;
        if (v32 != 8) {
            *(uint32_u *)&local_2150[128] = v32 + 1;
            v34 = (uint64_t)local_2238 + ((int64_t)v32 << 4) + 232;
        } else {
            v35 = (uint64_t)local_2150;
            v36 = 16;
            do {
                v37 = *(float_u *)(v35 + 24);
                v38 = (uint64_t)local_2238 + v36;
                v39 = v38 + 232;
                v40 = *(uint32_u *)(v35 + 28);
                v41 = *(uint64_u *)v39;
                if (!(*(float_u *)&local_2150[8] > v37)) {
                    if (!(*(float_u *)(v38 + 224) > v37)) {
                        v42 = v39;
                    } else {
                        v43 = v39;
                        for (;;) {
                            v42 = v43 - 16;
                            *(uint128_u *)v43 = *(uint128_u *)v42;
                            if (*(float_u *)(v43 - 24) > v37) {
                                v43 = v42;
                            } else {
                                break;
                            }
                        }
                    }
                    *(uint64_u *)v42 = v41;
                } else {
                    sub_140301860(local_2150, v39, v35 + 32);
                    *(uint64_u *)local_2150 = v41;
                    v42 = (uint64_t)local_2150;
                }
                *(float_u *)(v42 + 8) = v37;
                *(uint32_u *)(v42 + 12) = v40;
                v35 = v39;
                v36 = v36 + 16;
            } while (v36 != 128);
            v44 = *(uint32_u *)&local_2150[128];
            a2 = *(ptr_u *)&local_2238[96];
            a1 = *(ptr_u *)&local_2238[72];
            v5 = *(uint64_u *)&local_2238[88];
            if (v44 < 1) goto continue_b27;
            if (v31 != v30) {
                v34 = (uint64_t)local_2150;
                v45 = v44;
                while (!(as_f32((uint32_t)v29) > *(float_u *)(v34 + 8))) {
                    if (v45 == 1) goto continue_b27;
                    v34 = v34 + 16;
                    v45 = v45 - 1;
                }
            } else {
                v34 = (uint64_t)local_2150;
                v46 = v44;
                while (!(as_f32((uint32_t)v29) > *(float_u *)(v34 + 8)) && *(uint8_t *)(v34 + 12) == 1) {
                    if (v46 == 1) goto continue_b27;
                    v34 = v34 + 16;
                    v46 = v46 - 1;
                }
            }
        }
        *(uint64_u *)v34 = v8;
        *(uint32_u *)(v34 + 8) = v29;
        *(uint8_t *)(v34 + 12) = v33;
    continue_b27:
        v6 = v6 + 1;
    } while (v6 != v5);
    if (*(int32_u *)&local_2150[128] < 1) {
        return;
    }
    v47 = (void *)a1 + 328;
    v48 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v49 = 0;
    do {
        v50 = a1->f0x1c8_32;
        a1->f0x1c8_32 = v50 + 1;
        v51 = v47 + ((int64_t)v50 << 4);
        v52 = *(ptr_u *)v51;
        v53 = *(ptr_u *)(local_2238 + (v49 << 4) + 232);
        if (v52 != NULL) goto continue_b41;
        v54 = *(ptr_u *)&g_14a02df88;
        v55 = v54->f0x20_64;
        for (;;) {
            if ((uint32_t)v55 != 0x1fffe) goto continue_145515921;
            __trap("bp");
        continue_145515921:
            v56 = (uint64_t)(uint32_t)v55 << 2;
            v57 = (*(uint32_u *)(v54->f0x28_64 + v56) & 0x1ffff) | (v55 & 0xffffffff00000000);
            v58 = atomic_cas64((uint64_t)&v54->f0x20_64, v55, v57);
            v59 = v55 == v58;
            if (v55 != v58) {
                v55 = v59 ? v55 : v58;
            } else {
                break;
            }
        }
        v60 = atomic_add32((uint64_t)&v54->f0x10_32, 1);
        v61 = v54->f0x28_64 + v56;
        *(uint32_u *)v61 = *(uint32_u *)v61 | v54->f0x30_32;
        v62 = (void *)v54->f0x0_64;
        if (v62 == NULL) {
            __trap("bp");
        }
        v52 = v62 + v54->f0x8_32 * (uint32_t)v55;
        if (v54->f0x18_64 != 0) {
            sub_14004c030(v54, v52);
            a1 = *(ptr_u *)&local_2238[72];
        }
        *(uint64_u *)v52 = 0xffffffffffffffff;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            a1 = *(ptr_u *)&local_2238[72];
        }
        if (*(uint64_u *)v48 == 0) {
            *(uint32_u *)((void *)v52 + 8) = 0;
        }
        *(uint64_u *)((void *)v52 + 12) = 0x1ffff0001ffff;
        *(uint32_u *)((void *)v52 + 20) = 0x1ffff;
        v63 = (void *)v52 + 24;
        *(uint8_t *)v63 = *(uint8_t *)v63 & 0xfc;
        *(ptr_u *)v51 = v52;
    continue_b41:
        sub_1408b0940(v52, a2, v53, 1);
        *(uint8_t *)(v51 + 8) = 1;
        v49 = v49 + 1;
    } while (v49 < *(int32_u *)&local_2150[128]);
    return;
}
