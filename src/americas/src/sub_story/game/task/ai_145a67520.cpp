#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a67520.h"
#include "americas/src/sub_story/game/network/network_14195c250.h"
#include "americas/src/sub_story/game/task/ai_144619d90.h"

void sub_145a67520(uint64_t a1, struct class_146640460 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146640460 *)(a2))->ctor(); return;
}

struct class_146640460 *class_146640460::ctor()
{
    v256_t v1;

    ((struct class_146640048 *)((struct class_146640048 *)this))->ctor();
    v1 = *(v256_t *)&g_14617f840;
    this->vt = ((struct class_146640460_vtbl *)((void *)&g_146640460));
    *(v256_u *)(((char *)((void *)this)) + 48) = v1;
    this->f0x50_32 = 0;
    return this;
}
