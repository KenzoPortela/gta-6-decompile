#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143d56330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a68fc0.h"
#include "americas/src/sub_story/game/audio/audio_144ee6e90.h"
#include "americas/src/sub_story/game/audio/audio_144f85650.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"

void sub_143d56330(struct s_143d56330_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t v2, v5;
    uint8_t v3;
    uint64_t v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint64_u *)(v1 + 224) != 0 || a1->f0x1e0_8 != 14) {
        return;
    }
    v2 = a1->f0x40_32;
    v3 = a1->f0x1e2_8;
    v4 = (a2 & 0xffffffffffffff00) | v3;
    if ((uint8_t)sub_144f85650(v2, v3) == 0) {
        v5 = *(uint32_u *)(v1 + 156);
        if ((uint8_t)sub_144ee7290(v5) == 0) {
            if ((uint8_t)sub_145044990(v5) == 0) {
                sub_144a77780(v1, v4); return;
            }
        }
    }
    return;
}
