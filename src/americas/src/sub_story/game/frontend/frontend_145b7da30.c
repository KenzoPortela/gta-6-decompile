#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7da30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/control/control_1417f1cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/camera/camera_144a50390.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7d910.h"

void sub_145b7da30(struct s_145b7da30_0 *a1, uint8_t a2, uint128_t a3, uint8_t a4)
{
    uint32_t v1, v3, v4;
    struct s_145b7da30_32 *v2;
    void *v5;
    struct s_145b7da30_33 *v6;

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe2e8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_145b7da30_33 *)sub_1417f1cd0(v5 + v3 * v2->f0x8_32, a2 ^ 1);
    if (v6 == NULL || v6->f0xa70_32 != 0 || (v6->f0x510_8 & 1) == a2) {
        return;
    }
    if (as_f32((uint32_t)a3) >= 0.0f) {
        sub_140e28390(v6, a3, 0);
    }
    sub_1413f1060(v6, 0, 0, 0);
    if (a4 != 0) {
        sub_1413f1060(v6, 1, 0, 0);
        sub_144a50390(v6);
        sub_14306bf00(a1->f0x15c_32); return;
    }
    return;
}
