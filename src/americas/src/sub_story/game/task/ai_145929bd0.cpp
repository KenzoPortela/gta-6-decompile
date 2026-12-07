#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145929bd0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/peds/peds_140215850.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/audio/audio_141cc17b0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_14666e300 *class_14666e300::deleting_dtor(uint32_t a2)
{
    struct s_145929bd0_32 *v1;

    sub_145929c20(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145929c20(struct class_14666e300 *a1)
{
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)a1)) + 280)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)a1))->dtor(); return;
}
