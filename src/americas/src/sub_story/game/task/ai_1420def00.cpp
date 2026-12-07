#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420def00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145305050.h"

int32_t class_14661d230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    struct s_1420def00_32 *v2;
    uint64_t v3, v4;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420def00_32 *)sub_145234a80(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144eb3780(v2->f0x9c_32);
    if (v3 != 0) {
        v4 = sub_1450e1d80(((struct s_1404e0980_0 *)(v3 + 64)), v1);
        if ((uint8_t)sub_145305050(v2, (uint32_t)v4) != 0) {
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}
