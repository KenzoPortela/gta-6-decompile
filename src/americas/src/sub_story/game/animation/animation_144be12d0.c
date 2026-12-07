#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144be12d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/animation/animation_140e6db00.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61240.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_145264da0.h"

void sub_144be12d0(struct s_144be12d0_0 *a1, uint8_t a2)
{
    struct s_144be12d0_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v4, v8, v10;
    struct s_1403e6780_0 *v7;
    void *v9;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_144be12d0_32 *)sub_141b61240(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_32;
        if ((uint8_t)((v2 >> 19) & 1) != a2) {
            v1->f0x10_32 = (v2 & 0xfff7ffff) | ((uint32_t)a2 << 19);
            if ((v1->f0x28_64 | v1->f0x18_64) != 0) {
                ((fn_t)v1->f0x30_64)((void *)v1 + 24, 19);
            }
        }
    }
    v3 = sub_144fa1860(a1->f0x9c_32) + 3648;
    *(uint64_u *)v3 = (*(uint64_u *)v3 & 0xffffffffffffefff) | ((uint32_t)a2 << 12);
    v4 = sub_144da10f0(a1->f0x9c_32) + 96;
    v5 = *(uint32_u *)v4;
    v6 = ((uint32_t)(uint8_t)~(a2 ^ (uint8_t)v5) & 1) ^ v5;
    *(uint32_u *)v4 = v6;
    v7 = (struct s_1403e6780_0 *)((void * (*)(FD_ANYARGS))sub_1403e6730)(a1->f0x9c_32, (uint8_t)v6);
    if (v7 != NULL) {
        v8 = sub_1403e6780(v7, 0);
        if (v8 != 0) {
            v9 = (void *)(v8 + 32);
            v10 = sub_145264da0(v9, a1);
            sub_140e6ef40(v9, (uint32_t)v10);
            sub_144145430(v9, (uint32_t)v10, (uint32_t)v10); return;
        }
    }
    return;
}
