#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145893bb0.h"
#include "americas/src/sub_story/game/task/ai_142cba7a0.h"
#include "americas/src/sub_story/game/task/ai_142cba7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463697f0 *sub_145893bb0(void)
{
    struct class_1463697f0 *v1;

    v1 = (struct class_1463697f0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146352030 *)((struct class_146352030 *)v1))->ctor();
        v1->vt = ((struct class_1463697f0_vtbl *)((void *)&g_1463697f0));
        *(uint128_u *)(((char *)((void *)v1)) + 32) = 0;
    }
    return v1;
}

struct class_146352030 *class_146352030::ctor()
{
    this->vt = ((struct class_146352030_vtbl *)((void *)&g_146352030));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    this->f0x18_64 = 0x3f80000000000000;
    return this;
}
