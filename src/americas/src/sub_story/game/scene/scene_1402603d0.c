#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1402603d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"

int8_t sub_1402603d0(struct s_140260400_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ec3460(a1, 25);
    v2 = (uint8_t)sub_140260400(a1) | ((uint32_t)v1 == 1);
    return v2;
}

int8_t sub_140260400(struct s_140260400_0 *a1)
{
    struct s_140260400_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140260400_32 *)sub_1450572a0(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x10_8 & 4) >> 2;
        }
    }
    return 0;
}
