#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b2060.h"

int8_t sub_1455b2060(void *a1, uint8_t a2)
{
    return (~*(uint32_u *)(a1 + ((uint64_t)a2 << 2)) & 0x3fffff) != 0;
}
