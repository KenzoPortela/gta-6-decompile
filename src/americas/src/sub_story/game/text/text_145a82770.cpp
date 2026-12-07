#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145a82770.h"
#include "americas/src/sub_story/game/text/text_14184e760.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"
#include "americas/src/sub_story/game/stats/stats_1457d2be0.h"

void sub_145a82770(uint64_t a1, struct class_146648000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146648000 *)(a2))->ctor(); return;
}

struct class_146648000 *class_146648000::ctor()
{
    ((struct class_146647ba0 *)((struct class_146647ba0 *)this))->ctor();
    this->vt = ((struct class_146648000_vtbl *)((void *)&g_146648000));
    (*(uint64_u *)((char *)(this) + 0x40)) = 21;
    *(uint64_u *)(((char *)((void *)this)) + 72) = 0x3f80000000000000;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x3f80000000000000;
    this->f0x58_32 = 0;
    return this;
}
