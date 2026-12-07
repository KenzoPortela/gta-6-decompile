#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1448877a0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_144887900.h"

void sub_1448877a0(struct s_1448877a0_0 *a1)
{
    uint64_t v1;
    uint64_t local_30;
    uint8_t local_28[32];

    v1 = a1->f0x0_64;
    if (v1 != 0) {
        local_30 = v1;
        *(ptr_u *)local_28 = &local_30;
        *(ptr_u *)&local_28[8] = (void *)sub_144887900;
        *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_140242550(local_28);
        a1->f0x0_64 = 0;
    }
    a1->f0x8_8 = 0;
    return;
}
