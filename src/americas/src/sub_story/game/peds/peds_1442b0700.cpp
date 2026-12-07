#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442b0700.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621d40.h"
#include "americas/src/sub_story/game/peds/peds_1442b0670.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

int32_t class_1465d91b0::vf4(struct s_14002dec0_36 *a2)
{
    uint64_t v1;
    struct s_1442b0700_32 *v2;
    uint32_t v3;
    struct s_1442b0700_33 *v4;

    v1 = ((uint64_t)(sub_144f96a30(a2->f0x80_64)));
    v2 = (struct s_1442b0700_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1442b0700_33 *)sub_144eda700(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0xf88c_32 == this->f0x10_32;
        }
    }
    return v3;
}
