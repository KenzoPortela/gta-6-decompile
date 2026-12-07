#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145960640.h"
#include "americas/src/sub_story/game/frontend/frontend_14224a030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146196f80 *sub_145960640(void)
{
    struct class_146196f80 *v1;

    v1 = (struct class_146196f80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146196f80 *)(v1))->ctor();
    }
    return v1;
}

struct class_146196f80 *class_146196f80::ctor()
{
    this->vt = ((struct class_146196f80_vtbl *)((void *)&g_146196f80));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
