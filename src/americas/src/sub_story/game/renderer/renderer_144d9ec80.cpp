#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ec80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013900.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"

uint64_t class_14646d6d0::vf4(struct s_140040ec0_34 *a2)
{
    uint32_t v1;

    if ((int16_t)this->f0x14_16 >= 0) {
        v1 = a2->f0xcc_32;
        if ((~v1 & 0x3fffff) != 0) {
            sub_144d9ed60(*(uint32_u *)&g_14a024238, v1);
        }
    }
    return class_146208480__vf4(((uint64_t)((struct class_146208480 *)__noarg)), ((struct s_144d9ecc0_1 *)(a2)));
}
