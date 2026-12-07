#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140660110.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/scene/scene_1405389d0.h"

int32_t sub_140660110(void)
{
    if (*(int32_u *)&g_14ab7b0dc < 0) {
        return 0;
    }
    return sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(sub_140660140() + 760));
}

void *sub_140660140(void)
{
    return (void *)g_14a9e7c70 + (int64_t)*(int32_u *)&g_14ab7b0dc * 776;
}
