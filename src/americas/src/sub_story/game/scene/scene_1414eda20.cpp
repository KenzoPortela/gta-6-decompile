#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1414eda20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

void *class_1465d1100::vf1(struct s_14004dc20_0 *a2)
{
    void *v1;

    v1 = (void *)sub_1414eda60(this->f0x10_32, a2);
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_1414eda50(v1, 0, this->f0x18_32)));
}

int32_t sub_1414eda50(void *a1, uint32_t a2, int32_t a3)
{
    *(uint32_u *)(((char *)(a1)) + ((int64_t)a3 << 2) + 0x10c98) = a2;
    return a3;
}

uint64_t sub_1414eda60(uint32_t a1, struct s_14004dc20_0 *a2)
{
    struct s_1414eda60_32 *v1;

    v1 = (struct s_1414eda60_32 *)sub_144e6ea00(a2, a1);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
}
