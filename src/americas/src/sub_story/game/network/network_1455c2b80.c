#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c2b80.h"
#include "americas/src/sub_story/game/audio/audio_14004b660.h"
#include "americas/src/sub_story/game/scene/scene_143981e50.h"

int32_t sub_1455c2b80(struct class_14651e490 *a1)
{
    uint32_t v1;

    a1->f0x214_64 = a1->f0x214_64 & *(uint64_u *)&g_149097048;
    v1 = *(uint32_u *)&g_149097050;
    a1->f0x21c_32 = a1->f0x21c_32 & v1;
    return v1;
}
