#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145e6dd30.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/physics/physics_1459780c0.h"

uint64_t sub_145e6dd30(struct s_145e6dd30_0 *a1, uint64_t a2)
{
    uint8_t v1, v2;
    uint64_t v3;

    if ((uint8_t)(a2 >> 32) == 0) {
        return a2 >> 32;
    }
    v1 = a1->f0x44_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    do {
        if (*(uint64_u *)(a1->f0x48_64 + ((uint32_t)((uint64_t)v2 * 9) << 5) + 240) != a2) {
            v2 = v2 + 1;
        } else {
            sub_145978110(a1, v2);
            v3 = a1->f0x44_32;
        }
    } while (v2 < (uint8_t)v3);
    return v3;
}
