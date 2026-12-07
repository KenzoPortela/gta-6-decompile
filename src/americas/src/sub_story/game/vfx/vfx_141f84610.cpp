#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f84610.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1400.h"
#include "americas/src/sub_story/game/network/network_1400f9df0.h"
#include "americas/src/sub_story/game/audio/audio_140500080.h"
#include "americas/src/sub_story/game/task/ai_1453bc3d0.h"

uint64_t class_1461fb980::vf11()
{
    struct s_141f84610_32 *v1;
    uint32_t v2;
    struct s_141f84610_34 *v3, *v4, *v5, *v6;

    v1 = (struct s_141f84610_32 *)this->f0x20_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (struct s_141f84610_32 *)sub_1453bc3d0(((struct class_1462e6510 *)(v1->f0x340_64)));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (this->f0x28_8 != 0) {
        v2 = 0x3f800000;
    } else {
        v2 = 0;
    }
    v3 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
    sub_1400f9df0(((void *)(*(uint64_u *)v1)), ((void *)(v3->f0x0_64)), v3->f0x30_32, 0x2deefadd, 0x42426856, v2);
    v4 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
    sub_1400f9df0(((void *)(*(uint64_u *)v1)), ((void *)(v4->f0x0_64)), v4->f0x30_32, 0x2deefadd, 0x59f73d2d, this->f0x38_32);
    v5 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
    sub_1400f9df0(((void *)(*(uint64_u *)v1)), ((void *)(v5->f0x0_64)), v5->f0x30_32, 0x2deefadd, 0x625f4c09, this->f0x40_32);
    v6 = ((struct s_140006000_32 *)(*(ptr_u *)(((char *)((void *)v1)) + 8)));
    v1 = (struct s_141f84610_32 *)sub_1400f9df0(((void *)(*(uint64_u *)v1)), ((void *)(v6->f0x0_64)), v6->f0x30_32, 0x2deefadd, 0x92485810, this->f0x2c_32);
    return (uint64_t)v1;
}
