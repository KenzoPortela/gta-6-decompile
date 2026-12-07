#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140fb24a0.h"

int8_t sub_140fb24a0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(sub_140fb24c0(a1) + 32);
    return v1;
}

void *sub_140fb24c0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x92403ccd)   != 0 ? a1 : NULL;
}
