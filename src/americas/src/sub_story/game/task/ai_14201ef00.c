#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14201ef00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/scene/scene_1429688a0.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/network/network_14522cf70.h"

int32_t sub_14201ef00(struct s_14201ef00_0 *a1, uint32_t a2)
{
    struct s_14201ef00_32 *v1;
    struct s_14201ef00_33 *v2;
    int16_t v3, v13;
    uint64_t v4, v14;
    v256_t v5, v6, v15, v16;
    uint128_t v7, v8, v9, v10, v17, v18, v21;
    int32_t v11;
    void *v12;
    struct s_14522cf70_0 *v19;
    float v20, v22;
    uint32_t local_ac;
    uint8_t local_a8[48];
    uint8_t local_78[64];

    v1 = (struct s_14201ef00_32 *)sub_1450ed6c0(a2);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    if (v1->f0x10_64 != (uint64_t)a1) {
        return 0xffffffff;
    }
    if (v1->f0x148_16 == 0xffff) {
        return 0xffffffff;
    }
    v2 = (struct s_14201ef00_33 *)class_1462e6510__vf21((struct class_1462e6510 *)a1);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    local_ac = 0xffffffff;
    sub_1400746e0(v2, 0x41e5d6a1, &local_ac);
    sub_144ec0a70(v2, local_ac, local_78);
    v3 = v1->f0x148_16;
    if (v3 == -1) {
        v4 = v2->f0x0_64 + (uint64_t)v2->f0x1d8_32 * 48;
        v5 = *(v256_u *)v4;
        v6 = *(v256_u *)(v4 + 16);
        v7 = trunc128_256(v6);
        v8 = extract128_256(v6, 128);
        v9 = trunc128_256(v5);
        v10 = extract128_256(v5, 128);
    } else {
        v11 = v2->f0x1d8_32;
        v12 = (void *)v2->f0x0_64;
        v13 = *(uint16_u *)(v12 + (int64_t)v11 * 96 + ((int64_t)v3 << 1) + 48);
        if (v13 == -1) {
            sub_144da5ae0(v2, local_a8, (uint32_t)v3);
            goto L_b8;
        }
        v14 = (int64_t)v13 * 48 + ((uint64_t)v12 + (uint64_t)(uint32_t)v11 * 48);
        v15 = *(v256_u *)(v14 + 48);
        v16 = *(v256_u *)(v14 + 64);
        v7 = trunc128_256(v16);
        v8 = extract128_256(v16, 128);
        v9 = trunc128_256(v15);
        v10 = extract128_256(v15, 128);
    }
    *(v256_u *)&local_a8[16] = concat256_128(v8, v7);
    *(v256_u *)local_a8 = concat256_128(v10, v9);
L_b8:
    v17 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)&local_a8[16], *(uint128_u *)&local_78[48]), *(uint128_u *)local_78), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = (struct s_14522cf70_0 *)sub_144e726b0(a1->f0x9c_32);
    if (v19 == NULL) {
        v20 = 1.0f;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_14522cf70)(v19,   &v21);
        v20 = as_f32((uint32_t)v21);
    }
    v22 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) / v20;
    return !(v22 > 0.45f) ? (uint32_t)!(-0.1f > v22) : 2;
}
