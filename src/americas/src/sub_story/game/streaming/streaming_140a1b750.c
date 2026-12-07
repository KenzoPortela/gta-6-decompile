#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1b750.h"

int32_t sub_140a1b750(void *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)(sub_140a1b770(a1) + 20);
    return v1;
}

void *sub_140a1b770(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x14e41d6d)   != 0 ? a1 : NULL;
}
