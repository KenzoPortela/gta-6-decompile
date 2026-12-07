#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1401f65b0.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/scene/scene_1401f6610.h"

struct s_14000c2f0_34 *class_146528920::vf25(uint64_t a2)
{
    struct s_1401f65b0_16 *v1;

    v1 = (struct s_1401f65b0_16 *)(this->f0x8_64 & 0xfffffffffffffff0);
    if (v1->f0x38_64 != a2) {
        return v1;
    }
    sub_1401f6610(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 448))), this);
    return ((struct s_14000c2f0_34 *)(sub_1401f6610(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 456))), this)));
}
