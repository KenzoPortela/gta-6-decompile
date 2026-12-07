#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14447edd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c682e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

int8_t sub_14447edd0(struct s_14447edd0_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_14447edd0_32 *v2;
    struct s_14447edd0_33 *v3;

    if (a1 != NULL) {
        v1 = a1->f0x9c_32;
        v2 = (struct s_14447edd0_32 *)sub_144da10f0(v1);
        if (v2 != NULL) {
            v3 = (struct s_14447edd0_33 *)sub_144eb7510(v2->f0x650_64, 114);
            if (v3 != NULL) {
                sub_14118cfb0(v1, 4);
                *(uint128_t *)((void *)v3 + 848) = *(uint128_t *)a2;
                v3->f0x624_32 = a3;
                return 1;
            }
        }
    }
    return 0;
}
