#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9f10.h"

int8_t sub_145ec9f10(uint8_t a1, uint8_t a2)
{
    return ((uint32_t)a1 >> ((uint32_t)a2 & 7)) & 1;
}
