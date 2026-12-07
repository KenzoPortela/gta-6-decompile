#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b609f0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/system/system_140b60a80.h"
#include "americas/src/sub_story/game/system/system_140b60ab0.h"

struct s_14007c4d0_32 *class_146393c80::vf20(struct s_14007c4d0_32 *a2)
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

struct s_140b60a80_0 *class_146393bb0__vf20(uint64_t a1, struct s_140b60a80_0 *a2)
{
    sub_140b60a50(a2);
    return a2;
}

void sub_140b60a50(struct s_140b60a80_0 *a1)
{
    uint8_t local_20[16];

    sub_140b60ab0(((struct s_140070be0_0 *)(local_20)));
    sub_140b60a80(a1, ((struct s_14007c4d0_32 *)(local_20)));
    return;
}
