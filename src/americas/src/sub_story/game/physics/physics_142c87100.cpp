#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c87100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_1419cdf40.h"
#include "americas/src/sub_story/game/streaming/streaming_142554c40.h"
#include "americas/src/sub_story/game/physics/physics_142c85fa0.h"
#include "americas/src/sub_story/game/peds/peds_142c861c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142c87100(struct s_142c87100_0 *a1, struct s_142c87100_1 *a2)
{
    struct s_142c87100_32 *v1;
    struct s_142c87100_33 *v2;

    if (a2 == NULL) {
        sub_142c863d0(a1, a1->f0x140_32, a1->f0x158_64); return;
    }
    v1 = (struct s_142c87100_32 *)sub_1419cdf40(((void *)(a2->f0x2538_64)), a2->f0x2540_32, 0x702277e0);
    if (v1 == NULL) {
        sub_142c863d0(a1, a1->f0x140_32, a1->f0x158_64); return;
    }
    v2 = (struct s_142c87100_33 *)v1->f0x0_64;
    if (v2 != NULL && v2->f0x30_8 == 4) {
        if ((uint8_t)sub_142c871b0(a1, a1->f0x140_32, v2) != 0) {
            v1->f0x60_8 = v1->f0x60_8 | 2;
            return;
        }
    }
    sub_142c863d0(a1, a1->f0x140_32, a1->f0x158_64); return;
}

struct class_1465a3d00 *class_1465a3d00::vf0(uint32_t a2)
{
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

int8_t sub_142c871b0(struct s_142c871b0_0 *a1, uint32_t a2, struct s_1425551f0_2 *a3)
{
    uint64_t v1;
    uint8_t v2, v3;

    if ((a1->f0x128_8 & 4) == 0) {
        v1 = sub_142c871f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), a2, a3);
        if ((uint8_t)v1 != 0) {
            v2 = a1->f0x128_8;
            v3 = 1;
            if ((v2 & 4) != 0) {
                return v3;
            }
            a1->f0x128_8 = v2 | 4;
            return v3;
        }
    }
    return 0;
}

int32_t sub_142c871f0(struct s_142c86450_0 *a1, uint32_t a2, struct s_1425551f0_2 *a3)
{
    struct s_1425551f0_0 *v1;

    v1 = (struct s_1425551f0_0 *)sub_142c86450(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1425551f0(v1, a2, a3);
}
