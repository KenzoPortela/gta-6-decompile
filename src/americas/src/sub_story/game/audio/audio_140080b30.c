#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140080b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1424e2bd0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"

int32_t sub_140080b30(struct s_140080b30_0 *a1)
{
    struct s_140080b30_32 *v1;
    struct s_140080b30_33 *v2;

    v1 = (struct s_140080b30_32 *)sub_144ef3e20(a1);
    v2 = (struct s_140080b30_33 *)VCALL(a1, 2)(a1);
    if (v2 == NULL || v2->f0x30_8 != 2) {
        if (v1 != NULL) {
            v2 = (struct s_140080b30_33 *)sub_144dd7510(v1->f0x9c_32);
            if (v2 != NULL) {
                return sub_1424e2bd0(*(uint64_u *)(v2->f0x20_64 + 96));
            }
        }
        return 0;
    }
    return sub_1424e2bd0(*(uint64_u *)(v2->f0x20_64 + 96));
}
