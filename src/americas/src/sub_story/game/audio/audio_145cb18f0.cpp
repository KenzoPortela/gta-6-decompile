#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145cb18f0.h"
#include "americas/src/sub_story/game/scene/scene_140f130f0.h"
#include "americas/src/sub_story/game/audio/audio_14196b830.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/audio/audio_145892c70.h"

void sub_145cb18f0(void)
{
    struct s_145cb18f0_32 *v1;
    struct class_1465f7400 *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_145cb18f0_32 *)sub_140f13750();
    v2 = (struct class_1465f7400 *)sub_144f97130(1856);
    if (v2 != NULL) {
        ((struct class_1465f7400 *)(v2))->ctor(1);
    }
    sub_14196b920(((struct s_14007ee40_0 *)(v1)), 0, ((struct class_1465fa390 *)(v2)), 1);
    if (v1->f0x7d0_32 != 0) {
        v3 = 0;
        v4 = 1;
        for (;;) {
            sub_1452715f0(v1->f0x7d4_32, 0, v3 + 916, 0);
            if (v1->f0x7d0_32 > v4) {
                v3 = v4;
                v4 = v4 + 1;
            } else {
                break;
            }
        }
    }
    return;
}
