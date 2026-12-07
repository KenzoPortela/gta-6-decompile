#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143884d80.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"

int32_t sub_143884d80(void *a1)
{
    uint64_t v1;

    v1 = sub_144db7a10(*(uint32_u *)(*(uint64_u *)a1 + 156));
    return sub_1401bcc70(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 368), v1);
}
