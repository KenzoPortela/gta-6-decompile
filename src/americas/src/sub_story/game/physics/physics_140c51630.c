#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140c51630.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140c51680.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

uint64_t sub_140c51630(struct s_140c51630_0 *a1)
{
    uint64_t v1, v2;
    struct s_140c51630_32 *v3;
    struct s_140c51630_33 *v4;
    struct s_140c51630_34 *v5;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_140c51630_32 *)sub_140c51680(local_10);
    if (v3 != NULL) {
        v4 = (struct s_140c51630_33 *)v3->f0x20_64;
        if (v4 != NULL) {
            v5 = (struct s_140c51630_34 *)sub_144e929d0(v4->f0x5c_32);
            if (v5 != NULL) {
                return v5->f0x60_64;
            }
        }
    }
    return 0;
}
