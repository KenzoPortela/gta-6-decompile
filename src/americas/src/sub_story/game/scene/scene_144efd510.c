#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efd510.h"

uint64_t sub_144efd510(void *a1)
{
    return sub_144efd530(0xcbf29ce484222325, a1);
}

uint64_t sub_144efd530(uint64_t a1, void *a2)
{
    return (*(uint8_t *)(a2 + 7) ^ ((*(uint8_t *)(a2 + 6) ^ ((*(uint8_t *)(a2 + 5) ^ ((*(uint8_t *)(a2 + 4) ^ ((*(uint8_t *)(a2 + 3) ^ ((*(uint8_t *)(a2 + 2) ^ ((*(uint8_t *)(a2 + 1) ^ ((*(uint8_t *)a2 ^ a1) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3)) * 0x100000001b3;
}
