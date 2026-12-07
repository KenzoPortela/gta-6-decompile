#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1456f14f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/system/system_140b609f0.h"
#include "americas/src/sub_story/game/system/system_140b60a80.h"

struct s_14007c4d0_32 *class_146393d50::vf20(struct s_14007c4d0_32 *a2)
{
    void *v1;

    v1 = ((char *)((void *)this)) + 220;
    if (*(uint128_u *)v1 != 0) {
        *(uint128_u *)a2 = *(uint128_u *)v1;
    } else {
        class_146393bb0__vf20(((uint64_t)((struct class_146393bb0 *)__noarg)), a2);
    }
    return a2;
}
