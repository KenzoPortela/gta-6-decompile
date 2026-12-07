#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1443412e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/camera/camera_144341380.h"
#include "americas/src/sub_story/game/physics/physics_1451540e0.h"

void sub_1443412e0(struct s_1443412e0_0 *a1)
{
    struct s_1443412e0_32 *v1;
    uint32_t v2;
    uint32_t local_2c;
    uint8_t local_28[32];

    if (((a1 == NULL) | (uint8_t)sub_140a3f400(a1)) == 0) {
        if ((uint8_t)sub_1451540e0(a1->f0x9c_32, 1) == 0) {
            v1 = *(ptr_u *)&g_14abb6918;
            v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
            local_2c = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
            *(ptr_u *)local_28 = &local_2c;
            *(ptr_u *)&local_28[8] = (void *)sub_144341380;
            *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
            *(ptr_u *)&local_28[24] = (void *)sub_140004380;
            sub_1402e5b80(4, local_28);
        }
    }
    return;
}
