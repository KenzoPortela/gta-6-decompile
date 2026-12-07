#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_142838450.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144512d80(uint8_t a1)
{
    struct s_144512d80_32 *v1;
    struct s_144512d80_33 *v2;

    v1 = (struct s_144512d80_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = (struct s_144512d80_33 *)sub_144da6540(v1->f0x9c_32);
        if (v2 != NULL) {
            v2->f0xc0c_32 = *(uint32_u *)&g_14a9ad988;
        }
    }
    return;
}
