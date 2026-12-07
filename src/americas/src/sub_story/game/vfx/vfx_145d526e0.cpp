#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145d526e0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_143329bb0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

struct class_1463ec260 *class_1463ec260::ctor()
{
    void *v1;
    uint128_t local_38;
    uint128_t local_28;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463ec260_vtbl *)((void *)&g_1463ec260));
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        local_38 = *(uint128_t *)(((char *)(v1)) + 112);
        sub_144dc3790(&local_38, &local_28);
        *(uint128_t *)(((char *)((void *)this)) + 16) = local_28;
        this->f0x8_8 = 1;
    }
    return this;
}
