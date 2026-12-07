#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145817820.h"
#include "americas/src/sub_story/game/network/network_142c24ec0.h"
#include "americas/src/sub_story/game/stats/stats_142c24ed0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146347310 *sub_145817820(void)
{
    struct class_146347310 *v1;

    v1 = (struct class_146347310 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146347310 *)(v1))->ctor();
    }
    return v1;
}

struct class_146347310 *class_146347310::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_146347310_vtbl *)((void *)&g_146347310));
    this->f0x10_64 = 0;
    this->f0x18_32 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 32) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 40) = 0xbf800000bf800000;
    this->f0x30_32 = 0xbf800000;
    return this;
}
