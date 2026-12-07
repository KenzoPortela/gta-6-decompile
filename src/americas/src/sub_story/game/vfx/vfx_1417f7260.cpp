#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1417f7260.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/network/network_140868540.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/scene/scene_144128d30.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f80.h"

uint64_t class_1465ab260::vf31()
{
    uint32_t v1;

    this->f0x309_8 = 0;
    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        this->f0x309_8 = 1;
    }
    return ((uint64_t)(sub_1417f72a0(this)));
}

struct s_144128d30_0 *sub_1417f72a0(struct class_1465ab260 *a1)
{
    struct s_144128d30_0 *v1;

    v1 = (struct s_144128d30_0 *)sub_1454d3f80(a1->f0x68_64);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140868c30_0 *)(sub_144128d30(v1, a1)));
}
