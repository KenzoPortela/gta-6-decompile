#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b700.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141748ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14411b700(struct s_14411b700_0 *a1, void *a2)
{
    struct s_14411b700_32 *v1;
    uint32_t v2;

    v1 = (struct s_14411b700_32 *)sub_144e8f430(a2 + 16, *(uint32_u *)&g_1499f780c);
    if (v1 == NULL) {
        *(uint128_u *)a1 = 0;
    } else {
        v2 = v1->f0x14_32;
        a1->f0x0_64 = v1->f0x18_64;
        a1->f0x8_32 = v2;
    }
    return;
}
