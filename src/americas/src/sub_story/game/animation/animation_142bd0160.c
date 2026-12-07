#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bd0160.h"
#include "americas/src/sub_story/game/system/system_140abe2f0.h"
#include "americas/src/sub_story/game/physics/physics_142bc1800.h"
#include "americas/src/sub_story/game/animation/animation_145ec3620.h"

void sub_142bd0160(uint32_t a1)
{
    sub_142bc1800(a1);
    if (a1 == 4 || a1 == 8) {
        sub_140abe370();
        sub_142bc1880(); return;
    }
    if (a1 == 1) {
        sub_145ec43f0(); return;
    }
    return;
}
