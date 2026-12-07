#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145431020.h"

uint64_t sub_145431020(void *a1)
{
    return sub_145431040(0xcbf29ce484222325, a1);
}

uint64_t sub_145431040(uint64_t a1, void *a2)
{
    return (*(uint8_t *)(a2 + 3) ^ ((*(uint8_t *)(a2 + 2) ^ ((*(uint8_t *)(a2 + 1) ^ ((*(uint8_t *)a2 ^ a1) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3;
}
