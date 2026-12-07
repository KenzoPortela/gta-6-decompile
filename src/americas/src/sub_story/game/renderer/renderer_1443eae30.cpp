#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1443eae30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/renderer/renderer_1443eada0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int8_t class_14661ebb0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145224ba0_1 *v1;
    uint64_t v2;
    uint8_t local_48[64];

    v1 = (struct s_145224ba0_1 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    sub_145224aa0(((struct s_1400ff690_0 *)(local_48)), v1);
    if (this->f0x14_8 == 1) {
        v2 = sub_1413e9150(((struct s_1401013c0_1 *)(local_48)), this->f0x16_8, this->f0x17_8, this->f0x18_8);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    if (this->f0x15_8 == 1) {
        v2 = sub_1413e9340(((struct s_1401013c0_1 *)(local_48)), this->f0x16_8, this->f0x17_8, this->f0x18_8);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}
