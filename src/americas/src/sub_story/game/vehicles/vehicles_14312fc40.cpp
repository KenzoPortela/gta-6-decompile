#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14312fc40.h"
#include "americas/src/sub_story/game/task/ai_14312fbc0.h"

int8_t class_1463ce480::vf7()
{
    void *v1, *v2;
    uint64_t v3;
    uint8_t v4;

    v1 = (void *)this->f0x18_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 14))(v1)   == 0) {
        v2 = (void *)this->f0x18_64;
        v3 = VCALL(v2, 15)(v2);
        v4 = (uint8_t)v3 ^ 1;
    } else {
        v4 = 0;
    }
    return v4;
}
