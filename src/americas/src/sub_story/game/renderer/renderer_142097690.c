#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142097690.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0620.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"

int8_t sub_142097690(void)
{
    sub_1400b0620(*(uint64_u *)&g_149975a40, 3, 0, *(uint64_u *)&g_1493f35d8 + 0x39d8);
    *(uint64_u *)(*(uint64_u *)&g_149975a40 + 32) = *(uint64_u *)&g_1493f35d8 + 0x3a48;
    return 1;
}
