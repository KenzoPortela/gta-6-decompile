#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c08f20.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/audio/audio_145103000.h"
#include "americas/src/sub_story/game/audio/audio_145103080.h"

void sub_144c08f20(void *a1, uint32_t a2)
{
    struct s_145103080_0 *v1;
    uint32_t v2;
    struct s_144c08f20_32 *v3;
    struct s_144c08f20_33 *v4;

    v1 = (struct s_145103080_0 *)sub_1409c9040(*(uint64_u *)&g_14ab5cdf8, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144c08f20_32 *)sub_145103000(v1);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_144c08f20_33 *)v3->f0x2f8_64;
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x8_32;
            }
        }
    }
    *(uint32_u *)a1 = v2;
    return;
}
