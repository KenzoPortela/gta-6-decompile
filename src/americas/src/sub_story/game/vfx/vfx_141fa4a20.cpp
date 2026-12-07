#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fa4a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_142712b70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t class_1462a8ca0::vf94()
{
    uint64_t v1;
    struct s_141fa4a20_32 *v2;
    uint32_t v3;
    struct s_141fa4a20_33 *v4;

    v1 = this->vt->vf58(this);
    if (v1 != 0) {
        return v1;
    }
    v2 = (struct s_141fa4a20_32 *)this->vt->vf57(this);
    if (v2 != NULL && v2->f0x30_8 == 2) {
        v3 = v2->f0x9c_32;
        v4 = (struct s_141fa4a20_33 *)sub_144eb3750(v3);
        if (v4 != NULL) {
            return sub_142713730(v3, v4->f0x9c_32);
        }
    }
    return 0;
}
