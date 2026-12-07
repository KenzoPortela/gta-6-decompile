#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144a476c0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"

uint64_t class_1466ca950::vf45(struct s_144a476c0_1 *a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v7;
    void *v5, *v6;

    v1 = a2->f0xd0_32;
    if ((v1 & 0x7ff) == 391) {
        a2->f0x14d_64 = this->f0x56d_64;
        *(uint128_t *)(((char *)((void *)a2)) + 320) = *(uint128_t *)(((char *)((void *)this)) + 1376);
        v2 = 344;
        v3 = 368;
    } else {
        v4 = (int32_t)(v1 << 21) >> 21;
        if (v4 != 387) {
            return v4;
        }
        v5 = ((char *)((void *)this)) + 1376;
        v6 = ((char *)((void *)a2)) + 352;
        v7 = sub_1451ab600(((struct s_1401013c0_1 *)(v5)), ((struct s_1401013c0_1 *)(v6)), 1.1920929e-7f);
        if ((uint8_t)v7 != 0) {
            return v7;
        }
        a2->f0x16d_64 = this->f0x56d_64;
        *(uint128_t *)v6 = *(uint128_t *)v5;
        v2 = 376;
        v3 = 400;
    }
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)a2)) + v2)), ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 1400)));
    v7 = this->f0x590_64;
    *(uint64_u *)(((char *)((void *)a2)) + v3) = v7;
    return v7;
}
