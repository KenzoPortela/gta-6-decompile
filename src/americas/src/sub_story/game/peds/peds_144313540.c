#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144313540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14034c3d0.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8c080.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

void *sub_144313540(struct s_142c8c080_1 *a1, uint32_t a2, struct s_142c8c080_3 *a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1443135f0(a1);
    if (v1 == 0) {
        v1 = sub_142c8c080(*(uint64_u *)&g_149dc62c0, a1, a2, a3, a4);
    }
    return (void *)v1;
}

int8_t sub_144313590(struct s_144313590_0 *a1, struct s_144313590_1 *a2)
{
    void *v1;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (void *)sub_14520f7a0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if (a2 == NULL) {
        a2 = *(ptr_u *)sub_142da4c20(v1, 1);
        if (a2 == NULL) {
            return 0;
        }
    }
    if ((a2->f0xd2_8 & 0x10) != 0 && (*(uint8_t *)(v1 + 16) & 2) == 0) {
        return (*(uint8_t *)(v1 + 560) & 0x10) == 0;
    }
    return 0;
}

uint64_t sub_1443135f0(struct s_1443135f0_0 *a1)
{
    struct s_1443135f0_32 *v1;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = (struct s_1443135f0_32 *)sub_14520f7a0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x250_64;
            if (v2 != 0) {
                return v2;
            }
        }
    }
    return 0;
}
