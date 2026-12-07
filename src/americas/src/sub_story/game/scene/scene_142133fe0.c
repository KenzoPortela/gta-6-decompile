#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142133fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

void sub_142133fe0(uint32_t a1, struct s_1400d0320_0 *a2)
{
    struct s_142133fe0_32 *v1;
    void *v2;
    struct s_142133fe0_33 *v3;
    uint32_t v4;
    struct s_142133fe0_34 *v5;
    struct s_142133fe0_35 *v6;
    struct s_142133fe0_36 *v7;

    v1 = (struct s_142133fe0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)v1 + 64;
    v3 = (struct s_142133fe0_33 *)sub_144fcdf80(sub_144eb37f0(v2));
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0 || v3->f0x100_32 != 19) {
        return;
    }
    v4 = 0;
    for (;;) {
        if (v4 >= (uint32_t)sub_144db6280(v1->f0x8_64)) break;
        v5 = (struct s_142133fe0_34 *)sub_144db6390(v2, v4);
        if (v5 == NULL) goto continue_b12;
        v6 = (struct s_142133fe0_35 *)sub_144da10f0(v5->f0x9c_32);
        if (v6 == NULL) goto continue_b12;
        v7 = (struct s_142133fe0_36 *)sub_145203960(v6->f0x650_64, v6->f0x660_64, 76, 1);
        if (v7 != NULL && (v7->f0xd0_32 & 0x1fc0000) == 0x180000) {
            sub_1400d0320(a2, v5, 0);
        }
    continue_b12:
        v4 = v4 + 1;
    }
    return;
}
