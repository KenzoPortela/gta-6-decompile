#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143759c20.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"

int8_t class_1465018d0::vf7(void *a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 0))(a2, 0x817788bb)   == 0), 0)) {
        v1 = 0;
    } else {
        v2 = strcmp(((char *)((void *)this)) + 16, ((char *)(a2)) + 16);
        v1 = (uint32_t)v2 == 0;
    }
    return v1;
}
