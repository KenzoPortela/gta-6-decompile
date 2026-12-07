#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1419727c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/script/script_141972850.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_1419727c0(struct s_1419727c0_0 *a1, struct s_1419727c0_1 *a2)
{
    struct s_1419727c0_32 *v1;
    uint32_t v2, v8;
    void *v3;
    uint64_t v4, v5, v6;
    struct s_1419727c0_33 *v7;

    a2->f0x4_32 = 0;
    a2->f0x2c_32 = 0;
    v1 = (struct s_1419727c0_32 *)sub_1450e1520(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x17c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x180_64;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v3 + v5);
        if ((uint8_t)sub_141972850(v7->f0x30_32) != 0) {
            v8 = v6 + 1;
            a2->f0x2c_32 = v8;
            *(uint128_u *)((void *)a2 + ((uint64_t)(uint32_t)v6 << 4) + 48) = *(uint128_u *)v7;
            v6 = v8;
        }
        v5 = v5 + 8;
        if (v4 == v5) break;
    }
    return;
}
