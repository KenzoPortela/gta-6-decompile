#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a91300.h"
#include "americas/src/sub_story/game/task/ai_142ae98c0.h"
#include "americas/src/sub_story/game/peds/peds_14573bc70.h"

void sub_145a91300(uint64_t a1, struct class_146323260 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146323260 *)(a2))->ctor(); return;
}

struct class_146323260 *class_146323260::ctor()
{
    this->vt = ((struct class_146323260_vtbl *)((void *)&g_146323260));
    this->f0x8_32 = 0;
    sub_14573bc70(((char *)((void *)this)) + 12);
    *(uint128_u *)(((char *)((void *)this)) + 20) = 0;
    this->f0x24_64 = 0x42480000447a0000;
    return this;
}
