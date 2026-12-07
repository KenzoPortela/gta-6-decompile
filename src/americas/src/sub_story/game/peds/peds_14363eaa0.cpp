#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14363eaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/peds/peds_14363ea70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"

uint64_t class_14647e910::vf1(struct s_14004dc20_0 *a2)
{
    struct s_14363eaa0_32 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    void *v4;

    v1 = (struct s_14363eaa0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = v1->f0x9c_32;
    v1 = (struct s_14363eaa0_32 *)sub_144dd79f0(v2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x10_8 == 1) {
        v3 = sub_144da28f0(v2);
        if ((uint8_t)v3 == 0) {
            return v3;
        }
    }
    if (this->f0x11_8 == 1) {
        v4 = (void *)sub_144da10f0(v2);
        if (v4 == NULL) {
            return (uint64_t)v4;
        }
        v5 = sub_144e92640(((struct s_1404e0980_0 *)(((char *)(v4)) + 288)), 14);
        if ((uint32_t)v5 == -1) {
            return v5;
        }
    }
    return sub_140f204e0(((struct s_1403e5eb0_0 *)(v1)));
}
