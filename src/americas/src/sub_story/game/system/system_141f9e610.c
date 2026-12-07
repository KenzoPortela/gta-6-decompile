#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f9e610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/scene/scene_1417921c0.h"
#include "americas/src/sub_story/game/peds/peds_143c96920.h"

void sub_141f9e610(struct s_141f9e610_0 *a1, uint32_t a2)
{
    struct s_143c96920_0 *v1;
    struct s_141f9e610_33 *v2;
    float v3;

    if (((a2 == 0) | (a1 == NULL)) != 0) {
        return;
    }
    v1 = (struct s_143c96920_0 *)sub_140512920(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141f9e610_33 *)sub_1417921c0(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 80), a2);
        if (v2 != NULL) {
            v3 = v2->f0x40_f32;
            if (v3 > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_143c96920)(v1, 3, v3, 0); return;
            }
        }
    }
    return;
}
