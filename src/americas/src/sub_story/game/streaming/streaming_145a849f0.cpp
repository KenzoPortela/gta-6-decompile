#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a849f0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/audio/audio_141d0a920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

struct class_146330ab0 *class_146330ab0::deleting_dtor(uint32_t a2)
{
    struct s_145a849f0_32 *v1;

    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 864)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 848)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 832)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 816)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 800)));
    sub_141d0a920(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 712)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 608)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor();
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        sub_1455060a0(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}
