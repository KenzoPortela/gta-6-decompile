#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b89900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/animation/animation_142b7e8f0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

uint64_t sub_142b89900(struct s_142b89900_0 *a1, uint32_t a2)
{
    uint32_t v1, v9;
    struct s_142b7e8f0_0 *v2;
    struct s_142b89900_34 *v3;
    void *v4, *v10;
    struct s_142b89900_35 *v5;
    struct s_142b89900_36 *v6;
    int32_t v7, v8, v11;
    uint64_t v12, v21;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v20;
    uint128_t local_38;

    v1 = a1->f0x9c_32;
    v2 = (struct s_142b7e8f0_0 *)sub_144e98ae0(*(uint64_u *)(*(uint64_u *)(sub_144e25990(v1) + 24) + 368));
    v3 = (struct s_142b89900_34 *)sub_144f1bf10(v1);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x30_64;
    v5 = (struct s_142b89900_35 *)sub_14099b8c0(v3->f0x24_32, v4, a2);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_142b89900_36 *)VCALL(a1, 21)(a1, v4, a2);
    v7 = *(uint32_u *)(v5->f0x8_64 + 48);
    v8 = v6->f0x1d0_32;
    v9 = v7 - v8;
    if (v7 >= v8) {
        v10 = (void *)v6 + 416;
        v11 = v9;
    } else {
        v10 = (void *)(v6->f0x18_64 + 48);
        v11 = v7;
    }
    if (v2 != NULL) {
        v12 = *(uint64_u *)v10 + ((int64_t)v11 << 6);
        v13 = *(uint128_t *)(v12 + 16);
        v14 = *(uint128_t *)v12;
        v15 = *(uint128_t *)(v12 + 32);
        v16 = v_shuffle32x4(v13, 0, 0, 4, 1, 5);
        v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
        v18 = *(uint32_u *)(v12 + 52);
        v19 = *(uint32_u *)(v12 + 48);
        v20 = *(uint32_u *)(v12 + 56);
        local_38 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v13, 0, 2, 6, 3, 7), 0, 4, 1, 5)), v_shuffle32x4(v20, v20, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v17, v16, 2, 6, 3, 7), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v17, v16, 0, 4, 1, 5), v_shuffle32x4(v19, v19, 0, 0, 0, 0)))));
        v21 = sub_142b7e8f0(v2, &local_38, 0.5f, 0.05f, 0x3d4ccccd);
        return v21;
    }
    return 0;
}
