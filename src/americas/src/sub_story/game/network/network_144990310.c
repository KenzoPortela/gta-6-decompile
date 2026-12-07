#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144990310.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/control/control_1408d8000.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144edcff0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

void sub_144990310(struct s_144990310_0 *a1, struct s_1403b63a0_0 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint128_t xmm3;
    void *v1, *v2, *v23, *v24, *v25, *v26;
    struct s_144990310_32 *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v15, v19, v20, v21, v22;
    uint32_t v10, v16;
    struct s_144990310_33 *v11;
    struct s_144990310_34 *v12;
    uint64_t v13, v14;
    struct s_14522cf70_0 *v17;
    float v18;
    v256_t v27;
    uint8_t local_108[32];

    v1 = (void *)a6;
    v2 = (void *)a5;
    v3 = (struct s_144990310_32 *)sub_144ecff10(a1->f0x8_64);
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)(a3 + 16);
    v6 = *(uint128_t *)(a3 + 32);
    v7 = *(uint128_t *)a4;
    v8 = *(uint128_t *)(a4 + 16);
    v9 = *(uint128_t *)(a4 + 32);
    v10 = v3->f0x9c_32;
    v11 = (struct s_144990310_33 *)sub_144d9f7c0(v10);
    if (v11 != NULL) {
        v12 = (struct s_144990310_34 *)v11->f0x1eb0_64;
        if (v12 != NULL) {
            if (v12->f0x418_f32 >= 0.0f) {
                v13 = sub_144f3a1d0(v10);
                if (v13 == 0) {
                    v14 = 0x7d177861;
                } else {
                    v14 = (uint32_t)sub_144edcff0(v13 + 5136, 0) == 0 ? (uint32_t)0x7d177861 : 0x83c1537c;
                    xmm3 = __clobbered_xmm3;
                }
                *(v256_u *)local_108 = v256(0, 0, 0, 0);
                if ((uint8_t)sub_1403b63a0(a2, v14, local_108, xmm3) != 0) {
                    v15 = *(uint128_t *)&local_108[16];
                    v16 = v3->f0x9c_32;
                    v17 = (struct s_14522cf70_0 *)sub_144e726b0(v16);
                    if (v17 == NULL) {
                        v18 = 1.0f;
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v17,   &v19);
                        v18 = as_f32((uint32_t)v19);
                    }
                    v20 = sub_1408d8000(v16, class_1462e6510__vf21((struct class_1462e6510 *)v3), 1.0f);
                    v21 = (uint128_t)*(uint32_u *)(sub_144e63cf0(v3->f0x20_64, v3->f0x9c_32) + 40) ^ u128(0x8000000080000000, 0x8000000080000000);
                    v22 = v_shuffle32x4(v_shuffle32x4(v15, insert128(v21, as_u32(as_f32((uint32_t)v21) / v18 - as_f32((uint32_t)v20) + v12->f0x418_f32), 0, 32), 0, 1, 4, 3), v15, 0, 1, 2, 4);
                    v5 = v_fadd32x4(v_fsub32x4(v5, v15), v22);
                    v8 = v_fadd32x4(v_fsub32x4(v8, v15), v22);
                }
            }
        }
    }
    v23 = (void *)a1 + 32;
    *(uint128_t *)v23 = v4;
    v24 = (void *)a1 + 48;
    *(uint128_t *)v24 = v5;
    *(uint128_t *)((void *)a1 + 64) = v6;
    v25 = (void *)a1 + 80;
    *(uint128_t *)v25 = v7;
    v26 = (void *)a1 + 96;
    *(uint128_t *)v26 = v8;
    *(uint128_t *)((void *)a1 + 112) = v9;
    *(v256_u *)(v2 + 16) = *(v256_u *)v24;
    *(v256_u *)v2 = *(v256_u *)v23;
    v27 = *(v256_u *)v25;
    *(v256_u *)(v1 + 16) = *(v256_u *)v26;
    *(v256_u *)v1 = v27;
    return;
}
