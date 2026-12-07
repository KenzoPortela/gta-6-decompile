#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1b690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"

void sub_141b1b690(struct s_1425eed50_0 *a1, uint32_t a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    struct s_141b1b690_33 *v1;
    uint64_t v2;

    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_1425eed50)(a1, a2, a3, 2, a4, a5 | 2)   != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v1->f0x1440_8 = 1;
        v2 = sub_1400063f0();
        v1->f0x1438_64 = v2;
    } else {
        v2 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v2 != -1) {
        __trap("bp");
    }
    return;
}
