#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ec11c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f982f0.h"

int32_t sub_144ec11c0(uint16_t a1, uint32_t a2)
{
    if (__builtin_expect(!!(a2 != 0), 0)) {
        return sub_144f982f0(a2);
    }
    return (uint32_t)a1 >> 15;
}
