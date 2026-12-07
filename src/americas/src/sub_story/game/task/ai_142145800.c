#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142145800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"

int8_t sub_142145800(struct s_142145800_0 *a1, uint8_t a2, uint32_t a3, uint32_t a4)
{
    struct s_142145800_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_142145800_32 *)sub_144f3aef0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = sub_1453aaea0(v1->f0x4a8_64, v1->f0x4b0_16, a3, a2);
            if ((uint32_t)v2 != 0) {
                if (*(uint32_u *)&g_14abbef40 - (uint32_t)v2 < a4) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
