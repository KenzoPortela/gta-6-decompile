#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ca6360.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14671cf20 *sub_144ca6360(void)
{
    struct class_14671cf20 *v1;

    v1 = (struct class_14671cf20 *)sub_144d9c160(48, 16);
    if (v1 != NULL) {
        ((struct class_14671cf20 *)(v1))->ctor();
    }
    return v1;
}

void sub_144ca6390(uint64_t a1, struct class_14671cf20 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cf20 *)(a2))->ctor(); return;
}

struct class_14671cf20 *class_14671cf20::ctor()
{
    this->vt = (void *)&g_14671cf20;
    this->f0x8_32 = 0;
    *(uint128_t *)((void *)this + 16) = 0;
    *(uint64_u *)((void *)this + 32) = 0;
    *(uint64_u *)((void *)this + 40) = 0x3f80000000000000;
    return this;
}
