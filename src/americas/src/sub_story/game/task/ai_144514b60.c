#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144514b60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144514b60(uint8_t a1, uint8_t a2)
{
    struct s_144514b60_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_144514b60_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = a2 ^ 1;
        v3 = sub_144da6540(v1->f0x9c_32) + 4104;
        *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | v2;
    }
    return;
}
