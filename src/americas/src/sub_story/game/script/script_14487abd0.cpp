#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14487abd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

int8_t class_1466899e0::vf66()
{
    struct s_14487abd0_32 *v1;
    struct s_14487abd0_33 *v2;
    uint8_t v3;

    v1 = (struct s_14487abd0_32 *)this->f0x8_64;
    v2 = (struct s_14487abd0_33 *)sub_144f93d60(v1->f0x74_32, ((void *)(v1->f0x78_64)), 12);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xc_8;
    }
    return v3;
}
