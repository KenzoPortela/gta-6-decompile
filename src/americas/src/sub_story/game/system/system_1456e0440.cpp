#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456e0440.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_140215660.h"
#include "americas/src/sub_story/game/peds/peds_1402156a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff940.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1463d5a10 *class_1463d5a10::vf0(uint32_t a2)
{
    struct s_1456e0440_32 *v1;

    this->ctor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1480114b8));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1463d5a10::ctor()
{
    this->vt = ((struct class_1463d5a10_vtbl *)((void *)&g_1463d5a10));
    sub_140215660(((struct s_140215660_0 *)(((char *)((void *)this)) + 16))); return;
}
