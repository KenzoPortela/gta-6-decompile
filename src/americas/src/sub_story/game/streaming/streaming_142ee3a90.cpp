#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee3a90.h"
#include "americas/src/sub_story/game/renderer/renderer_140103630.h"
#include "americas/src/sub_story/game/network/network_141237f00.h"

int8_t class_14655d070::vf4(void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if ((uint8_t)sub_141237f00(this, a2) == 0) {
        v1 = 0;
    } else {
        v2 = strcmp(((char *)((void *)this)) + 8, ((char *)(a2)) + 8);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
