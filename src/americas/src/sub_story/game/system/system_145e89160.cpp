#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145e89160.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14114d4c0.h"
#include "americas/src/sub_story/game/system/system_141944e30.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"

uint64_t class_1466ae8a0::vf138()
{
    struct s_145e89160_32 *v1;
    uint32_t v2;

    v1 = (struct s_145e89160_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_145e89160_32 *)sub_144e24670(v1->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = *(uint32_u *)(((char *)((void *)v1)) + 20);
    if ((v2 >> 19) & 1) {
        *(uint32_u *)(((char *)((void *)v1)) + 20) = v2 & 0xfff7ffff;
        if ((*(uint64_u *)(((char *)((void *)v1)) + 48) | *(uint64_u *)(((char *)((void *)v1)) + 32)) != 0) {
            ((fn_t)*(uint64_u *)(((char *)((void *)v1)) + 56))(((char *)((void *)v1)) + 32, 51);
        }
    }
    return sub_14114d590(((struct s_14114d590_0 *)(v1)), 1);
}
