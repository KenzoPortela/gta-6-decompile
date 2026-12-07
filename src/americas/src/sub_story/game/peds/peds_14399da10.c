#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399da10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_143c8d880.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"

int32_t sub_14399da10(struct s_14399da10_0 *a1, struct s_143c8d880_2 *a2)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_14399da10_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if ((void *)a2 != a1) {
        v2 = (struct s_14399da10_32 *)sub_144f3aef0(a1->f0x9c_32);
        if (v2 != NULL) {
            if ((uint8_t)sub_143c8d880(v2->f0x4a8_64, v2->f0x4b0_16, a2) != 0) {
                return v1;
            }
        }
        v1 = 0;
    }
    return v1;
}
