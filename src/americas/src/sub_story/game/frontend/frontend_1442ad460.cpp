#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ad460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1419aabd0.h"
#include "americas/src/sub_story/game/task/ai_1419f1bd0.h"
#include "americas/src/sub_story/game/frontend/frontend_1442ad430.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

uint64_t class_1465d1290::vf1(struct s_14004dc20_0 *a2)
{
    struct s_1442ad460_32 *v1;
    uint16_t v2;
    void *v3, *v4;
    uint64_t v5, v6;

    v1 = (struct s_1442ad460_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_1442ad460_32 *)sub_144eda700(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = this->f0x28_16;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = ((char *)((void *)this)) + 24;
    v4 = (void *)this->f0x20_64;
    v5 = (uint32_t)v2 << 2;
    do {
        if (this->f0x30_8 != 1) {
            v6 = sub_1419f1bd0(v1, *(uint32_u *)v4, v3);
        } else {
            v6 = sub_1419aabd0(v1, v4, v3);
        }
        v4 = ((char *)(v4)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    return v6;
}
