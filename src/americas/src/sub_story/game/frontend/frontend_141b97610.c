#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b97610.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/peds/peds_14046ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7de0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7eb0.h"
#include "americas/src/sub_story/game/peds/peds_1416fe580.h"
#include "americas/src/sub_story/game/camera/camera_141f98300.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141b97610(struct s_141b97610_0 *a1, uint32_t a2)
{
    struct s_141b97610_32 *v1, *v4;
    struct s_141b97610_33 *v2;
    struct s_14071aa20_0 *v3;
    void *v5;

    v1 = (struct s_141b97610_32 *)a1->f0x88_64;
    if (v1 != NULL && v1->f0x4c_32 == a2) {
        return;
    }
    sub_140004b40(&g_149e40620);
    v2 = *(ptr_u *)&g_149dc5c20;
    v3 = (struct s_14071aa20_0 *)sub_14041b490(v2->f0x0_64, v2->f0x8_32, a2);
    v4 = (struct s_141b97610_32 *)a1->f0x88_64;
    if (v4 != NULL) {
        sub_1414a7eb0(v2, v4);
    }
    v5 = (void *)a1 + 128;
    if (v3 == NULL) {
        sub_144d9dab0(&g_149e40620);
        v3 = NULL;
    } else {
        sub_1416fe580(v3);
        sub_144d9dab0(&g_149e40620);
    }
    sub_141f98300(v5, v3); return;
}
