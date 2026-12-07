#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144512980.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1404b0330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_144512980(uint8_t a1, uint8_t a2)
{
    struct s_144512980_32 *v1;
    uint64_t v2;

    v1 = (struct s_144512980_32 *)sub_1404b0330(a1);
    if (v1 != NULL) {
        v2 = sub_144da6540(v1->f0x9c_32) + 4106;
        *(uint8_t *)v2 = (*(uint8_t *)v2 & 0xbf) | (a2 << 6);
    }
    return;
}
