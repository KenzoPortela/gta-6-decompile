#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4bb0.h"
#include "americas/src/sub_story/game/network/network_140091790.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/script/script_141fbace0.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"

void sub_141fc4bb0(struct s_141fc4bb0_0 *a1)
{
    struct s_141fc4bb0_32 *v1;
    uint64_t local_18;

    sub_1402a5ca0(&local_18, &g_147effe70);
    v1 = (struct s_141fc4bb0_32 *)local_18;
    a1->f0x0_64 = (uint64_t)v1;
    a1->f0x8_32 = 0xffffffff;
    if (v1 != NULL) {
        a1->f0x8_32 = (uint32_t)sub_145171ec0(v1);
    }
    v1->f0x8_64 = (uint64_t)&g_1463ae580;
    sub_140b85030((void *)v1 + 16);
    v1->f0x28_64 = 0;
    return;
}
