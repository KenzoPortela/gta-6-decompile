#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430daa20.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/control/control_141a1f610.h"
#include "americas/src/sub_story/game/scene/scene_141e4a140.h"

void sub_1430daa20(struct s_141e4a140_0 *a1, struct class_14655f2f0 *a2, uint32_t a3)
{
    sub_141e4a140(a1, a2, a3, 0, 0, 1);
    return;
}

int8_t sub_1430daa40(struct class_14655f2f0 *a1, uint32_t a2, struct s_141e4a140_0 *a3)
{
    sub_1430daa20(a3, a1, a2);
    return 1;
}
