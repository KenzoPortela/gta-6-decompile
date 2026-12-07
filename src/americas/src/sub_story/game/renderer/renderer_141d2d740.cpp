#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2d740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1410f2620.h"
#include "americas/src/sub_story/game/control/control_141a1be50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_141d2d740(struct s_141d2d740_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v9;
    struct s_141d2d740_32 *v2;
    void *v5;
    uint64_t v6;
    struct class_14647d5e0 *v7;
    struct s_141d2d740_33 *v8;

    v1 = a1->f0x20_32;
    if (v1 == 0x1ffff) {
        return 0;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return 0;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return 0;
    }
    v6 = v3 * v2->f0x8_32;
    v7 = (struct class_14647d5e0 *)sub_144f97130(64);
    ((struct class_14647d5e0 *)(v7))->ctor();
    v7->f0x8_8 = 1;
    v7->f0x18_32 = 0xd3f76e4c;
    v8 = (struct s_141d2d740_33 *)a1->f0x28_64;
    if (a2 == 0) {
        if (!(a1->f0x30_f32 > 0.0f) && (v8->f0xba_8 & 2) == 0) {
            sub_141a1c6d0(*(uint32_u *)(((char *)(v5)) + v6 + 156));
            v8 = (struct s_141d2d740_33 *)a1->f0x28_64;
        }
    }
    v9 = v8->f0xa4_32;
    v7->f0xc_32 = 0xbee46552;
    v7->f0x10_32 = v9 != 0 ? v9 : 0xf6c9e526;
    return (uint64_t)v7;
}
