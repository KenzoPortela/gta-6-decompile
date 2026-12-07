#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1420bd090.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/control/control_143c8bda0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int32_t class_1465d0900::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420bd090_32 *v1;
    void *v2;
    int32_t v3;
    uint64_t v4;
    uint32_t v5, v6, v7;
    bool v8, v9;

    if (this->f0x14_32 == 0) {
        return 0;
    }
    v1 = (struct s_1420bd090_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144eda700(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x10_32;
    if (this->f0x14_32 == *(uint32_u *)(((char *)(v2)) + ((int64_t)v3 << 2) + 0x10c90)) {
        v4 = sub_143c8bda0(v2, (uint32_t)v3);
        v5 = this->f0x18_32;
        v6 = *(uint32_u *)&g_14abbef40;
        v7 = this->f0x1c_32;
        v8 = v5 != 0;
        v9 = v6 > v5 + (uint32_t)v4;
        if (v7 == 0) {
            return (uint32_t)(v8 & v9);
        }
        return (uint32_t)(v6 < v7 + (uint32_t)v4);
    }
    return 0;
}
