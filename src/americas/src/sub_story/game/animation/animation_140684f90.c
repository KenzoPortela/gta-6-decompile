#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140684f90.h"

uint64_t sub_140684f90(void *a1)
{
    return sub_140684fb0(a1);
}

uint64_t sub_140684fa0(void *a1)
{
    return sub_140684fe0(a1);
}

uint64_t sub_140684fb0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xb8f237a9)   != 0 ? (uint64_t)a1 : 0;
}

uint64_t sub_140684fe0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0x64d6b960)   != 0 ? (uint64_t)a1 : 0;
}
