#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9100.h"

int32_t sub_1455b9100(uint32_t a1, uint8_t a2, uint32_t a3)
{
    if ((((a2 & 4) == 0) & (a3 != 0)) != 1) {
        return 0;
    }
    return (a1 & 4) >> 2;
}
