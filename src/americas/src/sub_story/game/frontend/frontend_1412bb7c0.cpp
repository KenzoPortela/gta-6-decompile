#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1412bb7c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167c0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_1412bb860.h"

int32_t class_14671a7b0::vf3(struct s_140242850_1 *a2, void *a3)
{
    struct s_1412bb860_0 *v1;
    uint64_t v2;
    uint8_t v3;
    struct s_1412bb7c0_32 *v4;
    uint8_t local_32;
    uint8_t local_31;
    uint64_t local_30;

    v1 = ((struct s_1401167c0_32 *)(*(ptr_u *)&g_14ab5ce10));
    local_31 = 0;
    local_32 = 0;
    if ((uint8_t)sub_1412bb860(v1, this->f0x18_32, &local_31, &local_32) == 0) {
        return 0;
    }
    v2 = this->f0x1c_8;
    v3 = 1;
    sub_140240750(((struct class_1463cd830 *)(a2->f0x18_64)), &local_30, this->f0x10_32, 1, 0);
    v4 = (struct s_1412bb7c0_32 *)local_30;
    if (v4 != NULL) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v4, 6))(v4)   == 5) {
            v3 = v4->f0x10a_8;
            v2 = v4->f0x108_8;
        }
    }
    *(uint8_t *)a3 = v3 & local_32;
    return (v2 & 0xffffffffffffff00) | (uint8_t)((uint8_t)v2 == local_31);
}
