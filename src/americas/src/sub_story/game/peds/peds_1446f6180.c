#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446f6180.h"
#include "americas/src/sub_story/game/scene/scene_1404a5530.h"

int8_t sub_1446f6180(uint16_t a1)
{
    uint64_t v1, v2, v4;
    uint8_t v3;

    v1 = sub_1404a56a0(0x9463f832);
    v2 = sub_1404a56a0(0xe2980df8);
    if ((uint16_t)v1 == a1) {
        v3 = 1;
    } else {
        v4 = sub_1404a56a0(0x1debf028);
        if ((uint16_t)v4 == a1) {
            v3 = 3;
        } else {
            v3 = ((uint16_t)v2 == a1) << 1;
        }
    }
    return v3;
}
