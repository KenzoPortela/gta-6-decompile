#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1429eab40.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/camera/camera_140445650.h"
#include "americas/src/sub_story/game/audio/audio_140be9ec0.h"
#include "americas/src/sub_story/game/peds/peds_141310470.h"
#include "americas/src/sub_story/game/renderer/renderer_14181afe0.h"

uint64_t class_14630a000::vf5()
{
    struct s_1429eab40_32 *v1;
    uint64_t v2;

    v1 = (struct s_1429eab40_32 *)sub_140445650(((struct s_1404372d0_0 *)(((char *)((void *)this)) + 24)));
    if (v1 != NULL) {
        sub_141310470(v1);
        v2 = sub_140be9fe0(*(uint32_u *)(v1->f0x50_64 + 360));
        if ((uint8_t)v2 != 0 && v1->f0xc8_8 == 0) {
            return sub_140bea100(v1);
        }
        v1 = (struct s_1429eab40_32 *)v2;
    }
    return (uint64_t)v1;
}
