#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91a10.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/task/ai_141885ad0.h"
#include "americas/src/sub_story/game/network/network_142102640.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

void sub_145a91a10(uint64_t a1, struct class_146647fc0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146647fc0 *)(a2))->ctor(); return;
}

struct class_146647fc0 *class_146647fc0::ctor()
{
    v256_t v1;

    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    v1 = *(v256_t *)&g_14617e620;
    this->vt = (void *)&g_146647fc0;
    this->f0x40_32 = 0;
    *(v256_u *)((void *)this + 68) = v1;
    this->f0x64_32 = 0;
    sub_141885ad0((void *)this + 104);
    return this;
}
