#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f040.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f070.h"
#include "americas/src/sub_story/game/streaming/streaming_142a4f080.h"

int8_t class_146317a40__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4f070(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4f080(v1);
    }
    return 1;
}
