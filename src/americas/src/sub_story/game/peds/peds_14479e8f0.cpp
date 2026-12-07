#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14479e8f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1412cc0e0.h"
#include "americas/src/sub_story/game/peds/peds_1414498a0.h"
#include "americas/src/sub_story/game/stats/stats_1418cd720.h"
#include "americas/src/sub_story/game/physics/physics_1421134b0.h"
#include "americas/src/sub_story/game/physics/physics_1421139e0.h"
#include "americas/src/sub_story/game/physics/physics_142113f80.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/peds/peds_145ef43a0.h"

void class_146336eb0::vf9(struct s_1402529b0_3 *a2)
{
    void *v1, *v5, *v9;
    bool v2;
    uint32_t v3, v4, v7;
    struct s_14479e8f0_32 *v6;
    struct s_14479e8f0_33 *v8;
    struct s_14479e8f0_34 *v10;
    uint64_t v11;
    struct s_14479e8f0_35 *v12;
    struct s_14479e8f0_36 *v13;
    struct s_14479e8f0_37 *v14;
    struct s_14479e8f0_38 *v15;

    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e488a8)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48900)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48938)), a2);
    sub_1412cc0e0(((struct s_140003c30_33 *)(*(uint64_u *)&g_149e48988)), a2);
    v1 = (void *)a2->f0x28_64;
    v2 = v1 == NULL;
    if (v2) {
        v3 = 0;
    } else {
        v3 = *(uint32_u *)*(uint64_u *)v1;
    }
    v4 = this->f0x30_32;
    if (v4 != 0) {
        v5 = (void *)this->f0x28_64;
        v6 = ((struct s_14479e8f0_32 *)(*(ptr_u *)(((char *)(v5)) + ((uint64_t)(v3 % v4) << 3))));
        for (; v6 != NULL; v6 = ((struct s_14479e8f0_32 *)(v6->f0x18_64))) {
            if (v3 != v6->f0x0_32) continue;
            if (v2) {
                v7 = 0;
            } else {
                v7 = *(uint32_u *)*(uint64_u *)v1;
            }
            v8 = (struct s_14479e8f0_33 *)a2->f0x20_64;
            v9 = ((char *)(v5)) + ((uint64_t)(v7 % v4) << 3);
            do {
                v10 = ((struct s_140242ce0_33 *)(*(ptr_u *)v9));
                v9 = ((char *)((void *)v10)) + 24;
            } while (v7 != v10->f0x0_32);
            sub_145ef43a0(v8->f0x13c_32, ((struct s_14053f6a0_1 *)(v8->f0x140_64)), v10->f0x10_32);
            break;
        }
    }
    v11 = ((uint64_t)(sub_145105480(a2)));
    if (this->f0x40_32 == *(uint32_u *)*(uint64_u *)v11) {
        this->f0x40_32 = 0;
    }
    v12 = (struct s_14479e8f0_35 *)sub_145105480(a2);
    if (v12 == NULL) {
        return;
    }
    v13 = (struct s_14479e8f0_36 *)v12->f0x0_64;
    v14 = (struct s_14479e8f0_37 *)v12->f0x8_64;
    v15 = (struct s_14479e8f0_38 *)v13->f0x8_64;
    if (v14 == NULL) {
        v14 = (struct s_14479e8f0_37 *)(v13->f0x10_64 + 8);
    }
    if (*(uint32_u *)(v15->f0x30_64 + (uint64_t)v14->f0x4_32 * 24) == 0xc647b0e0) {
        sub_1421134b0(a2); return;
    }
    return;
}
