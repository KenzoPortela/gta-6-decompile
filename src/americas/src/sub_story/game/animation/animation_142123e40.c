#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142123e40.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/renderer/renderer_1453597b0.h"

void sub_142123e40(void *a1)
{
    if (__builtin_expect(!!((uint8_t)sub_1453597b0(a1, 35) != 0), 0)) {
        if ((*(uint8_t *)&g_149fd6618 & 2) != 0) {
            *(uint8_t *)&g_149fd6618 = 0;
        }
    }
    return;
}
