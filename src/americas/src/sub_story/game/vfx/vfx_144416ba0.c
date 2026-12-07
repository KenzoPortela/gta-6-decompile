#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144416ba0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"

void *sub_144416ba0(void *a1, int32_t a2, uint32_t a3)
{
    struct s_144416ba0_32 *v1;
    struct s_144416ba0_33 *v2;

    v1 = *(ptr_u *)(a1 + ((int64_t)a2 << 3) + 1312);
    if (v1 != NULL) {
        v2 = (struct s_144416ba0_33 *)v1->f0x18_64;
        if (v2 != NULL && v2->f0x8_32 == a3) {
            return (void *)v1;
        }
    }
    return NULL;
}
