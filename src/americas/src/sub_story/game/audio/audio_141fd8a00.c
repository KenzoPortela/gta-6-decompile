#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd8a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/physics/physics_144f54fe0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b50.h"

int32_t sub_141fd8a00(struct s_141fd8a00_0 *a1, void *a2, uint16_t a3)
{
    struct s_141fd8a00_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_141fd8a00_32 *)sub_1406e5ea0(a2, a3, a1, 0);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x20_8 & 2) != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144e3fa30(a1->f0x9c_32) != 0) {
        v2 = 1;
    } else if ((uint8_t)sub_144f54fe0(a1) != 0) {
        v2 = 1;
    } else {
        v3 = a1->f0x9c_32;
        if ((uint8_t)sub_144e71090(v3) == 0) {
            return sub_144f68b50(v3);
        }
        v2 = 1;
    }
    return v2;
}
