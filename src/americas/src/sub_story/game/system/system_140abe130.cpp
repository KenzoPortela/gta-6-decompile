#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140abe130.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abdfd0.h"

struct s_14002b5a0_0 *class_1465addd0::vf29(uint64_t a2, uint64_t a3, struct class_146719db0 *a4)
{
    struct s_140abe130_16 *v1;
    v256_t v2;

    v1 = (struct s_140abe130_16 *)this->f0x270_64;
    if (v1 != NULL) {
        a4->f0x10_32 = v1->f0x10_32;
        a4->f0x8_64 = v1->f0x8_64;
        v2 = *(v256_u *)(((char *)((void *)v1)) + 44);
        *(v256_u *)(((char *)((void *)a4)) + 32) = *(v256_u *)(((char *)((void *)v1)) + 32);
        *(v256_u *)(((char *)((void *)a4)) + 44) = v2;
    }
    return v1;
}
