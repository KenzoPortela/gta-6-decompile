#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141734430.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_141734470.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"

int8_t sub_141734430(uint32_t a1)
{
    struct s_141734430_32 *v1;

    v1 = (struct s_141734430_32 *)sub_144fc0590(a1);
    if (v1 == NULL || v1->f0x247_8 == 0) {
        return sub_141734470(a1, 3);
    }
    return 1;
}
