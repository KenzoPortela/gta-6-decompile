#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c2830.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146691e90 *sub_1448c2830(void)
{
    struct class_146691e90 *v1;

    v1 = (struct class_146691e90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146691e90 *)(v1))->ctor();
    }
    return v1;
}

void sub_1448c2860(uint64_t a1, struct class_146691e90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146691e90 *)(a2))->ctor(); return;
}

struct class_146691e90 *class_146691e90::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_146691e90_vtbl *)((void *)&g_146691e90));
    *(uint128_u *)(((char *)((void *)this)) + 56) = 0;
    return this;
}
