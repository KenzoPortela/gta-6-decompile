#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1406b6eb0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"
#include "americas/src/sub_story/game/physics/physics_145154160.h"

int32_t sub_1406b6eb0(uint8_t a1, struct class_1461e0498 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145154160();
    if ((uint8_t)sub_144fd8550((uint32_t)v1) == 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144fd8550(0) == 0) {
        v2 = 0;
    } else {
        v2 = (a2 != NULL) & a1;
    }
    return v2;
}
