#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb9d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/script/script_140fefe90.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e6980.h"

uint64_t sub_141dbb9d0(struct s_1425eed50_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141dbb9d0_33 *v2;

    v1 = ((int32_t (*)(FD_ANYARGS))sub_1425eed50)(a1, a2, (a3 + 15) >> 4, 16, 1, 4);
    if ((uint8_t)v1 != 0) {
        return v1;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v1 = sub_1400063f0();
        v2->f0x1438_64 = v1;
    } else {
        v1 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v1 != -1) {
        __trap("bp");
    }
    return v1;
}
