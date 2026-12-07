#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144555330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cd7670.h"
#include "americas/src/sub_story/game/animation/animation_141024b60.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/renderer/renderer_144540a60.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf10.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t sub_144555330(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return sub_144dd9c70(VCALL(a1, 44)(a1), 0x1f4b5116);
}

void sub_144555360(struct s_144555360_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_144555360_32 *v2;
    struct s_144555360_33 *v3;
    struct s_144555360_35 *v4;
    uint64_t v5;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = a1->f0x9c_32;
    v2 = (struct s_144555360_32 *)sub_144ebbf10(v1);
    if (v2 != NULL) {
        v3 = (struct s_144555360_33 *)sub_144555330(sub_14506c3d0(v1));
        if (v3 != NULL) {
            v4 = (struct s_144555360_35 *)sub_144540fe0(*(uint64_u *)(v3->f0x48_64 + 16), a2);
            if (v4 != NULL) {
                sub_1452b3070(local_3d8);
                *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
                v5 = sub_140cd8110(v2->f0x2c4_32, v2->f0x2c8_64, a2);
                *(uint32_u *)&local_3d8[768] = (uint32_t)sub_141024b60((uint32_t)v5);
                sub_141515620(v3, v4->f0xc_64, a1, local_3d8, 0);
                sub_144de1380(local_5e);
            }
        }
    }
    return;
}
