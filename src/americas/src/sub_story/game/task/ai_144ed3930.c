#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144ed3930.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_144ed39d0.h"
#include "americas/src/sub_story/game/network/network_145f03fe0.h"

int32_t sub_144ed3930(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    struct s_144ed3930_32 *v4;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(a2 + v2);
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (uint8_t)sub_144ed3980(v4->f0xc_32, v4->f0x10_64));
            v2 = v2 + 8;
            if (v1 == v2) {
                return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
            }
        }
    }
    v3 = 0;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int8_t sub_144ed3980(uint32_t a1, void *a2)
{
    uint8_t local_31;
    uint64_t local_30;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_30;
    *(ptr_u *)&local_28[8] = (void *)sub_145f03fe0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_31 = 0;
    local_30 = (uint64_t)&local_31;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_144ed39d0(a1, a2, local_28, 0);
    return local_31;
}
