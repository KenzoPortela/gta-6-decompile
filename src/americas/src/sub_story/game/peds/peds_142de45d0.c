#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142de45d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140d6a8d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"

int8_t sub_142de45d0(struct s_142de45d0_0 *a1)
{
    uint32_t v1;
    struct s_142de45d0_32 *v2;
    void *v3;
    uint8_t v4, v13;
    float v5;
    struct s_144fdec90_0 *v6;
    struct s_142de45d0_34 *v7;
    struct s_142de45d0_35 *v8;
    struct s_142de45d0_36 *v9;
    uint64_t v10, v12;
    int32_t v11;
    uint128_t v14, v15, v16;
    uint128_t local_58;
    uint128_t local_48;

    if (a1->f0xf5_8 != 0) {
        return 0;
    }
    if (a1->f0xc8_8 != 0) {
        return 1;
    }
    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_142de45d0_32 *)sub_145168730(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = *(ptr_u *)(v2->f0x50_64 + 344);
    if (v3 == NULL) {
        v4 = 1;
    } else {
        v4 = *(uint8_t *)(v3 + 18) == 0 ? (uint32_t)(*(uint8_t *)(v3 + 19) ^ 1) : 0;
    }
    v5 = a1->f0xc0_f32;
    v6 = (struct s_144fdec90_0 *)v2->f0x38_64;
    v7 = (struct s_142de45d0_34 *)sub_144fdec90(v6);
    if (v7 != NULL) {
        v8 = (struct s_142de45d0_35 *)sub_144da10f0(v7->f0x9c_32);
        if (v8 != NULL) {
            v9 = (struct s_142de45d0_36 *)v8->f0x650_64;
            v10 = v9->f0x48_64;
            v11 = v9->f0x10_32;
            if (v11 < 0) {
                v12 = 0;
            } else {
                v12 = *(uint64_u *)((void *)v9 + ((int64_t)v11 << 3) + 32);
            }
            v4 = v10 == v12 ? (uint32_t)v4 : 0;
        }
    }
    if ((v4 & 1) != 0) {
        sub_144fdea70(v6, v2->f0x40_64, &local_48);
        VCALL(a1, 15)(a1, &local_58, &local_48);
        v13 = 1;
        v14 = v_fsub32x4(local_48, local_58);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        if (v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
            return v13;
        }
    }
    return 0;
}
