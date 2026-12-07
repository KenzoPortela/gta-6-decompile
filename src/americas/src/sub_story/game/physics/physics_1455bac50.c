#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455bac50.h"

int8_t sub_1455bac50(uint32_t a1, void *a2, uint32_t a3)
{
    if (a1 <= a3) {
        return 4;
    }
    return *(uint8_t *)(a2 + (uint64_t)a3 * 12 + 10);
}
