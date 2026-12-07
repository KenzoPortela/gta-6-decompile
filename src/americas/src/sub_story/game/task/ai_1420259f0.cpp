#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420259f0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"

int8_t class_14640dfd0::vf20()
{
    uint32_t v1;
    struct s_1420259f0_32 *v2;

    v1 = this->f0xd0_32 & 0x1fc0000;
    if (v1 != 0x1c0000) {
        return v1 == 0x1c0000;
    }
    if (this->f0x398_8 != 1 || this->f0x399_8 == 0) {
        v2 = (struct s_1420259f0_32 *)sub_144e371c0(*(uint32_u *)(this->f0x10_64 + 156));
        if (v2 != NULL) {
            v2->f0x62_8 = 1;
        }
    }
    return v1 == 0x1c0000;
}
