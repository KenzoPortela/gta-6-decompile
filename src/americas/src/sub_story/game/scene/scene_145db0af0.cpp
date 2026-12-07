#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145db0af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0580.h"
#include "americas/src/sub_story/game/task/ai_140141810.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b5a80.h"
#include "americas/src/sub_story/game/audio/audio_141903010.h"

void class_146546bd0::vf2()
{
    struct s_145db0af0_32 *v1;
    uint64_t v2;

    v1 = ((struct s_145db0af0_32 *)(*(ptr_u *)&g_14a02dfb8));
    v2 = *(uint64_u *)(v1->f0x40_64 + ((uint64_t)v1->f0x7f0_32 << 3));
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x82c_32 << 3)))), ((void *)(v2)), 1);
    sub_141903010(((struct s_140147100_32 *)(*(uint64_u *)(this->f0x40_64 + ((uint64_t)this->f0x830_32 << 3)))), ((void *)(v2)), 1);
    sub_140144c70(((struct class_146186550 *)(this))); return;
}
