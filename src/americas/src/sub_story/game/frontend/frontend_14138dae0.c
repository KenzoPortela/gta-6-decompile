#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14138dae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_144bb7f60.h"

void sub_14138dae0(struct s_14138dae0_0 *a1, uint32_t a2)
{
    uint32_t v1;

    v1 = a1->f0xa8_32;
    if (v1 != a2) {
        a1->f0xa8_32 = a2;
        a1->f0xac_32 = *(uint32_u *)&g_14abbef40;
        sub_144bb8d00(a1, v1, a2); return;
    }
    return;
}
