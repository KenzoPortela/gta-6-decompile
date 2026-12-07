#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145e48e70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_1443f3370.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_14661b3d0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145e48e70_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_145e48e70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144eda700(v1->f0x9c_32)));
    if (v2 != 0) {
        v3 = this->f0x14_32;
        v4 = (void *)(v2 + ((uint64_t)(v3 >> 5) << 2));
        if ((*(uint32_u *)(((char *)(v4)) + 1576) >> (v3 & 0x1f)) & 1) {
            return 1;
        }
        return (*(uint32_u *)(((char *)(v4)) + 1584) & ((uint32_t)1 << ((uint8_t)v3 & 0x1f))) != 0;
    }
    return 0;
}
