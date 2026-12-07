#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a50a60.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdf00.h"
#include "americas/src/sub_story/game/audio/audio_141cf08a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ffc140.h"
#include "americas/src/sub_story/game/camera/camera_145402550.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_1463b5390 *class_1463b5390::vf3(uint32_t a2)
{
    struct s_145a50a60_32 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499a9fe0));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void class_1463b5390::ctor_2()
{
    this->vt = ((struct class_1463b5390_vtbl *)((void *)&g_1463b5390));
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->vf40();
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2958)));
    sub_145402550(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 0x2940)));
    ((struct class_1463b4f30 *)((struct class_1463b4f30 *)this))->ctor_2(); return;
}
