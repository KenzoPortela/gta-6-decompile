#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144514e70(uint8_t a1, uint32_t a2)
{
    struct s_144514e70_32 *v1;
    struct s_144514e70_33 *v2;
    struct s_144514e70_34 *v3;

    v1 = (struct s_144514e70_32 *)sub_1404b0330(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144514e70_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_144514e70_34 *)v2->f0x10c8_64;
        if (v3 != NULL && (v3->f0x16bc_8 & 0x40) != 0) {
            sub_14352e820(v3, a2); return;
        }
    }
    return;
}
