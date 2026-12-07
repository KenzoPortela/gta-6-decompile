#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140397100.h"
#include "americas/src/sub_story/game/vfx/vfx_1403970d0.h"

void sub_140397100(void *a1, void *a2)
{
    *(uint32_u *)a2 = *(uint32_u *)(sub_1403970d0(a1) + 48);
    return;
}
