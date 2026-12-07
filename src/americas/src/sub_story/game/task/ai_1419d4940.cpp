#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d4940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ea410 *sub_1419d4940(void)
{
    struct class_1462ea410 *v1;

    v1 = (struct class_1462ea410 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1462ea410 *)(v1))->ctor();
    }
    return v1;
}

struct class_1462ea410 *class_1462ea410::ctor()
{
    this->vt = ((struct class_1462ea410_vtbl *)((void *)&g_1462ea410));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_32 = 0;
    return this;
}
