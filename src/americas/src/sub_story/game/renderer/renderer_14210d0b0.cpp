#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14210d0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

int32_t class_146663950::vf35()
{
    uint32_t v1;
    uint64_t v2, v3;

    if ((this->f0x1b8_8 & 1) != 0) {
        v1 = *(uint32_u *)(this->f0x10_64 + 156);
        v2 = sub_144db7b40(v1);
        v3 = sub_144e2dfb0(v1);
        if ((uint8_t)v2 == 0) {
            if ((uint8_t)v3 == 0) {
                return 0;
            }
        }
    }
    return 57;
}
