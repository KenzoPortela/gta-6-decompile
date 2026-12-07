#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b2c900.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/network/network_141b2c990.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/animation/animation_144f666d0.h"

void sub_141b2c900(struct s_141b2c900_0 *a1, uint8_t a2)
{
    void *v1, *v2;
    struct s_141b2c990_0 *v3;
    struct s_141b2c900_32 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = v1 + 156;
    if ((uint8_t)sub_144f666d0(*(uint32_u *)v2) != 0) {
        sub_141b2c990(v1, a2, 1);
    }
    if (*(uint8_t *)(v1 + 48) != 3) {
        return;
    }
    v3 = (struct s_141b2c990_0 *)sub_144e58980(*(uint32_u *)v2);
    if (v3 != NULL) {
        sub_141b2c990(v3, a2, 1);
    }
    if ((a1->f0x84_8 & 2) != 0) {
        v4 = (struct s_141b2c900_32 *)sub_144e371c0(*(uint32_u *)v2);
        if (v4 != NULL) {
            v4->f0x64_8 = (v4->f0x64_8 & 0xfd) | (a2 << 1);
        }
    }
    return;
}
