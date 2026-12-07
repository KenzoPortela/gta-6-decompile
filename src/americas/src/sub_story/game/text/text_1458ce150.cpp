#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce150.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/peds/peds_140216220.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c684f0.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1466c03b0 *class_1466c03b0::deleting_dtor(uint32_t a2)
{
    struct s_1458ce150_32 *v1;

    sub_1458ce1a0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_1458ce1a0(struct class_1466c03b0 *a1)
{
    uint64_t v1;

    sub_140c68af0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 1472)));
    v1 = a1->f0x5c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x5c8_64 = 0;
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)a1 + 656)))->dtor();
    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)a1))->dtor(); return;
}
