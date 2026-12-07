#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_144f680e0.h"
#include "americas/src/sub_story/game/scene/scene_14509df70.h"

void sub_14006abe0(struct s_14006abe0_0 *a1)
{
    struct s_14006abe0_32 *v1;
    uint64_t v2;
    uint64_t local_38;
    uint8_t local_30[32];

    sub_14509df70(a1, 0);
    v1 = (struct s_14006abe0_32 *)a1->f0x100_64;
    v2 = sub_144f680e0(v1->f0x9c_32);
    a1->f0x10c_8 = (a1->f0x10c_8 & 0xbf) | ((uint8_t)v2 << 6);
    if (((a1->f0xa0_32 ^ v1->f0xa0_32) & 0xfffcffff) != 0) {
        *(ptr_u *)local_30 = &local_38;
        *(ptr_u *)&local_30[8] = (void *)sub_1435caee0;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        local_38 = (uint64_t)a1;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(6, local_30);
    }
    return;
}
