#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424de890.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"

int32_t class_1461f7650::vf79()
{
    uint32_t v1;

    v1 = this->f0xe8_32 & 0x380000;
    if (__builtin_expect(!!(v1 == 0x180000), 0)) {
        return v1;
    }
    return sub_1409ea7e0(((struct s_1400016d0_33 *)(this)), 0);
}
