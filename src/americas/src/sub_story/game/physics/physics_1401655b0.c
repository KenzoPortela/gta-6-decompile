#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401655b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/network/network_1404df270.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"

void sub_1401655b0(struct s_1401655b0_0 *a1)
{
    struct s_1401655b0_32 *v1;
    struct s_1401655b0_34 *v2;
    uint32_t local_54;
    uint8_t local_50[56];

    v1 = (struct s_1401655b0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0xc51eb951);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x0_64 == 0) {
        v2 = (struct s_1401655b0_34 *)v1->f0x10_64;
        if (v2 != NULL) {
            sub_144f86dc0(local_50);
            sub_144dd3330(v2->f0x68_32, &local_54);
            sub_144f86e10(local_50, local_54);
            sub_1404df2f0(a1->f0xb0_64, local_50);
        }
    }
    return;
}
