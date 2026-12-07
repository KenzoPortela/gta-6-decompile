#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4030.h"

int8_t sub_1400c4030(void *a1, uint8_t a2, uint32_t a3)
{
    return ((uint32_t)a2 >> ((uint32_t)*(uint8_t *)(a1 + a3) & 0x1f)) & 1;
}
