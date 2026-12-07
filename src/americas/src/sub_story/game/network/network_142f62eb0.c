#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f62eb0.h"
#include "americas/src/sub_story/game/system/system_1401268b0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/frontend/frontend_141390620.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int8_t sub_142f62eb0(struct s_142f62eb0_0 *a1)
{
    void *v1;
    bool v2;

    sub_144ec8b40();
    v1 = (void *)sub_1401268f0();
    v2 = (uint32_t)sub_141390620(v1, 12, a1->f0xd0_32) > 4;
    return v2;
}
