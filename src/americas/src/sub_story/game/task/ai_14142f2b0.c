#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14142f2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/frontend/frontend_140daf1b0.h"
#include "americas/src/sub_story/game/peds/peds_14142f3c0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14142f2b0(struct s_14142f2b0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    struct s_140daf580_0 *v2;
    uint64_t v3;
    uint8_t v4, v5;
    uint8_t local_49;
    uint8_t local_48[32];

    if (a1 == NULL) {
        if (a2 != 0) {
            return 0;
        }
        return sub_14142f3c0(a1);
    }
    v1 = (void *)a5;
    if ((uint8_t)sub_140d6c680(a1->f0x9c_32, a3, 0, 1) == 0) {
        if (a2 != 0) {
            return 0;
        }
        return sub_14142f3c0(a1);
    }
    v2 = (struct s_140daf580_0 *)sub_144efb210(a1->f0x9c_32);
    if (v2 != NULL) {
        *(v256_u *)local_48 = v256(0, 0, 0, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_49 = *(uint8_t *)v1;
        v3 = sub_140daf580(v2, a1, 5.0f, 1, 0, 1, a4, 0, &local_49, 0, 0, local_48);
        v4 = (int32_t)v3 > 0;
        v5 = v4;
        if ((a2 | v4) == 0) {
            return sub_14142f3c0(a1);
        }
        return v5;
    }
    if (a2 != 0) {
        return 0;
    }
    return sub_14142f3c0(a1);
}
