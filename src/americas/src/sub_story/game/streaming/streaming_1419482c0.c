#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1419482c0.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_1402264d0.h"
#include "americas/src/sub_story/game/task/ai_142ddd150.h"

struct s_1419482c0_1 *sub_1419482c0(struct s_1419482c0_0 *a1, struct s_1419482c0_1 *a2)
{
    struct s_1419482c0_32 *v1;
    struct s_1419482c0_33 *v2;
    struct s_1419482c0_34 *v3;
    uint64_t v4;
    void *v5;
    uint32_t v6;
    uint128_t v7, v8, v9;
    uint8_t local_58[64];

    v1 = (struct s_1419482c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        VCALL(a1, 15)(a1);
    } else {
        *(uint128_t *)a2 = *(uint128_t *)((void *)v1 + 48);
        v2 = (struct s_1419482c0_33 *)VCALL(a1, 71)(a1);
        if (v2 != NULL) {
            v3 = (struct s_1419482c0_34 *)v2->f0x20_64;
            if (v3 == NULL) {
                v4 = 0;
            } else {
                v4 = v3->f0x60_64;
            }
            v5 = (void *)v1->f0x48_64;
            v6 = (uint32_t)sub_142ddd150(v1->f0x40_32, v5, v4);
            if (v6 != -1) {
                *(uint128_t *)a2 = *(uint128_t *)(v5 + (uint64_t)(v6 >> 4) * 528 + ((v6 & 0xf) << 5) + 32);
            }
        }
        VCALL(a1, 20)(a1, local_58);
        v7 = a2->f0x0_32;
        v8 = a2->f0x4_32;
        v9 = a2->f0x8_32;
        *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)&local_58[32], v_fmuladd32x4(v_shuffle32x4(v8, v8, 0, 0, 0, 0), *(uint128_u *)&local_58[16], v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_t *)local_58, *(uint128_u *)&local_58[48])));
    }
    return a2;
}
