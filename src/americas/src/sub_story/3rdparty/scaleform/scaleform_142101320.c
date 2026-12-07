#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142101320.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

void sub_142101320(void *a1, uint32_t a2, void *a3)
{
    uint64_t local_10;

    local_10 = *(uint64_u *)(a1 + ((uint64_t)a2 << 3));
    *(uint32_u *)a3 = (uint32_t)sub_145490040(&local_10);
    return;
}
