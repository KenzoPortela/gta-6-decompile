#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14571a290.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b000.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"

void sub_14571a290(struct s_14571a290_0 *a1, uint64_t a2, uint64_t a3)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint64_t local_68;
    uint8_t local_60[32];

    v1 = a1->f0x2dc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x2e0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        *(ptr_u *)local_88 = local_a8;
        *(ptr_u *)&local_88[8] = (void *)sub_1441ac880;
        *(ptr_u *)&local_88[16] = (void *)sub_1403a85f0;
        *(ptr_u *)local_a8 = v5;
        *(ptr_u *)&local_a8[8] = a1;
        *(uint64_u *)&local_a8[16] = a2;
        *(uint64_u *)&local_a8[24] = a3;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_140242570(local_88);
        if ((int32_t)a1->f0xa0_32 > 4) {
            sub_140073530(local_a8, a1->f0x90_32, a1->f0x94_32);
            *(ptr_u *)local_60 = &local_68;
            *(ptr_u *)&local_60[8] = (void *)sub_140819990;
            *(ptr_u *)&local_60[16] = (void *)sub_1401167b0;
            local_68 = (uint64_t)v5;
            *(ptr_u *)&local_60[24] = (void *)sub_140004380;
            sub_140caa600(local_a8, *(uint32_u *)v5, local_60);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
