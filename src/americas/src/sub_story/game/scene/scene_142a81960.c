#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a81960.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/streaming/streaming_14148f720.h"
#include "americas/src/sub_story/game/scene/scene_141859f30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/scene/scene_145a35430.h"

void sub_142a81960(struct s_145a35620_0 *a1, void *a2, struct s_14148f720_1 *a3)
{
    void *v1, *v2;

    v1 = (void *)a1 + 5152;
    sub_140004b40(v1);
    v2 = (void *)sub_145a35620(a1, *(uint32_u *)a2);
    VCALL(v2, 1)(v2);
    sub_1457ce020(v2 + 24, a3);
    VCALL(v2, 2)(v2);
    sub_144d9dab0(v1); return;
}
