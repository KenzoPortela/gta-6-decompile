#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452da4e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/physics/physics_144db7780.h"

int32_t sub_1452da4e0(struct s_1452da4e0_0 *a1)
{
    uint64_t rsi;
    struct s_1452da4e0_32 *v1;
    uint32_t v2, v3, v4;

    if (a1->f0x10_64 == 0) {
        return 0;
    }
    v1 = (struct s_1452da4e0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        if (v1->f0x10_8 == 1) {
            v2 = *(uint32_u *)&g_14abbef40;
            v3 = a1->f0x44_32;
            v4 = (rsi & 0xffffffffffffff00) | 1;
            if (v3 == v2) {
                return v4;
            }
            if ((uint8_t)sub_144db7780(v3, v2) != 0) {
                return v4;
            }
        }
    }
    return 0;
}
