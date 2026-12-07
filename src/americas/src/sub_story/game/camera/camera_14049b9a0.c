#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14049b9a0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"

int8_t sub_14049b9a0(void)
{
    bool v1;

    v1 = (uint32_t)sub_14049b9c0() > 100;
    return v1;
}

int32_t sub_14049b9c0(void)
{
    return *(uint32_u *)&g_14a943788 - *(uint32_u *)&g_1498f6acc;
}
