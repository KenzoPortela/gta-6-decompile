#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce0c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030bd00.h"
#include "americas/src/sub_story/game/text/text_1442ff710.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1465c88a0 *class_1465c88a0::vf3(uint32_t a2)
{
    struct s_1458ce0c0_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a945390));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1465c88a0::ctor()
{
    this->vt = ((struct class_1465c88a0_vtbl *)((void *)&g_1465c88a0));
    this->f0x18_64 = (uint64_t)&g_146477e28;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)));
    ((struct class_14647da00 *)((struct class_14647da00 *)this))->ctor_2(); return;
}
