#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dbe2a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/animation/animation_140682190.h"
#include "americas/src/sub_story/game/peds/peds_140a04720.h"
#include "americas/src/sub_story/game/network/network_141df6d80.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/camera/camera_14338ecc0.h"
#include "americas/src/sub_story/game/camera/camera_14338f4e0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/audio/audio_144f205e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_145025b00.h"
#include "americas/src/sub_story/game/peds/peds_1450ea6d0.h"
#include "americas/src/sub_story/game/audio/audio_145578a80.h"

void sub_142dbe2a0(uint64_t a1)
{
    void *v1, *v4, *v15;
    uint64_t v2, v8, v9, v11, v33, v34, v37;
    struct s_142dbe2a0_33 *v3;
    struct s_142dbe2a0_34 *v5;
    uint128_t v6, v16, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v36,
        v38, v39, v40, v41, v42;
    uint16_t v7, v10;
    v256_t v12;
    struct s_142dbe2a0_35 *v13;
    float v14, v17;
    struct s_1400746e0_0 *v35;
    uint32_t local_17c;
    uint8_t local_178[84];
    uint8_t local_118[80];
    uint128_t local_c8;
    uint8_t local_b8[16];

    if ((uint8_t)sub_144f205e0(a1) == 0 || *(uint8_t *)&g_14abbe2e0 != 0) {
        return;
    }
    if ((uint8_t)sub_144f7b6a0() != 0 || *(uint8_t *)&g_14abbe2e1 != 0) {
        return;
    }
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = sub_144f54fa0(*(uint32_u *)(*(uint64_u *)(v1 + 32) + 648));
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_142dbe2a0_33 *)sub_144f205d0(*(uint32_u *)v2);
    if (v3 == NULL) {
        return;
    }
    v4 = v1 + 156;
    v5 = (struct s_142dbe2a0_34 *)sub_1450ea6d0(*(uint32_u *)v4);
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x6c_32;
    }
    sub_145578a80(v1, v6);
    v7 = v3->f0xa8_16;
    if (v7 != 0) {
        v8 = 0;
        v9 = 0;
        v10 = v7;
        do {
            v11 = v3->f0xa0_64 + v8;
            if (*(uint32_u *)v11 != 0) {
                v12 = *(v256_u *)v11;
                *(v256_u *)&local_178[16] = *(v256_u *)(v11 + 16);
                *(v256_u *)local_178 = v12;
                sub_14338add0(v1, local_178, (uint32_t)v9);
                v10 = v3->f0xa8_16;
            }
            v9 = v9 + 1;
            v8 = v8 + 48;
        } while (v9 < v10);
    }
    v13 = (struct s_142dbe2a0_35 *)sub_144e63d10(*(uint32_u *)v4);
    if (v13 != NULL) {
        if (v3->f0x84_f32 > 0.0f) {
            v14 = v13->f0x648_f32;
            if (v14 != -1000000.0f) {
                if (!(v13->f0x6cc_f32 > 0.0f) && !(v13->f0x76c_f32 > 0.0f)) {
                    v15 = v1 + 112;
                    local_c8 = *(uint128_t *)v15;
                    sub_144dc3790(&local_c8, local_b8);
                    ((uint64_t (*)(FD_ANYARGS))sub_144e75ec0)(local_b8, 0,   &v16);
                    v17 = v3->f0x84_f32;
                    if (v17 * v17 > as_f32((uint32_t)v16)) {
                        sub_144e40a00(v13, local_178);
                        v18 = *(uint128_t *)local_178;
                        v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
                        if (as_f32((uint32_t)v21) >= *(float_u *)&g_1499a5070) {
                            v22 = *(uint128_t *)v15;
                            v23 = *(uint128_t *)(v1 + 64);
                            v24 = *(uint128_t *)(v1 + 80);
                            v25 = *(uint128_t *)(v1 + 96);
                            v26 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v22, v22, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v27 = v_fmuladd32x4(v_shuffle64x2(v26, v26, 1, 3), 0x4200000042000000, v22);
                            class_1462e6510__vf70((struct class_1462e6510 *)v1, local_178);
                            v28 = v_shuffle32x4(v23, v25, 0, 4, 1, 5);
                            v29 = v_shuffle32x4(v24, 0, 0, 4, 1, 5);
                            v30 = (uint32_t)v27;
                            v31 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v23, v25, 2, 6, 3, 7), v_shuffle32x4(v24, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v27, v27, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v28, v29, 2, 6, 3, 7), v_shuffle32x4(v27, v27, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_shuffle32x4(v28, v29, 0, 4, 1, 5)))));
                            v32 = v_fsub32x4(*(uint128_t *)&local_178[16], v31);
                            *(uint128_t *)local_118 = v_fsub32x4(*(uint128_t *)local_178, v31);
                            *(uint128_t *)&local_118[16] = v32;
                            *(uint128_t *)&local_118[32] = v23;
                            *(uint128_t *)&local_118[48] = v24;
                            *(uint128_t *)&local_118[64] = v25;
                            sub_14338ecc0(local_178, local_118, v21, 2);
                            sub_14338f4e0(local_178);
                        }
                    }
                }
            }
        }
    }
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v4) == 0) {
        return;
    }
    if (v3->f0x1d0_16 == 0) {
        return;
    }
    v33 = 0;
    v34 = 0;
    do {
        local_17c = 0xffffffff;
        v35 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v1);
        if (v35 == NULL) goto continue_b29;
        if ((uint8_t)sub_1400746e0(v35, *(uint32_u *)(v3->f0x1c8_64 + v33 + 4), &local_17c) != 0) {
            sub_145025b00(local_118, v1, local_17c, 0, 0, 1);
            v36 = *(uint128_t *)local_118;
            v37 = v3->f0x1c8_64 + v33;
            v38 = *(uint32_u *)(v37 + 16);
            v39 = *(uint32_u *)(v37 + 20);
            v40 = *(uint32_u *)(v37 + 24);
            *(ptr_u *)local_178 = (void *)&g_1466d25d8;
            *(uint128_t *)&local_178[32] = 0;
            *(uint16_u *)&local_178[68] = 1;
            v41 = v_fmuladd32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), *(uint128_u *)&local_118[16], v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 0, 0, 0, 0), *(uint128_u *)&local_118[48]));
            *(uint32_u *)&local_178[80] = *(uint32_u *)(v37 + 32);
            v42 = v_fmuladd32x4(v_shuffle32x4(v40, v40, 0, 0, 0, 0), *(uint128_u *)&local_118[32], v41);
            *(uint32_u *)&local_178[64] = *(uint32_u *)v37;
            *(uint16_u *)&local_178[56] = 0;
            *(uint128_t *)&local_178[16] = v42;
            *(uint64_u *)&local_178[48] = *(uint64_u *)(v37 + 36);
            *(uint8_t *)&local_178[58] = *(uint8_t *)(v37 + 44);
            sub_140a04720(local_178);
        }
    continue_b29:
        v34 = v34 + 1;
        v33 = v33 + 48;
    } while (v34 < v3->f0x1d0_16);
    return;
}
