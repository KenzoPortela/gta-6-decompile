#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420afdf0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int8_t sub_1420afdf0(uint32_t a1)
{
    uint64_t v1, v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        if (*(int8_t *)(v1 + 153) < 0 || *(int8_t *)(v1 + 293) < 0) {
            return 0;
        }
    }
    v2 = sub_144f92d40(sub_145073c10(), 0, 0);
    if ((uint8_t)v2 != 0) {
        return 1;
    }
    return 0;
}
