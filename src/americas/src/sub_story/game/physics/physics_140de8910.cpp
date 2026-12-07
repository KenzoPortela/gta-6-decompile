#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140de8910.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#include "americas/src/sub_story/game/audio/audio_140633340.h"
#include "americas/src/sub_story/game/task/ai_140d6e6a0.h"
#include "americas/src/sub_story/game/physics/physics_140de8960.h"

struct class_146705830 *sub_140de8910(uint64_t a1, void *a2)
{
    struct class_146705830 *v1;

    v1 = ((struct class_146705830 *)(*(ptr_u *)a2));
    ((struct class_1463cd890 *)((struct class_1463cd890 *)v1))->ctor(((void *)(a1)));
    v1->vt = ((struct class_146705830_vtbl *)((void *)&g_146705830));
    v1->f0x98_64 = 0;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 160;
    sub_140de8960(((struct class_1466fe980 *)(v1)));
    return v1;
}
