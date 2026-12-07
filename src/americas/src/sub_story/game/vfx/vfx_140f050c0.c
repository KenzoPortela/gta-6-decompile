#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_140f050c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/renderer/renderer_144f462b0.h"
#include "americas/src/sub_story/game/peds/peds_1450313f0.h"
#include "americas/src/sub_story/game/physics/physics_1454f8980.h"

void sub_140f050c0(struct s_140f050c0_0 *a1, uint8_t a2, uint8_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1;
    struct s_1400bb540_0 *v2;
    uint8_t v3;

    v1 = a5;
    if (v1 != -1) {
        if ((uint8_t)a4 == 0 && a2 == 0 && a1->f0x58_16 < v1) {
            return;
        }
    }
    v2 = (struct s_1400bb540_0 *)a1->f0x48_64;
    v3 = a1->f0x5b_8;
    if (a2 != 0) {
        sub_144f462b0(v2, v3, __noarg, a4);
        return;
    }
    if ((uint8_t)a4 == 0) {
        sub_1450313f0(v2, v3, a3); return;
    }
    sub_1454f8980(v2, v3, a3); return;
}
