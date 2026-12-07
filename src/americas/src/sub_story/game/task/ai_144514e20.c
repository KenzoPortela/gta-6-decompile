#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144512d80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144514e20(uint8_t a1, uint32_t a2)
{
    struct s_144514e20_32 *v1;
    struct s_144514e20_33 *v2;

    v1 = (struct s_144514e20_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144514e20_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xc0c_32 = a2;
        }
    }
    return;
}
