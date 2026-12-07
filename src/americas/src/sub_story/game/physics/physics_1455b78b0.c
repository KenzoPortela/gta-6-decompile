#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b78b0.h"

int8_t sub_1455b78b0(uint32_t a1, uint64_t a2, uint32_t a3, uint8_t a4)
{
    uint8_t v1;

    if (__builtin_expect(!!((((uint8_t)a2 | a4) & 1) == 0), 0)) {
        v1 = 0;
    } else if (((~(uint8_t)a2 | a4) & 1) == 0) {
        v1 = 1;
    } else {
        v1 = (a3 < a1) & ((uint8_t)a2 | ~a4);
    }
    return v1;
}
