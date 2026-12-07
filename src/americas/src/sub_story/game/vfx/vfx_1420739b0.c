#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420739b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041de50.h"
#include "americas/src/sub_story/game/physics/physics_1416dd670.h"
#include "americas/src/sub_story/game/animation/animation_141db4810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_1420739b0(struct s_1420739b0_0 *a1)
{
    uint32_t v1, v2, v4, v10;
    void *v3, *v5;
    uint64_t v6, v7;
    uint8_t v8;
    struct s_1420739b0_33 *v9;

    if (a1 == NULL) {
        return;
    }
    if ((*(uint8_t *)(a1->f0x20_64 + 1031) & 2) == 0) {
        return;
    }
    if ((uint8_t)sub_14041de50(a1->f0x9c_32) == 0) {
        return;
    }
    sub_140004b40(&g_149247ef0);
    v1 = *(uint32_u *)&g_1491f9164;
    if (v1 == *(uint32_u *)&g_1491f9160) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v2 << 2);
        v4 = *(uint32_u *)&g_1491f9164;
        v5 = *(ptr_u *)&g_1491f9168;
        if (v4 != 0) {
            memcpy(v3, v5, (uint64_t)v4 << 2);
        }
        if (v5 != NULL) {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_1491f9164;
        } else {
            v6 = v4;
        }
        *(ptr_u *)&g_1491f9168 = v3;
        *(uint32_u *)&g_1491f9160 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_1491f9168;
    }
    v7 = (uint32_t)v6;
    *(uint32_u *)&g_1491f9164 = v6 + 1;
    if (v3 != NULL) {
        *(uint32_u *)(v3 + (v7 << 2)) = 0x1ffff;
    }
    v8 = a1->f0x30_8;
    v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v8 << 3));
    v10 = (uint32_t)(((uint64_t)a1 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
    *(uint32_u *)(v3 + (v7 << 2)) = (((uint32_t)v8 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
    ((void * (*)(FD_ANYARGS))sub_144d9dab0)(&g_149247ef0, 0, __noarg); return;
}
