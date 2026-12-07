#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1800.h"

uint64_t class_14635be00__vf19(uint64_t a1, struct s_142ce1760_1 *a2)
{
    uint64_t v1, v6;
    uint32_t v2, v4, v5;
    struct s_142ce1760_32 *v3;
    uint64_t local_28;
    uint8_t local_20[32];

    v1 = a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0 || (v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        v1 = v4;
    } else {
        v6 = v3->f0x0_64;
        if (v6 == 0) {
            v1 = v4;
        } else {
            local_28 = v6 + v4 * v3->f0x8_32;
            *(ptr_u *)local_20 = &local_28;
            *(ptr_u *)&local_20[8] = (void *)sub_142ce1800;
            *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_20[24] = (void *)sub_140004380;
            v1 = sub_1402e5b80(4, local_20);
        }
    }
    return v1;
}
