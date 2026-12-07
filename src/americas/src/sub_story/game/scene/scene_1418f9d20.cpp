#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1418f9d20.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14154ef30.h"
#include "americas/src/sub_story/game/scene/scene_1418f9cc0.h"
#include "americas/src/sub_story/game/audio/audio_144528f80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/camera/camera_1451cca70.h"

int32_t class_146627b50::vf13()
{
    struct s_1418f9d20_32 *v1;
    uint64_t local_18;

    this->f0x98_64 = 0;
    if ((uint8_t)sub_1451cca70(this->f0x90_16) == 0) {
        v1 = (struct s_1418f9d20_32 *)this->f0xa0_64;
        if (v1 != NULL) {
            if ((uint8_t)sub_144528f80(((void *)(v1->f0x4c8_64)), v1->f0x4d0_32) == 0) {
                local_18 = 0;
                sub_1401272f0(((struct class_146627d10 *)(v1)));
            }
        }
    }
    this->f0xa0_64 = 0;
    return ((struct class_146627a50 *)((struct class_146627a50 *)this))->vf13();
}

int32_t class_146627a50::vf13()
{
    this->f0x88_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_64 = 0;
    sub_144ddab30(((char *)((void *)this)) + 144);
    return sub_14154ef30(((struct class_146627d10 *)(this)));
}
