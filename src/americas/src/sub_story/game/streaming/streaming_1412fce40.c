#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1412fce40.h"

int32_t sub_1412fce40(void *a1, void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a1;
    *(uint32_u *)a2 = v1;
    *(uint32_u *)a1 = 0x1ffff;
    return v1;
}
