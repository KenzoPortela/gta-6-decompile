#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abe650.h"
#include "americas/src/sub_story/game/scene/scene_1400ea470.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"

void sub_141abe650(struct s_141abe650_0 *a1, int32_t a2)
{
    int32_t v1;

    v1 = (uint32_t)sub_1409af480();
    a1->f0x5f28_32 = a2 > -1 ? (a2 < v1 ? a2 : v1) : 0;
    return;
}
