#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1419d0000.h"
#include "americas/src/sub_story/game/script/script_140487960.h"
#include "americas/src/sub_story/game/task/ai_1419d00b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146323b90 *sub_1419d0000(void)
{
    struct class_146323b90 *v1;

    v1 = (struct class_146323b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 8);
    if (v1 != NULL) {
        ((struct class_146323b90 *)(v1))->ctor();
    }
    return v1;
}

struct class_146323b90 *class_146323b90::ctor()
{
    this->vt = ((struct class_146323b90_vtbl *)((void *)&g_146323b90));
    this->f0x30_64 = 0;
    this->f0x38_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0x28_8 = 1;
    sub_1419d00b0(((struct s_14001b020_1 *)(((char *)((void *)this)) + 64)));
    sub_140487960(((char *)((void *)this)) + 80);
    this->f0x68_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000, 0xbf800000bf800000);
    this->f0x90_64 = 0x41200000bf800000;
    this->f0x98_32 = 0x41200000;
    return this;
}
