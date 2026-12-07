#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145a17b80.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_1448c60c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a70c0.h"

void sub_145a17b80(uint64_t a1, struct class_146690d00 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146690d00 *)(a2))->ctor(); return;
}

struct class_146690d00 *class_146690d00::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146690d00_vtbl *)((void *)&g_146690d00));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}
