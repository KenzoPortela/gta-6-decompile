#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e971d0.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_144c8de30.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"

struct s_140060340_1 *class_14670db20::vf44()
{
    uint64_t v1, v2, v3;
    struct s_145e971d0_16 *v4;

    v1 = sub_14544ed30(8, 32);
    v2 = sub_14544ed30((uint32_t)v1, 2);
    v3 = sub_14544ed30((uint32_t)v2, 4);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v3;
    v4 = (struct s_145e971d0_16 *)this->f0x8_64;
    if (v4->f0x38_32 == 0) {
        return ((struct s_140060340_1 *)(sub_140249fd0(((struct class_146707380 *)(this)), 1)));
    }
    return v4;
}
