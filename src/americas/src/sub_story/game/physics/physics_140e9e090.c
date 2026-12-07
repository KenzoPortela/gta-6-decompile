#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140e9e090.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/script/script_140e67290.h"
#include "americas/src/sub_story/game/camera/camera_140e9e110.h"
#include "americas/src/sub_story/game/network/network_14571db80.h"

void sub_140e9e090(struct s_140e9e090_0 *a1, struct s_140e67290_1 *a2)
{
    int32_t v1;
    uint64_t v2;

    if (a1->f0x360_32 != 5) {
        if ((uint8_t)sub_140e9e110(a1, a2) == 0) {
            sub_140e67290(a1, a2);
        }
    }
    v1 = *(uint32_u *)(a1->f0x0_64 + 300);
    if (v1 < 1) {
        return;
    }
    v2 = 0;
    do {
        if ((*(uint8_t *)(*(uint64_u *)(a1->f0x0_64 + 304) + v2) & 7) == 5) {
            sub_14571db80(a1->f0x38_64, (uint32_t)v2);
        }
        v2 = v2 + 1;
    } while ((uint64_t)v1 != v2);
    return;
}
