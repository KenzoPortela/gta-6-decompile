#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c0890.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/scene/scene_140129260.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/peds/peds_1442c0820.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_1465cd890::vf1(struct s_14004dc20_0 *a2)
{
    uint32_t v1;
    struct s_140d302c0_0 *v2;
    uint64_t v3;
    uint8_t local_14[4];

    v1 = *(uint32_u *)(((char *)(sub_144e6ea00(a2, 0))) + 156);
    v2 = (struct s_140d302c0_0 *)sub_1404dd470(v1);
    if (v2 != NULL) {
        v3 = sub_140129260(v2);
        if (sub_140d302c0(v2, this->f0x14_32, ((void *)(v3)), 0xa1212100) != 0) {
            sub_142ed70e0(v2, local_14, this->f0x14_32, (int64_t)(int32_t)this->f0x1c_32, this->f0x18_32);
        }
    }
    return;
}
