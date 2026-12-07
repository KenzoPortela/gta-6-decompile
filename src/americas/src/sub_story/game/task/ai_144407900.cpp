#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144407900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"

int32_t class_146612410::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145234a80_0 *v1;
    struct s_144407900_32 *v2;
    struct s_144407900_33 *v3;
    uint64_t v4;

    v1 = (struct s_145234a80_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144407900_32 *)sub_145234a80(v1, 0, 0);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144407900_33 *)sub_144e24670(v2->f0x9c_32);
    if (v3 != NULL) {
        if ((uint8_t)sub_144eb5740(v3->f0x5d0_16, v3->f0x5d8_16) != 0) {
            v4 = sub_1451ba7f0(((struct s_14000e2a0_36 *)(((char *)((void *)v3)) + 1488)));
            if (v4 != 0) {
                return ((uint64_t)&v3->f0x5d0_16 & 0xffffffffffffff00) | (((*(uint8_t *)(v4 + 20) & 0x20) >> 5) | (*(uint8_t *)(v4 + 26) + (uint32_t)*(uint8_t *)(v4 + 27) == 1));
            }
        }
    }
    return 0;
}
