#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141fd0cc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3ae0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_141fd0cc0(struct s_141fd0cc0_0 *a1)
{
    uint32_t v1;
    struct s_141fd0cc0_32 *v2;
    struct s_142b4c7b0_0 *v3;
    uint64_t v4;
    struct s_141fd0cc0_33 *v5;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v1) == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a9b3e18;
    if ((uint8_t)sub_14014c9a0(v2->f0xe94_32, v2->f0xe98_64, 0x5a3f8886) == 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1450aa5d0)(v1, 1, 134)   == 0) {
        v3 = (struct s_142b4c7b0_0 *)sub_140d2e5c0(a1->f0x30_8, a1->f0x9c_32);
        if (v3 != NULL) {
            v4 = sub_142b4c7b0(v3, 0);
            if ((int32_t)v4 > -1) {
                return 1;
            }
        }
        v5 = (struct s_141fd0cc0_33 *)sub_141bd3ae0(a1);
        return (v5->f0x8_64 != 0) & (v5->f0x0_64 != 0);
    }
    return 0;
}
