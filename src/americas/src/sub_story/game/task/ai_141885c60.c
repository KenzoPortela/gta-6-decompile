#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141885c60.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"

int32_t sub_141885c60(uint32_t a1, struct s_141885c60_1 *a2)
{
    uint32_t v1;
    uint32_t local_14;

    local_14 = a2->f0x10_32;
    sub_140c5ad70(a1, &local_14);
    v1 = local_14;
    if (a2->f0x10_32 != v1) {
        a2->f0x10_32 = v1;
    }
    return v1;
}
