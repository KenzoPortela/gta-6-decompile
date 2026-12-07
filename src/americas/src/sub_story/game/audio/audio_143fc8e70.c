#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143fc8e70.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/camera/camera_140f5dea0.h"

int8_t sub_143fc8e70(void)
{
    uint32_t v1;

    if (*(uint32_u *)&g_149975b08 != *(uint32_u *)&g_149975b0c) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149975b0c;
    return (int32_t)(v1 - *(uint32_u *)(g_149975b10 + ((uint64_t)(v1 & 0x1ff) << 2))) > -1;
}
