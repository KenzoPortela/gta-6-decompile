#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424da940.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_1424da940(struct s_1424da940_0 *a1, uint32_t a2)
{
    struct s_1424da940_32 *v1;
    struct s_1424da940_33 *v2;
    struct s_1424da940_34 *v3;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1424da940_32 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (v1->f0x74_32 > a2) {
            v2 = *(ptr_u *)(v1->f0x78_64 + ((uint64_t)a2 << 3));
            if (v2 != NULL) {
                v3 = (struct s_1424da940_34 *)v2->f0x58_64;
                return sub_145309330(v3->f0xc_32, v3->f0x10_64);
            }
        }
    }
    return 0;
}
