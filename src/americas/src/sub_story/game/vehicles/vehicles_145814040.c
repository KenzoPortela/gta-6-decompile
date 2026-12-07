#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814040.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a65f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145814060.h"

void sub_145814040(uint64_t a1)
{
    *(ptr_u *)(sub_145814060(a1) + 80) = (void *)sub_1402a65f0;
    return;
}
