#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f853c0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/physics/physics_140c57870.h"

void sub_141f853c0(struct s_141f853c0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_141f853c0_32 *v1;
    uint32_t v2;
    int32_t v3;

    v1 = (struct s_141f853c0_32 *)sub_140c578a0(a1, a2);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_1492e1d40;
    } else {
        v3 = a1->f0x4b0_32;
        if (v3 == 100) {
            return;
        }
        v2 = *(uint32_u *)&g_1492e1d40;
        v1 = (void *)a1 + (int64_t)v3 * 12;
        a1->f0x4b0_32 = v3 + 1;
        *(uint32_u *)v1 = a2;
    }
    v1->f0x4_32 = v2 + a4;
    v1->f0x8_32 = a3;
    return;
}
