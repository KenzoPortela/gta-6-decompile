#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14198cca0.h"
#include "americas/src/sub_story/game/control/control_145490040.h"

void sub_14198cca0(void *a1, void *a2, uint32_t a3)
{
    uint64_t local_10;

    local_10 = *(uint64_u *)(a1 + ((uint64_t)a3 << 3));
    *(uint32_u *)a2 = (uint32_t)sub_145490040(&local_10);
    return;
}
