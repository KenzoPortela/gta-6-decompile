#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

int8_t sub_1452e9040(uint32_t a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        rax = sub_144f982f0(a1);
        if ((uint8_t)rax != 0) {
            return 0;
        }
    }
    return 1;
}
