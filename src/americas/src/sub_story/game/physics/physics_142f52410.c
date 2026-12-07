#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142f52410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed06d0.h"

int8_t sub_142f52410(struct s_142f52410_0 *a1, struct s_142f52410_1 *a2)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_142f52410_32 *v3;

    v1 = a1->f0x3410_32;
    if (v1 == 0x1ffff) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = 0;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = 0;
        } else {
            v2 = v4 * v3->f0x8_32 + v3->f0x0_64;
        }
    }
    if (a2 == NULL || v2 == (uint64_t)a2) {
        return 0;
    }
    v6 = a2->f0x9c_32;
    if ((uint8_t)sub_1453d8230(v6) == 0) {
        if ((uint8_t)sub_144f988f0(v6) == 0) {
            return 0;
        }
    }
    sub_145ed06d0(a1, a2);
    return 1;
}
