#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a85630.h"
#include "americas/src/sub_story/game/scene/scene_140591230.h"
#include "americas/src/sub_story/game/streaming/streaming_1422f3600.h"

int8_t class_1461bb830__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_140591230(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_1422f3860(v1);
    }
    return 1;
}
