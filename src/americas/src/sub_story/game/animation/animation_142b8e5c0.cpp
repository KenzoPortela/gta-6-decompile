#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b8e5c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/animation/animation_143626330.h"

uint64_t class_146337cc0::vf8(uint64_t a2, struct s_140026270_2 *a3)
{
    struct s_142b8e5c0_32 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct s_142b8e5c0_32 *)sub_143626330(this->f0x8_32, ((struct s_14004a9e0_33 *)(this->f0x18_64)), a3);
    if (v1 == NULL) {
        v2 = 0x3e800000;
        v3 = 0xadd23fff;
    } else {
        v2 = v1->f0x5d8_32;
        v3 = v1->f0x5dc_8 != 0 ? (uint32_t)0x9ca5faa3 : 0xadd23fff;
    }
    a3->f0x0_32 = v2;
    a3->f0x8_32 = v3;
    return v3;
}
