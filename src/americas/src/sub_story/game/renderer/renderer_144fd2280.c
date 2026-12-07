#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd2280.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_141cd70a0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int32_t sub_144fd2280(void)
{
    struct s_14011f880_0 *v1;

    if ((*(uint8_t *)&g_147453f08 & 1) == 0) {
        return 0;
    }
    sub_144ec8b40();
    v1 = (struct s_14011f880_0 *)sub_14011f820();
    return sub_14011f810(v1);
}
