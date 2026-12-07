#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8a80.h"
#include "americas/src/sub_story/game/control/control_14006e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14012ac20.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b50.h"

int32_t sub_144ec8a80(void)
{
    struct s_144ec8a80_32 *v1;

    sub_144ec8b40();
    v1 = (struct s_144ec8a80_32 *)sub_144ec8b50();
    return sub_14006e5d0(v1->f0x20_64, v1->f0x28_16, 0x8646b488);
}
