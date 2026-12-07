#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139c40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b26860.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/text/text_1458b3ee0.h"

uint64_t class_1466cda00::vf12()
{
    uint64_t v1, v2;

    v1 = sub_144e24670(*(uint32_u *)(this->f0x8_64 + 156));
    if (v1 != 0) {
        v2 = sub_1453085a0(((struct s_14012eab0_0 *)(v1 + 2448)));
        if ((uint32_t)v2 != 1) {
            return v2;
        }
    }
    return sub_1458b3ee0(((void *)(this->f0x10_64)));
}
