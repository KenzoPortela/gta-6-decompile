#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142bd3270.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/camera/camera_142bd3350.h"
#include "americas/src/sub_story/game/physics/physics_1447b3270.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_142bd3270(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1447b3270_0 *v3;
    void *v4;
    uint8_t local_79;
    uint64_t local_78;
    uint8_t local_70[32];
    uint8_t local_50[40];

    local_79 = 1;
    v1 = VCALL(a2, 36)(a2);
    if (v1 != 0) {
        v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a95df40 + 192);
        if (v2 != 255) {
            v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
            local_78 = (uint64_t)v3;
            if (v3 != NULL) {
                v4 = a1 + 296;
                sub_140004b40(v4);
                *(ptr_u *)local_50 = &local_78;
                *(uint64_u *)&local_50[8] = a3;
                *(ptr_u *)&local_50[16] = a1;
                *(ptr_u *)&local_50[24] = a2;
                *(ptr_u *)&local_50[32] = &local_79;
                *(ptr_u *)local_70 = local_50;
                *(ptr_u *)&local_70[8] = (void *)sub_142bd3350;
                *(ptr_u *)&local_70[16] = (void *)sub_1422e66b0;
                *(ptr_u *)&local_70[24] = (void *)sub_140004380;
                sub_1447b3270(v3, local_70, 1);
                sub_144d9dab0(v4);
            }
        }
    }
    return;
}
