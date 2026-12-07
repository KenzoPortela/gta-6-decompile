#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14042a1f0.h"

int8_t sub_14042a1f0(void)
{
    return sub_14042a200();
}

int8_t sub_14042a200(void)
{
    return ((*(uint64_u *)&g_14ab7eb58 != 0) | *(uint8_t *)&g_14ab7ec18) & 1;
}
