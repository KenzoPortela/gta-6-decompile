#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143bb9530.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/audio/audio_1406602a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/task/ai_1458ad1a0.h"
#include "americas/src/sub_story/game/task/ai_145efaad0.h"

struct class_146535130 *class_146535130::deleting_dtor(uint32_t a2)
{
    struct class_146535150 *v1;
    uint32_t v2;
    uint64_t v3;

    this->vt = ((struct class_146535130_vtbl *)((void *)&g_146535130));
    sub_1458ad430(((struct s_1408a7dc0_0 *)(((char *)((void *)this)) + 48)));
    sub_1458ad500(((struct s_1418f6dd0_32 *)(((char *)((void *)this)) + 32)));
    v1 = (struct class_146535150 *)this->f0x18_64;
    v2 = this->f0x14_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 7);
        do {
            ((struct class_146535150 *)(v1))->ctor_3();
            v1 = ((struct class_146535150 *)(((char *)((void *)v1)) + 160));
            v3 = v3 - 160;
        } while (v3 != 0);
        v1 = (struct class_146535150 *)this->f0x18_64;
    }
    this->f0x14_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}
