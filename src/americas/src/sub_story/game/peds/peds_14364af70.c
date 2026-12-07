#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364af70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/network/network_14079f5f0.h"
#include "americas/src/sub_story/game/network/network_140d604b0.h"

uint64_t sub_14364af70(uint64_t a1, struct s_14364af70_1 *a2, uint32_t a3)
{
    struct s_14364af70_32 *v1;
    void *v2, *v3, *v6;
    struct s_14364af70_33 *v4;
    struct s_14364af70_34 *v5;

    v1 = *(ptr_u *)&g_14a952388;
    v2 = (void *)sub_1400ff260(v1->f0x80_64, v1->f0x88_16, a3);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)VCALL(v2, 9)(v2, a2->f0x20_64);
    if (v3 != NULL) {
        v4 = (struct s_14364af70_33 *)sub_140d604b0(v3);
        if (v4 == NULL) {
            return (uint64_t)v3;
        }
        v5 = *(ptr_u *)&g_14a952388;
        v6 = (void *)sub_1400ff260(v5->f0x80_64, v5->f0x88_16, v4->f0x8_32);
        if (v6 != NULL) {
            return VCALL(v6, 9)(v6, a2->f0x20_64);
        }
    }
    return 0;
}
