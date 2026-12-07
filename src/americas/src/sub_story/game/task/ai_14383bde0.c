#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14383bde0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14175f090.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"

int8_t sub_14383bde0(struct s_14383bde0_0 *a1, struct s_142d4edc0_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return 0;
    }
    v2 = sub_1404c2d80(v1, 37);
    if (a3 != 0) {
        v3 = sub_144dc06c0((uint32_t)v2);
        if ((uint32_t)v2 == 0) {
            return 0;
        }
        if ((uint32_t)v3 <= *(uint32_u *)&g_14a94b438 || (uint32_t)v3 > *(uint32_u *)&g_14a94b110) {
            return 0;
        }
    }
    if ((uint8_t)sub_14175f090(a1) == 0) {
        v4 = sub_142d4edc0(a1, a2, a3);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}
