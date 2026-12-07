#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145c6c570.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141eb6880.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"

void sub_145c6c570(void)
{
    struct s_141eb6880_0 *v1;

    if ((uint8_t)sub_1452d3cd0(&g_14abb6920) != 0) {
        v1 = *(ptr_u *)&g_14abb81f8;
        if (v1 != NULL) {
            sub_141eb6880(v1); return;
        }
    }
    return;
}
