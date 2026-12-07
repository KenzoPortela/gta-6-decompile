#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145579a40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/audio/audio_140069cd0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"

uint64_t class_14646dd30::vf4(struct s_140040ec0_34 *a2)
{
    uint32_t v1;

    v1 = a2->f0xcc_32;
    if ((~v1 & 0x3fffff) != 0) {
        sub_144d9ed60(*(uint32_u *)&g_14a024238, v1);
    }
    return class_146208480__vf4(((uint64_t)((struct class_146208480 *)__noarg)), ((struct s_144d9ecc0_1 *)(a2)));
}
