#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145253d10.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141852b70.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_145253d10(void *a1, uint8_t a2)
{
    void *v1, *v3;
    struct s_145253d10_32 *v2;

    if (a1 != NULL) {
        v1 = (void *)sub_144e3bfa0(a1);
        v2 = (struct s_145253d10_32 *)sub_144e8f430(v1, *(uint32_u *)&g_14aae383c);
        if (v2 != NULL) {
            v3 = (void *)VCALL(&v2->f0x8_64, 7)((void *)v2 + 8);
            if (v3 != NULL) {
                v2->f0x70_8 = (v2->f0x70_8 & 0xfe) | a2;
                VCALL(v3, 18)(v3, (void *)v2 + 8); return;
            }
        }
    }
    return;
}
