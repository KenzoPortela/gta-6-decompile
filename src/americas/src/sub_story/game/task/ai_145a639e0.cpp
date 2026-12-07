#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a639e0.h"
#include "americas/src/sub_story/game/stats/stats_1418aef80.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6ea0.h"

void sub_145a639e0(uint64_t a1, struct class_1463e5b30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463e5b30 *)(a2))->ctor(); return;
}

struct class_1463e5b30 *class_1463e5b30::ctor()
{
    this->vt = ((struct class_1463e5b30_vtbl *)((void *)&g_1463e5b30));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 40) = v256(0, 0, 0, 0);
    this->f0x48_64 = 0xbf8000003f19999a;
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 112) = v256(0, 0, 0, 0);
    return this;
}
