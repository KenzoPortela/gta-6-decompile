#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/physics/physics_140472c10.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_145353ce0.h"

void sub_140472b90(struct s_140472b90_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 == 0) {
        v1 = sub_145353ce0(a1->f0x18_64);
    } else {
        v1 = sub_140472c10(a1->f0x20_64);
    }
    if (v1 == 0) {
        return;
    }
    sub_1400fd6e0(&g_149fe5f10);
    v2 = (uint64_t)a2 << 1;
    v3 = v1 + v2 + 306;
    *(uint16_u *)((void *)a1 + v2 + 40) = *(uint16_u *)v3;
    *(uint16_u *)v3 = a1->f0x10_16;
    sub_140522430(&g_149fe5f10); return;
}
