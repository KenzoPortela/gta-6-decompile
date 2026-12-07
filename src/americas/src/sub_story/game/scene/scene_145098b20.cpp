#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145098b20.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

uint64_t class_1466e1a50::vf1()
{
    void *v1, *v4, *v6;
    uint64_t v2;
    struct s_145098b20_32 *v3, *v5;

    if (this->f0x30_8 != 0) {
        v1 = ((char *)((void *)this)) + 24;
    } else {
        v1 = (void *)this->f0x8_64;
    }
    v2 = ((uint64_t)this->f0x24_32 << 3) + this->f0x28_64;
    while (v2 != this->f0x28_64) {
        v2 = v2 - 8;
        v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
        v4 = *(ptr_u *)(*(uint64_u *)(v3->f0x10_64 + ((uint64_t)(v3->f0xc_32 - 1) << 3)) + 8);
        v1 = (void *)VCALL(v4, 12)(v4);
        if ((uint8_t)(uint64_t)v1 != 0) {
            v5 = ((struct s_14004cb50_0 *)(*(ptr_u *)v2));
            v6 = *(ptr_u *)*(uint64_u *)(v5->f0x10_64 + ((uint64_t)(v5->f0xc_32 - 1) << 3));
            return VCALL(v6, 4)(v6);
        }
    }
    return (uint64_t)v1;
}
