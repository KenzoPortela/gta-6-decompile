#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144efd4c0.h"
#include "americas/src/sub_story/game/peds/peds_140229100.h"
#include "americas/src/sub_story/game/scene/scene_144efd4f0.h"

int8_t sub_144efd4c0(uint8_t a1)
{
    uint64_t rax;

    if (*(uint8_t *)&g_14aa552d0 == 1) {
        if (a1 != 0) {
            rax = sub_144efd4f0();
            if ((uint8_t)rax == 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
