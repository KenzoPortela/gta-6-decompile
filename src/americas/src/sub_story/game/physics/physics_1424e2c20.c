#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e2c20.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"

int8_t sub_1424e2c20(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144db6340(a1);
    if (v1 != 0) {
        v2 = sub_1401a2a90(v1 + 1664, 0x4fadee09);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
