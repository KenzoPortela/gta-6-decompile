#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14039db50.h"

int8_t sub_14039db50(void)
{
    uint64_t v1;

    v1 = sub_14039db70(3);
    return ((uint8_t)v1 | *(uint8_t *)&g_149975a50) & 1;
}

int8_t sub_14039db70(uint32_t a1)
{
    return *(uint8_t *)(g_1476d57b0 + a1);
}
