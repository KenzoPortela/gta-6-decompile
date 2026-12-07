#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042a1d0.h"

int8_t sub_14042a1d0(void)
{
    return sub_14042a1e0(*(uint8_t *)(*(uint64_u *)&g_1474f8b30 + 88));
}

int8_t sub_14042a1e0(uint8_t a1)
{
    return ((a1 - 3) & 0xfd) == 0;
}
