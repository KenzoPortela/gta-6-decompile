#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c976a0.h"
#include "americas/src/sub_story/game/peds/peds_140264850.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/renderer/renderer_1448d6ab0.h"
#include "americas/src/sub_story/game/camera/camera_144c97620.h"

void class_14670bff0::vf5()
{
    uint64_t v1;

    if (this->f0x8_64 == 0) {
        ((void * (*)(FD_ANYARGS))sub_140264850)(*(uint64_u *)&g_146dd5d08,   &v1);
        ((uint64_t (*)(FD_ANYARGS))sub_140591ea0)(this, v1, (__clobbered_r8 & 0xffffffffffffff00) | 1); return;
    }
    return;
}
