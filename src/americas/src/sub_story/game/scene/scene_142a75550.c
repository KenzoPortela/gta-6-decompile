#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a75550.h"
#include "americas/src/sub_story/game/text/text_14134fa20.h"
#include "americas/src/sub_story/game/streaming/streaming_142a74cb0.h"

int8_t class_146624f30__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_14134fa20(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a74cb0(v1);
    }
    return 1;
}
