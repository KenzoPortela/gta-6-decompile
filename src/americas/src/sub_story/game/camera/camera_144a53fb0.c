#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a53fb0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d8a90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_144a53fb0(struct class_1466cbc60 *a1)
{
    sub_144ecf9d0(a1);
    sub_14004f4b0(sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156)));
    if (a1->f0x18_64 != 0) {
        *(uint8_t *)(sub_144e371c0(*(uint32_u *)(a1->f0x10_64 + 156)) + 98) = 1;
    }
    sub_1416d90b0(a1);
    sub_144ecf9b0(); return;
}
