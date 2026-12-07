#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b066b0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/audio/audio_141c6e830.h"
#include "americas/src/sub_story/game/network/network_141de0ad0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c44e50.h"

struct class_146722510 *class_146722510::deleting_dtor(uint32_t a2)
{
    struct s_145b066b0_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd4b0));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_146722510::dtor()
{
    this->vt = ((struct class_146722510_vtbl *)((void *)&g_146722510));
    this->vf14();
    ((struct class_14633c410 *)((struct class_14633c410 *)this))->dtor(); return;
}
