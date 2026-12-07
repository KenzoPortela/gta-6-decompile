#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145445330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/network/network_1409ea760.h"
#include "americas/src/sub_story/game/physics/physics_1409ea770.h"
#include "americas/src/sub_story/game/audio/audio_1409ea7e0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"

void sub_145445330(struct s_145445330_0 *a1, uint32_t a2)
{
    struct s_1409ea7e0_0 *v1;

    v1 = (struct s_1409ea7e0_0 *)sub_144f8cb60(a1->f0x4_32);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1409ea760(v1);
        sub_1409ea770(a1, a2); return;
    }
    return;
}
