#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400579e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/physics/physics_140055660.h"
#include "americas/src/sub_story/game/network/network_145540240.h"

int32_t sub_1400579e0(struct s_1400579e0_0 *a1, uint32_t a2)
{
    struct s_1400579e0_32 *v1;
    struct s_140047dc0_0 *v2;
    uint32_t local_14;

    if (a1 != NULL) {
        v1 = (struct s_1400579e0_32 *)VCALL(a1, 21)(a1);
        if (v1 != NULL) {
            v2 = (struct s_140047dc0_0 *)v1->f0x18_64;
            local_14 = 0xffffffff;
            if ((uint8_t)sub_140047dc0(v2, a2, &local_14) != 0) {
                return sub_145540240(a1, local_14);
            }
        }
    }
    return 0;
}
