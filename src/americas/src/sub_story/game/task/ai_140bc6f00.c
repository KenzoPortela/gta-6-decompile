#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140bc6f00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140bc6fa0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"

int32_t class_1463ce850__vf29(uint64_t a1, void *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    struct s_140bc6f00_32 *v2;
    struct s_140bc6f00_33 *v3;
    struct s_140bc6f00_34 *v4;
    uint32_t v5;

    v1 = *(uint8_t *)(a2 + *(uint8_t *)&g_14a952378 + 192);
    if (v1 == 255) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)(a2 + ((uint64_t)v1 << 3) + 16);
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = (struct s_140bc6f00_33 *)sub_140bc6fa0(a2);
    *(uint8_t *)a4 = 1;
    if (v3->f0x30_8 != 3) {
        return 0xffffffff;
    }
    v4 = (struct s_140bc6f00_34 *)v2->f0x80_64;
    if (v4 == NULL) {
        return 0xffffffff;
    }
    v5 = v4->f0x21c_32;
    if (v5 != -1) {
        return -(int32_t)(a3 != 0) | v5;
    }
    if ((uint8_t)sub_144da28f0(v3->f0x9c_32) != 0) {
        if (a3 == 0) {
            *(uint8_t *)a4 = 0;
            return 0;
        }
        if (a3 == 1) {
            return a3;
        }
    } else if (a3 == 0) {
        return 1;
    }
    return 0xffffffff;
}
