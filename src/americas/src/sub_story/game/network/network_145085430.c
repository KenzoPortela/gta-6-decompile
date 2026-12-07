#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145085430.h"

int8_t sub_145085430(void *a1)
{
    return (*(uint64_u *)(((uint64_t)a1 & 0xffffffffffffc000) + ((uint64_t)(((uint32_t)(uint64_t)a1 >> 9) & 0x1f) << 3) + 48) >> ((uint64_t)((uint32_t)(uint64_t)a1 >> 3) & 0x3f)) & 1;
}
