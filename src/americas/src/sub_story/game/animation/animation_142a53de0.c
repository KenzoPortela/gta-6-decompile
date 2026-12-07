#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142a53de0.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"
#include "americas/src/sub_story/game/animation/animation_142a53e10.h"

int8_t sub_142a53de0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a53e10(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}
