#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14362abc0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_1431cc210.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/task/ai_144f01260.h"

int32_t sub_14362abc0(uint32_t a1, uint32_t a2)
{
    struct s_14362abc0_32 *v1;
    struct s_14362abc0_33 *v2;
    uint32_t v3;

    v1 = (struct s_14362abc0_32 *)sub_144f01260(a1);
    v2 = (struct s_14362abc0_33 *)sub_144ed8740(a2);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = v2->f0x10_32;
        if (v3 != -1) {
            return sub_1431cc210((uint16_t)v1->f0x10_32, (uint16_t)v3);
        }
    }
    return 0;
}
