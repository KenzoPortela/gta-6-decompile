#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141918240.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_14183b920.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"
#include "americas/src/sub_story/game/network/network_141919bd0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void class_1465e5ec0::vf5(uint64_t a2, struct s_14183b920_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2;
    struct s_141918240_32 *v3;
    void *v4;
    uint8_t local_9;

    v1 = a6;
    v2 = a7;
    local_9 = *(uint8_t *)a5;
    class_1465e5e40__vf5((struct class_1465e5e40 *)this, ((void *)(a2)), a3, ((void *)(a4)), ((uint64_t)(&local_9)), v1, v2);
    v3 = (struct s_141918240_32 *)this->f0x2080_64;
    if (v3 != NULL && this->f0x77e0_64 != 0) {
        v4 = *(ptr_u *)v3->f0x3b30_64;
        if (*(uint8_t *)(((char *)(v4)) + 122) != 255 || *(uint8_t *)(((char *)(v4)) + 124) != 255) {
            sub_1419182d0(((struct s_1418efe30_0 *)(((char *)((void *)this)) + 8288))); return;
        }
    }
    return;
}

void sub_1419182d0(struct s_1419182d0_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x20_64 + 16);
    if (a1->f0x6390_8 == 1) {
        sub_14191cdc0(((struct class_146696f80 *)(v1)), ((char *)((void *)a1)) + 0x3460, ((char *)((void *)a1)) + 0x3474, ((char *)((void *)a1)) + 0x63a0, ((uint64_t)(((char *)((void *)a1)) + 0x63f0)));
    }
    if (a1->f0x6410_8 == 1) {
        sub_14191cdc0(((struct class_146696f80 *)(v1)), ((char *)((void *)a1)) + 0x3630, ((char *)((void *)a1)) + 0x3644, ((char *)((void *)a1)) + 0x6420, ((uint64_t)(((char *)((void *)a1)) + 0x6470)));
    }
    return;
}
