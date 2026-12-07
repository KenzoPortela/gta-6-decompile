#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145335c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400c3f10.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_141761e50.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_145335c50(struct s_145335c50_0 *a1, struct s_145335c50_1 *a2)
{
    void *v1;
    struct s_145335c50_32 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_145335c50_33 *v5;

    v1 = (void *)sub_144e3bfa0(a2);
    v2 = (struct s_145335c50_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1499f77cc);
    if (v2 != NULL) {
        v3 = v2->f0x38_64;
        v4 = v2->f0x34_32;
    } else {
        v5 = (struct s_145335c50_33 *)sub_144e8f430(a2->f0x20_64 + 16, *(uint32_u *)&g_149e5822c);
        if (v5 == NULL) {
            *(uint128_u *)a1 = 0;
            return;
        }
        v3 = v5->f0x18_64;
        v4 = v5->f0x14_32;
    }
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    return;
}
