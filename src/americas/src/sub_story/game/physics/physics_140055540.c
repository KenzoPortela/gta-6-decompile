#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140055540.h"

int8_t sub_140055540(uint32_t a1, uint32_t a2)
{
    uint8_t v1;

    if (((a1 == a2) | (a1 == -1)) == 0) {
        v1 = 0;
    } else {
        v1 = a1 != -1;
    }
    return v1;
}
