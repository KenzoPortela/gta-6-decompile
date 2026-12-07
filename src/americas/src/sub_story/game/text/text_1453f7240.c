#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_140055dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1453f7240(struct s_1453f7240_0 *a1, uint64_t a2)
{
    void *v1, *v3;
    uint16_t v2;
    uint64_t v4;
    struct s_1453f7240_33 *v5;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = a1->f0x58_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x50_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            if (v5->f0x48_64 == a2) {
                sub_144d9dab0(v1);
                return (void *)v5;
            }
            v4 = v4 + 1;
            if (v2 == v4) {
                v5 = NULL;
                sub_144d9dab0(v1);
                return (void *)v5;
            }
        }
    }
    v5 = NULL;
    sub_144d9dab0(v1);
    return (void *)v5;
}
