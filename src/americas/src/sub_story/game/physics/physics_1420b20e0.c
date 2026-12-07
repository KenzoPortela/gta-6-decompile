#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b20e0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"

int32_t sub_1420b20e0(uint64_t a1, uint64_t a2)
{
    uint32_t v1, v2;

    if ((uint32_t)sub_144db6280(a1) == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    for (;;) {
        if (sub_145305110(a1, v1) == a2) break;
        v2 = v1 + 1;
        if (v2 >= (uint32_t)sub_144db6280(a1)) {
            return 0xffffffff;
        }
        v1 = v2;
    }
    return v1;
}
