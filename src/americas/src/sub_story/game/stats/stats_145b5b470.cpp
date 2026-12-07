#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b5b470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/stats/stats_141d74f00.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466a9750 *class_1466a9750::deleting_dtor(uint32_t a2)
{
    struct s_145b5b470_32 *v1;

    sub_145b5b4c0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145b5b4c0(struct class_1466a9750 *a1)
{
    sub_141d74f00(a1);
    sub_14130d980(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 624)));
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
