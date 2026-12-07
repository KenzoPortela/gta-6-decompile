#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14121eae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1402895d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038bda0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038cf50.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/task/ai_140c45a50.h"
#include "americas/src/sub_story/game/network/network_14121f000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143127240.h"
#include "americas/src/sub_story/game/task/ai_143be3560.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"

void sub_14121eae0(struct s_14121eae0_0 *a1)
{
    void *v1, *v19, *v41, *v43;
    uint128_t v2, v3, v4, v5, v7, v9, v10, v18;
    float v6, v11, v12, v13, v25, v26, v27, v28;
    uint32_t v8, v31, v32, v33, v34, v36, v38, v39, v40, v44, v46, v50, v52;
    uint64_t v14, v15, v16, v22, v35, v42, v47, v49;
    struct s_14121eae0_32 *v17;
    struct s_1407e7cc0_0 *v20;
    int32_t v21;
    struct s_14121eae0_33 *v23;
    struct s_14121eae0_34 *v24;
    struct s_14121eae0_35 *v29;
    struct s_14121eae0_36 *v30;
    struct s_14121eae0_37 *v37;
    struct s_143be3560_0 *v45;
    struct s_1402895d0_0 *v48;
    struct s_1402895d0_0 *v51;
    struct s_143be3560_0 *v53;
    uint8_t local_258[72];
    uint32_t local_210;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f8;
    uint8_t local_1e8[28];
    uint8_t local_1c8[40];
    uint128_t local_178;
    uint8_t local_168[16];
    uint8_t local_158[32];
    uint128_t local_138;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)v1, local_158);
    v2 = *(uint128_t *)local_158;
    v3 = *(uint128_t *)&local_158[16];
    v4 = v_fsub32x4(v3, v2);
    v5 = v_shuffle32x4(v4, v4, 1, 1, 3, 3);
    v6 = as_f32((uint32_t)v5) * 0.125f;
    sub_14121f000(a1, &local_138);
    v7 = local_138;
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    v13 = f32_min_x86(v6 / f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)), 1e-6f), 1.1f);
    if ((float)(int64_t)(uint64_t)(v8 - a1->f0x180_32) > v13 * 1000.0f) {
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        a1->f0x180_32 = v8 - (uint32_t)f32_to_i64_trunc(v13 * 0.9090909f * f32_round_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 0.0030517578f));
        v16 = ((uint64_t (*)(FD_ANYARGS))sub_140830a90)(a1->f0x3c_32, (uint8_t)v15);
        v17 = (struct s_14121eae0_32 *)sub_140c45dd0(v1);
        v18 = insert128(v5, as_u32(f32_fma(0.5f, as_f32((uint32_t)v5), 10.0f)), 0, 32);
        local_20c = 128;
        local_210 = 0;
        a1->f0x13c_32 = 0;
        v19 = v1 + 112;
        v20 = *(ptr_u *)&g_14a9ec940;
        local_178 = *(uint128_t *)v19;
        sub_144dc3790(&local_178, local_168);
        v21 = (uint32_t)sub_1453e2820(v20, local_168, v18, &local_138, 15, &local_20c, &local_210, 0);
        if (v21 >= 1) {
            v22 = 0;
            for (;;) {
                v23 = (struct s_14121eae0_33 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_258 + (v22 << 3) + 288) - 1780));
                if (v23 != NULL && v23 != v1) {
                    v24 = (struct s_14121eae0_34 *)sub_144e2a320(v23->f0x9c_32);
                    if (v24 != NULL) {
                        if (v16 == sub_140830a90(v24->f0x3c_32)) goto L_b10;
                    }
                    local_1f8 = *(uint128_t *)((void *)v23 + 112);
                    sub_144dc3790(&local_1f8, local_1c8);
                    v25 = *(float_u *)&local_1c8[8];
                    local_208 = *(uint128_t *)v19;
                    sub_144dc3790(&local_208, local_1e8);
                    v26 = v25 - *(float_u *)&local_1e8[8];
                    v27 = f32_max_x86(as_f32(as_u32(v26) ^ 0x80000000), v26);
                    class_1462e6510__vf70((struct class_1462e6510 *)v23, local_1e8);
                    if (!(v27 > f32_fma(0.5f, as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2)) + *(float_u *)&local_1e8[24] - (as_f32((uint32_t)v_shuffle64x2(v2, v2, 1, 2)) + *(float_u *)&local_1e8[8]), 1.0f))) {
                        v28 = f32_fma(as_f32((uint32_t)v4), 0.5f, 1.0f);
                        sub_14038bda0(local_1c8);
                        *(ptr_u *)local_1c8 = v23;
                        *(uint8_t *)&local_1c8[8] = 0;
                        if ((uint8_t)sub_14038cf50(local_1c8) != 0 || v28 > *(float_u *)&local_1c8[36]) {
                            if (v17 != NULL) {
                                if ((v17->f0xc_8 & 1) != 0 && (uint8_t)(v23->f0xfa_8 - 12) <= 2) {
                                    v29 = (struct s_14121eae0_35 *)sub_140c45dd0(v23);
                                    if (v29 != NULL && (v29->f0xc_8 & 1) != 0) {
                                        if ((uint8_t)sub_143127d70((void *)v17 + 72, (void *)v29 + 72) == 0) goto L_b10;
                                    }
                                }
                            }
                            v30 = *(ptr_u *)&g_14abbe8c8;
                            v31 = (uint32_t)(((uint64_t)v23 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                            v32 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                            v33 = a1->f0x13c_32;
                            v34 = v33 + 1;
                            a1->f0x13c_32 = v34;
                            *(uint32_u *)((void *)a1 + ((uint64_t)v33 << 2) + 320) = v32;
                            if (v34 == a1->f0x138_32) break;
                        }
                    }
                }
            L_b10:
                v22 = v22 + 1;
                if ((uint32_t)v21 == v22) break;
            }
        }
    }
    if (a1->f0x13c_32 == 0) {
        return;
    }
    v35 = 0;
    for (;;) {
        v36 = *(uint32_u *)((void *)a1 + (v35 << 2) + 320);
        if (v36 != 0x1ffff) {
            v37 = *(ptr_u *)&g_14abbe8c8;
            v38 = v36 & 0x1ffff;
            v39 = *(uint32_u *)(v37->f0x28_64 + ((uint64_t)v38 << 2));
            if ((~v39 & v37->f0x30_32) == 0) {
                v40 = v39 & 0x7fe0000;
                if (v40 == (v36 & 0xfffe0000)) {
                    v41 = (void *)v37->f0x0_64;
                    if (v41 != NULL) {
                        v42 = v38 * v37->f0x8_32;
                        v43 = v1 + 156;
                        v44 = *(uint32_u *)v43;
                        v45 = (struct s_143be3560_0 *)sub_144db7a10(v44);
                        if (v45 == NULL) {
                            v46 = v44;
                            v47 = v40;
                        } else {
                            sub_143be3560(v45, v40);
                            v46 = *(uint32_u *)v43;
                            v47 = __clobbered_rdx;
                        }
                        v48 = (struct s_1402895d0_0 *)sub_144da0df0(v46);
                        if (v48 != NULL) {
                            sub_1402895d0(v48);
                        }
                        v49 = (uint64_t)v41 + v42 + 156;
                        v50 = *(uint32_u *)v49;
                        v51 = (struct s_1402895d0_0 *)sub_144da0df0(v50);
                        if (v51 == NULL) {
                            v52 = v50;
                        } else {
                            sub_1402895d0(v51);
                            v52 = *(uint32_u *)v49;
                        }
                        v53 = (struct s_143be3560_0 *)sub_144db7a10(v52);
                        if (v53 != NULL) {
                            sub_143be3560(v53, v47);
                        }
                    }
                }
            }
        }
        v35 = v35 + 1;
        if (v35 >= a1->f0x13c_32) break;
    }
    return;
}
