#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144decba0.h"

int8_t sub_144decba0(void *a1, uint16_t a2)
{
    return sub_144decbb0(a1, a2, 0);
}

int8_t sub_144decbb0(void *a1, uint16_t a2, uint32_t a3)
{
    return (*(uint32_u *)(a1 + ((uint64_t)a2 << 2)) >> (a3 & 0x1f)) & 1;
}
