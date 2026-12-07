#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145acced0.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_1445febb0.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

void sub_145acced0(uint64_t a1, struct class_146647fe0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647fe0 *)(a2))->ctor(); return;
}

struct class_146647fe0 *class_146647fe0::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146647fe0_vtbl *)((void *)&g_146647fe0));
    sub_141885ad0(((char *)((void *)this)) + 64);
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x8ca0000003e8;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x100000001;
    this->f0x60_64 = 0x4120000000000000;
    this->f0x68_32 = 0x3f800000;
    this->f0x6c_16 = 257;
    return this;
}
