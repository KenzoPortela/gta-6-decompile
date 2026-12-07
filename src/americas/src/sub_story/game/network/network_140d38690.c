#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d38690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/network/network_142718fd0.h"
#include "americas/src/sub_story/game/peds/peds_1450af310.h"

void sub_140d38690(struct s_140d38690_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_1450af630(a1->f0x9c_32);
        if (v1 != 0) {
            if ((*(uint64_u *)(v1 + ((uint64_t)(a4 >> 6) << 3) + 224) >> ((uint64_t)a4 & 0x3f)) & 1) {
                sub_140d38700(a2, a1, a3, a4); return;
            }
        }
    }
    return;
}

void sub_140d38700(uint64_t a1, void *a2, uint64_t a3, int32_t a4)
{
    uint8_t local_40[28];
    uint8_t local_20[32];

    if (a4 >= 0) {
        *(uint64_u *)local_40 = a1;
        *(ptr_u *)&local_40[8] = a2;
        *(uint64_u *)&local_40[16] = a3;
        *(uint32_u *)&local_40[24] = a4;
        *(ptr_u *)local_20 = local_40;
        *(ptr_u *)&local_20[8] = (void *)sub_142719ff0;
        *(ptr_u *)&local_20[16] = (void *)sub_1403a85f0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_20);
    }
    return;
}
