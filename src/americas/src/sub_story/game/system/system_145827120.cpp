#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145827120.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#include "americas/src/sub_story/game/vfx/vfx_141c87fc0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146721f70 *class_146721f70::deleting_dtor(uint32_t a2)
{
    struct s_145827120_32 *v1;

    sub_145827170(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbd498));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145827170(struct class_146721f70 *a1)
{
    ((struct class_14633c4f0 *)((struct class_14633c4f0 *)a1))->dtor(); return;
}
