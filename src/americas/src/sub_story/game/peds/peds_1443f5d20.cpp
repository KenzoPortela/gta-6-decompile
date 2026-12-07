#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f5d20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_142f78830.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/peds/peds_1443f5cb0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

int32_t class_14661a1d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f5d20_32 *v1;
    uint32_t v2;
    struct s_1443f5d20_33 *v3;
    uint8_t local_58[72];

    v1 = (struct s_1443f5d20_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1443f5d20_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            sub_145071840(((struct s_1400ff690_0 *)(local_58)));
            sub_143070490(((struct class_1463b5c60 *)(v3->f0x650_64)), ((struct s_1401013c0_1 *)(local_58)));
            v2 = (uint32_t)sub_145311e80(((struct s_1401013c0_1 *)(local_58)));
        }
    }
    return v2;
}
