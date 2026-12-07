#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140874390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1408743a0.h"

void sub_140874390(struct s_140874390_0 *a1)
{
    uint32_t v1;

    v1 = atomic_add32((uint64_t)&a1->f0x168_32, 0xffffffff);
    if (v1 == 1) {
        sub_1408743a0(a1); return;
    }
    return;
}
