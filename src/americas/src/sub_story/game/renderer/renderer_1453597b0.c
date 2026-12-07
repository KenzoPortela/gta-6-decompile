#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"

int8_t sub_1453597b0(void *a1, uint32_t a2)
{
    if (a1 == NULL) {
        return 0;
    }
    return (*(uint32_u *)(a1 + ((uint64_t)(a2 >> 5) << 2) + 180) >> (a2 & 0x1f)) & 1;
}
