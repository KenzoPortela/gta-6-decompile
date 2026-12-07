#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142fd5d50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1401184e0.h"
#include "americas/src/sub_story/game/scene/scene_14013fb30.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_1404dccd0.h"
#include "americas/src/sub_story/game/stats/stats_141d75670.h"
#include "americas/src/sub_story/game/peds/peds_1440e3a40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f632d0.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5f60.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/physics/physics_145180510.h"
#include "americas/src/sub_story/game/system/system_1454e8800.h"

int32_t sub_142fd5d50(struct s_142fd5d50_0 *a1, uint128_t a2, uint128_t a3)
{
    uint32_t v1, v4, v5, v8, v10, v12, v20, v42, v44, v46, v47;
    uint64_t v2, v7, v21, v22, v32, v43, v54;
    struct s_142fd5d50_32 *v3;
    bool v6, v9, v14, v18, v52;
    int64_t v11, v13, v15, v16, v17;
    float v19, v34, v37, v38, v39, v40, v41, v50, v51, v55;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v35, v36, v48, v49, v53;
    void *v33;
    struct s_14013fb30_0 *v45;
    struct s_1401184e0_0 *v56;
    uint8_t local_f8[16];
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x9c_32;
    if (((-1.0f >= as_f32((uint32_t)a3)) | ((uint8_t)sub_144ed25d0(v1) ^ 1)) != 0) {
        return 0;
    }
    v2 = sub_144e6ea40(v1);
    if (v2 != 0) {
        v3 = (struct s_142fd5d50_32 *)sub_144e6e9f0(v2);
        v4 = v3->f0x4088_32;
        for (;;) {
            if ((v4 & 0x1ff0000) == 0) {
                v5 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 1);
                v6 = v4 == v5;
                if (v4 == v5) break;
                v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
            } else {
                v7 = v4;
                v8 = atomic_cas32((uint64_t)&v3->f0x4088_32, v4, v4 + 256);
                v9 = v4 == v8;
                if (v4 != v8) {
                    v4 = v9 ? v7 : (uint64_t)v8;
                    continue;
                }
                v10 = ((uint32_t)v3->f0x4090_64 >> 7) & 0xffffff;
                v11 = v3->f0x4090_64;
                v12 = v10;
                while (v12 != 0) {
                    if (v11 < 4294967296) {
                        pause();
                        v11 = v3->f0x4090_64;
                    } else {
                        v13 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
                        v14 = v11 == v13;
                        v15 = v14 ? v11 : v13;
                        if (v11 == v15) goto L_b18;
                        v11 = v15;
                    }
                    v12 = v12 - 1;
                }
                v16 = v3->f0x4090_64;
                do {
                    *(uint64_u *)local_f8 = v16;
                    for (; v16 <= 4294967295; v16 = *(uint64_u *)local_f8) {
                        if ((uint8_t)sub_140006180((void *)v3 + 0x4090, 1, local_f8) != 0) goto L_b18;
                    }
                    v17 = atomic_cas64((uint64_t)&v3->f0x4090_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                    v18 = v16 == v17;
                    v16 = v18 ? v16 : v17;
                } while (*(uint64_u *)local_f8 != (uint64_t)v16);
            L_b18:
                v4 = v7;
            }
        }
        if ((uint8_t)sub_1454e8800(v3->f0x13d0_32, v3->f0x13e0_64, 0x15493f5d0, 0) == 0) {
            if ((uint8_t)sub_1454e8800(v3->f0x1610_32, v3->f0x1620_64, 0x15493f5d0, 0) == 0) {
                sub_140323580((void *)v3 + 0x4088);
                goto L_b22;
            }
        }
        sub_140323580((void *)v3 + 0x4088);
        a2 = 0;
        v19 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3f0000003f000000, 0x3f0000003f000000)));
        goto L_b23;
    }
L_b22:
    v19 = as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32), u128(0x3e99999a3e99999a, 0x3e99999a3e99999a), u128(0x3f0000003f000000, 0x3f0000003f000000)));
    if (as_f32((uint32_t)a2) > v19) {
        return 0;
    }
L_b23:
    v20 = a1->f0x9c_32;
    v21 = sub_144eb3780(v20);
    if (v21 == 0) {
        return 0;
    }
    v22 = sub_144eb37f0(v21 + 64);
    if (v22 == 0 || v22 != *(uint64_u *)&g_14ab56e38) {
        return 0;
    }
    v23 = *(uint128_t *)(sub_144e63d10(v20) + 2080);
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) > 4.0f) {
        return 1;
    }
    sub_144e40a00(sub_1450bb780(v20), &local_98);
    v26 = local_98;
    v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
    v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = rsqrtps(v29);
    v31 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v30, v30), v29), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v30, v30), v26);
    v32 = sub_144d9f7c0(a1->f0x9c_32);
    v33 = (void *)(v32 + 7536);
    if (!(as_f32((uint32_t)v_shuffle64x2(v31, v31, 1, 2)) > 0.2f)) {
        v34 = 0.7f;
    } else if (v32 == 0) {
        v34 = 0.65f;
    } else {
        sub_144fc5f60(v33, local_f8);
        v35 = v_shuffle32x4(v_fmul32x4(v31, *(uint128_u *)local_f8), 0, 0, 1, 2, 7);
        v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7))) > 0.4f)) {
            v34 = 0.65f;
        } else {
            v34 = 0.5f;
        }
    }
    v37 = as_f32((uint32_t)a2) / v19;
    v38 = v34 * f32_fma(as_f32((uint32_t)a3), 0.05f, 1.0f);
    v39 = as_f32((uint32_t)(~insert128(a2, (uint32_t)-(int32_t)(v37 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v37)), 0, 32)));
    v40 = f32_fma(-v38, v39 * v39, v38);
    if (v32 != 0) {
        sub_144f632d0(v33, local_f8);
        v41 = *(float_u *)&local_f8[8];
        if (v40 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v41) ^ u128(0x8000000080000000, 0x8000000080000000))), v41)) {
            return 1;
        }
    }
    v42 = a1->f0x9c_32;
    v43 = sub_144e6ea40(v42);
    if (v43 == 0) {
        v44 = v42;
    } else {
        v45 = (struct s_14013fb30_0 *)sub_144e6e9f0(v43);
        sub_14013fb30(v45, &local_dc, 0x2ca800c3);
        sub_1440e3a40(local_f8, 4);
        v46 = local_dc;
        v47 = *(uint32_u *)local_f8;
        sub_1404dccd0(v45, local_f8, 0x6158a625);
        v48 = *(uint128_t *)local_f8;
        v49 = sub_1401ff510(v45, 0x3fd5e9a);
        if (v46 == v47) {
            v50 = as_f32((uint32_t)v49) * 0.25f;
            v51 = f32_min_x86(1.0f, v50);
            v52 = v50 < 0.0f;
            sub_144f7ac60(&local_a8);
            v53 = (uint32_t)~(int32_t)-(int32_t)v52 & as_u32(v51);
            local_c8 = local_a8;
            local_d8 = v48;
            local_b8 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            sub_145180510(local_f8, &local_b8, &local_c8, &local_d8);
            v54 = (uint64_t)local_f8;
            v55 = *(float_u *)(v54 + 8);
            if (v40 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55)) {
                return 1;
            }
            return 0;
        }
        v44 = a1->f0x9c_32;
    }
    v56 = (struct s_1401184e0_0 *)sub_144e63d10(v44);
    if (v56 != NULL) {
        sub_1401184e0(v56, local_f8);
        v54 = (uint64_t)local_f8;
        v55 = *(float_u *)(v54 + 8);
        if (v40 >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v55) ^ u128(0x8000000080000000, 0x8000000080000000))), v55)) {
            return 1;
        }
    }
    return 0;
}
