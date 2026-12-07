#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144677ef0.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/system/system_140b7a470.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_144677ef0(struct class_14665a9a0 *a1)
{
    uint64_t v1;

    sub_144ecf9d0(a1);
    if ((uint8_t)sub_1453e5f20(a1, 18) != 0) {
        v1 = sub_140b7a470(a1, a1->f0x10_64);
        sub_14546c910(a1, (uint32_t)v1);
    }
    sub_144ecf9b0(); return;
}
