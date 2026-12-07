#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3c1a0.h"
#include "americas/src/sub_story/game/control/control_140bdd950.h"
#include "americas/src/sub_story/game/control/control_140bdd980.h"
#include "americas/src/sub_story/game/network/network_141d64fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145b92530.h"

void sub_145b3c1a0(void)
{
    uint64_t v1;

    sub_145b92530(&g_147b94da0);
    v1 = *(uint64_u *)&g_147b95508;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147b95508 = 0;
    *(uint32_u *)&g_147b95510 = 0;
    sub_141d64fa0(); return;
}
