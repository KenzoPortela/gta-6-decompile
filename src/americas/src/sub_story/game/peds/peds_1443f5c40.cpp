#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1443f5c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14038f2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/peds/peds_1443f5bd0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/streaming/streaming_1451d0d80.h"

int32_t class_14661a230::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f5c40_32 *v1;
    struct s_1443f5c40_33 *v2;
    struct s_1451d0d80_0 *v3;
    uint32_t v4;

    v1 = (struct s_1443f5c40_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 != NULL) {
        v2 = (struct s_1443f5c40_33 *)sub_144f3e9a0(v1->f0x9c_32, 0, 0xffffffff);
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1451d0d80_0 *)sub_140a09cc0(((void *)(v2->f0x138_64)), v2->f0x140_16);
        if (v3 != NULL) {
            v4 = sub_1451d0d80(v3, 1) != 0;
            return v4;
        }
    }
    return 0;
}
