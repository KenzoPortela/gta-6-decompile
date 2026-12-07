#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14012c150.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1413ab740.h"

int8_t sub_14012c150(uint64_t a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_14012c150_33 *v3;
    struct s_14012c150_34 *v4;
    uint32_t v5;

    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        return 1;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 1;
    }
    if ((v3->f0x154_8 & 1) == 0) {
        return 1;
    }
    v4 = (struct s_14012c150_34 *)v3->f0x48_64;
    if (v4 == NULL) {
        return 1;
    }
    v5 = v4->f0x30_32;
    if (((uint32_t)28 >> (v5 & 0x1f)) & 1) {
        v1 = sub_1413ab740(v4, v3, 50.0f, 25.0f, 0x3f000000, 0, 0x41200000, 0x7f7fffff);
        if ((uint8_t)v1 != 0 || v4->f0x30_8 == 3) {
            return 0;
        }
    } else {
        v1 = v5;
    }
    return 1;
}
