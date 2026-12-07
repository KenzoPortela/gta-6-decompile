#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1405129b0.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"

void sub_1405129b0(struct s_1405129b0_0 *a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)a1 + (uint64_t)a2 * 336 + 16;
    VCALL(v1, 10)(v1, a1->f0x8_64 & 0xfffffffffffffff0); return;
}
