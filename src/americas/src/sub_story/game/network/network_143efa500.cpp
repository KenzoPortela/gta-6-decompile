#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143efa500.h"
#include "americas/src/sub_story/game/animation/animation_14521d490.h"

void sub_143efa500(void *a1, uint64_t a2)
{
    void *v1;
    uint64_t local_68;
    uint32_t local_60;
    uint8_t local_50[24];

    ((struct class_14655f650 *)((struct class_14655f650 *)local_50))->ctor(a2, 0);
    v1 = *(ptr_u *)a1;
    local_60 = 0;
    local_68 = 0;
    VTCALL(v1, 6)(a1, local_50, 0);
    return;
}
