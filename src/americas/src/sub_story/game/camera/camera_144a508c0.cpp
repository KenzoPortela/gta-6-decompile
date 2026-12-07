#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a508c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/camera/camera_144a50430.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

struct class_1466cbc60 *class_1466cbc60::vf4()
{
    struct s_144a508c0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7, v12;
    void *v9, *v13, *v16;
    struct class_1466cbc60 *v10;
    v256_t v11;
    uint8_t v14, v15;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466cbc60 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466cbc60 *)(v10))->ctor(((struct s_14001b020_1 *)(((char *)((void *)this)) + 596)), this->f0x298_32, this->f0x15e_16);
            v11 = *(v256_u *)(((char *)((void *)this)) + 400);
            *(v256_u *)(((char *)((void *)v10)) + 416) = *(v256_u *)(((char *)((void *)this)) + 416);
            *(v256_u *)(((char *)((void *)v10)) + 400) = v11;
            sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)v10)) + 448)), ((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 448)));
            v12 = this->f0x1db_32;
            *(uint32_u *)(((char *)((void *)v10)) + 472) = this->f0x1d8_32;
            *(uint32_u *)(((char *)((void *)v10)) + 475) = v12;
            v13 = ((char *)((void *)v10)) + 1033;
            v14 = (*(uint8_t *)v13 & 0xfb) | (this->f0x409_8 & 4);
            *(uint8_t *)v13 = v14;
            *(uint32_u *)(((char *)((void *)v10)) + 488) = this->f0x1e8_32;
            *(uint64_u *)(((char *)((void *)v10)) + 480) = this->f0x1e0_64;
            *(uint64_u *)(((char *)((void *)v10)) + 492) = this->f0x1ec_64;
            *(uint32_u *)(((char *)((void *)v10)) + 500) = this->f0x1f4_32;
            *(uint64_u *)(((char *)((void *)v10)) + 1020) = this->f0x3fc_64;
            *(uint32_u *)(((char *)((void *)v10)) + 1028) = this->f0x404_32;
            v15 = (v14 & 0xbf) | (this->f0x409_8 & 0x40);
            *(uint8_t *)v13 = v15;
            if ((void *)v10 != this) {
                *(uint64_u *)(((char *)((void *)v10)) + 688) = this->f0x2b0_64;
                *(uint64_u *)(((char *)((void *)v10)) + 696) = this->f0x2b8_64;
            }
            *(uint8_t *)v13 = (v15 & 0x7f) | (this->f0x409_8 & 0x80);
            *(uint32_u *)(((char *)((void *)v10)) + 1016) = this->f0x3f8_32;
            v16 = ((char *)((void *)v10)) + 1034;
            *(uint8_t *)v16 = (*(uint8_t *)v16 & 0xef) | (this->f0x40a_8 & 0x10);
            *(uint64_u *)(((char *)((void *)v10)) + 1000) = this->f0x3e8_64;
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
