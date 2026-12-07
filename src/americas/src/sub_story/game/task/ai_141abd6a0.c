#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141abd6a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/task/ai_1417a1130.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"

void sub_141abd6a0(struct class_1463c9590 *a1, void *a2)
{
    struct s_141abd6a0_32 *v1;
    struct s_141abd6a0_33 *v2;
    uint32_t v3, v5, v6;
    struct s_141abd6a0_34 *v4;
    uint64_t v7;

    v1 = (struct s_141abd6a0_32 *)sub_1416689b0(a1->f0x2f0_32);
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v2 = (struct s_141abd6a0_33 *)v1->f0x90_64;
    if (v2 == NULL) {
        *(uint32_u *)a2 = 0;
        return;
    }
    v3 = a1->f0x2e0_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) == 0 && (v6 & 0x7fe0000) == (v3 & 0xfffe0000)) {
            v7 = v5 * v4->f0x8_32 + v4->f0x0_64;
            sub_1430bd410(a2, v2->f0x8_32, a1->f0x10_64, v7); return;
        }
    }
    v7 = 0;
    sub_1430bd410(a2, v2->f0x8_32, a1->f0x10_64, v7); return;
}
