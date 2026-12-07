#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e15840.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/frontend/InstanceLimitedGroup.h"
#include "americas/src/sub_story/game/script/script_140e12db0.h"
#include "americas/src/sub_story/game/streaming/streaming_1423f4a80.h"

int8_t sub_145e15840(void)
{
    uint64_t v1;

    *(ptr_u *)&g_14aa283c0 = (void *)&g_147593380;
    v1 = sub_140e12db0(&g_149ce26f0, 0x741c3741, 4.0f);
    *(uint8_t *)&g_1475935b0 = 1;
    return v1;
}
