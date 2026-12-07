#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1459353f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/frontend/frontend_14139f3f0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/network/network_14553e950.h"

struct class_146670a50 *class_146670a50::deleting_dtor(uint32_t a2)
{
    struct s_1459353f0_32 *v1;

    sub_145935440(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145935440(struct class_146670a50 *a1)
{
    ((struct class_1465f6450 *)((struct class_1465f6450 *)((uint64_t)a1 + 368)))->dtor();
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 352)));
    sub_140dc6ee0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 328)));
    ((struct class_146187b70 *)((struct class_146187b70 *)((uint64_t)a1 + 288)))->ctor_15();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
