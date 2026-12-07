#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee0310.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"

int8_t sub_142ee0310(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14ab3cd80;
    return (v1 != a2) & (v1 != a1);
}
