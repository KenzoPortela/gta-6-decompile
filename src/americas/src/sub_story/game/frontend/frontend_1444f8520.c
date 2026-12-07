#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1444f8520.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/script/script_14080eda0.h"
#include "americas/src/sub_story/game/system/system_1408b7e10.h"
#include "americas/src/sub_story/game/physics/physics_142a7f220.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

void sub_1444f8520(uint32_t a1, uint32_t a2)
{
    struct s_142a7f220_0 *v1;
    uint32_t local_24;

    sub_144ec8b40();
    v1 = (struct s_142a7f220_0 *)sub_1408b80d0();
    sub_14047e790(*(uint64_u *)&g_149e24db8, &local_24, a2);
    sub_142a7f220(v1, a1, local_24); return;
}
