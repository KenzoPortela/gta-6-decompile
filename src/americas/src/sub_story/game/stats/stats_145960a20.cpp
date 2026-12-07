#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145960a20.h"
#include "americas/src/sub_story/game/stats/stats_143601c60.h"
#include "americas/src/sub_story/game/stats/stats_143601c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478c50 *sub_145960a20(void)
{
    struct class_146478c50 *v1;

    v1 = (struct class_146478c50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146478c50 *)(v1))->ctor();
    }
    return v1;
}

struct class_146478c50 *class_146478c50::ctor()
{
    this->vt = ((struct class_146478c50_vtbl *)((void *)&g_146478c50));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
