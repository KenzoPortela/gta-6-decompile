#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142457ad0.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"

struct s_140d8cef0_41 *class_1461d86b0::vf4(struct s_142457ad0_1 *a2)
{
    struct s_142457ad0_16 *v1;

    if ((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 63, 1) == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_142457ad0_16 *)a2->f0x0_64;
    }
    this->f0x20_32 = v1->f0x5_32;
    return v1;
}
