#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f6210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1443f61c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t class_146619ff0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f6210_32 *v1;
    struct s_1443f6210_33 *v2;
    struct s_1443f6210_34 *v3;
    void *v4, *v6;
    uint16_t v5;
    uint32_t v7;
    uint64_t v8;

    v1 = (struct s_1443f6210_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f6210_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443f6210_34 *)v2->f0x478_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (void *)v3->f0x20_64;
    v5 = v3->f0x28_16;
    v6 = ((char *)(v4)) + ((uint64_t)v5 << 2);
    if (v5 == 0) {
        return (uint32_t)(v4 != v6);
    }
    v7 = this->f0x14_32;
    v8 = (uint32_t)v5 << 2;
    do {
        if (*(uint32_u *)v4 == v7) {
            return (uint32_t)(v4 != v6);
        }
        v4 = ((char *)(v4)) + 4;
        v8 = v8 - 4;
    } while (v8 != 0);
    v4 = v6;
    return (uint32_t)(v4 != v6);
}
