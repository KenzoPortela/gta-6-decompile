#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253a580.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"

int32_t sub_14253a580(uint64_t a1, struct s_14253a580_1 *a2)
{
    struct s_14253a580_33 *v1;
    struct s_14253a580_34 *v2;
    uint32_t v3;

    v1 = *(ptr_u *)(a2->f0x78_64 + 40);
    v2 = (struct s_14253a580_34 *)v1->f0x10_64;
    if (__builtin_expect(!!(v2->f0x30_32 != 2), 0)) {
        v3 = 0;
    } else {
        if ((v2->f0x348_8 & 4) == 0) {
            return sub_140dbe3f0(a2, 0x5af0ae77);
        }
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    }
    return v3;
}
