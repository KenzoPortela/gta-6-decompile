#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144515dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144515dc0(uint8_t a1)
{
    struct s_144515dc0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144515dc0_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = *(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4256) + 20;
        *(uint32_u *)v2 = *(uint32_u *)v2 | 0x10;
    }
    return;
}
