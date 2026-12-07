#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143102780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/audio/audio_1430f42b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/physics/physics_145445330.h"

void sub_143102780(struct s_143102780_0 *a1)
{
    struct s_1430f6ed0_0 *v1;

    v1 = (struct s_1430f6ed0_0 *)sub_144f8cb60(a1->f0x4_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_1430f6ed0(v1) == 0) {
            sub_145445330(a1, 2000); return;
        }
    }
    return;
}
