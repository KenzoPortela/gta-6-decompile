#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14186d830.h"
#include "americas/src/sub_story/game/system/system_14186d890.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

uint64_t sub_14186d830(void *a1, void *a2)
{
    return sub_14186d840(a1, a2);
}

void *sub_14186d840(void *a1, void *a2)
{
    if ((uint8_t)sub_14186d890(*(uint32_u *)a1) == 0) {
        *(uint8_t *)a2 = 0;
    } else {
        sub_144fcb2d0(a2, 1174, "%s%s", a1 + 134, a1 + 646);
    }
    return a2;
}
