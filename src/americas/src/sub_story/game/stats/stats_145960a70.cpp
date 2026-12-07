#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145960a70.h"
#include "americas/src/sub_story/game/stats/stats_143601cd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146478c00 *sub_145960a70(void)
{
    struct class_146478c00 *v1;

    v1 = (struct class_146478c00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_146478c00 *)(v1))->ctor();
    }
    return v1;
}

struct class_146478c00 *class_146478c00::ctor()
{
    this->vt = ((struct class_146478c00_vtbl *)((void *)&g_146478c00));
    this->f0x8_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
