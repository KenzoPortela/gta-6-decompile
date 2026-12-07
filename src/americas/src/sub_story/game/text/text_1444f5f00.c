#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444f5f00.h"
#include "americas/src/sub_story/game/task/ai_1404c2ba0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/streaming/streaming_14225f980.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int32_t sub_1444f5f00(uint32_t a1)
{
    struct s_1444f5f00_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_1444f5f00_32 *)sub_1404c2ba0();
    return sub_14225f980(v1->f0x16c_32, v1->f0x170_64, a1);
}
