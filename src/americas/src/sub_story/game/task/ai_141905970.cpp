#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141905970.h"
#include "americas/src/sub_story/game/peds/peds_141430b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633ed90 *sub_141905970(void)
{
    struct class_14633ed90 *v1;

    v1 = (struct class_14633ed90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14633ed90 *)(v1))->ctor();
    }
    return v1;
}

struct class_14633ed90 *class_14633ed90::ctor()
{
    this->vt = ((struct class_14633ed90_vtbl *)((void *)&g_14633ed90));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
