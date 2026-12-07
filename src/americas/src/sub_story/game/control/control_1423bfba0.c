#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bfba0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141140650.h"
#include "americas/src/sub_story/game/control/control_14225ee90.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/control/control_14583ef00.h"

void sub_1423bfba0(void)
{
    struct s_14583ef00_0 *v1;
    uint32_t local_c;
    uint64_t local_8;

    sub_144ec8b40();
    v1 = (struct s_14583ef00_0 *)sub_1411407a0();
    local_8 = (uint64_t)&g_146316b10;
    local_c = 0x99deb9c4;
    sub_14583ef00(v1, &local_8, &local_c);
    return;
}
