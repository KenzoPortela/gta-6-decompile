#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594eb00.h"
#include "americas/src/sub_story/game/stats/stats_1418be790.h"

void sub_14594eb00(uint64_t a1, struct class_1463feb90 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463feb90 *)(a2))->ctor_2(); return;
}

struct class_1463feb90 *class_1463feb90::ctor_2()
{
    this->vt = ((struct class_1463feb90_vtbl *)((void *)&g_1463feb90));
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    return this;
}
