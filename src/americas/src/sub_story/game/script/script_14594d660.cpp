#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594d660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_1417ad2b0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/task/ai_14594d700.h"

struct class_14649e400 *class_14649e400::deleting_dtor(uint32_t a2)
{
    struct s_14594d660_32 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_14649e400::dtor()
{
    struct s_14594d6b0_32 *v1;

    this->vt = ((struct class_14649e400_vtbl *)((void *)&g_14649e400));
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 != NULL) {
        sub_14594d700(v1->f0x9c_32);
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 2440)));
    ((struct class_146488ca0 *)((struct class_146488ca0 *)this))->dtor(); return;
}
