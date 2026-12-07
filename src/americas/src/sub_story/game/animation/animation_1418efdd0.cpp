#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418efdd0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_141226960.h"
#include "americas/src/sub_story/game/network/network_144eb7730.h"

uint64_t class_1465e5ec0::vf6(uint64_t a2, struct s_140006c10_32 *a3, uint32_t a4)
{
    struct s_1418efdd0_32 *v1;
    void *v2;

    v1 = (struct s_1418efdd0_32 *)this->f0x2080_64;
    if (v1 == NULL || this->f0x77e0_64 == 0) {
        return ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf6(__noarg, a3, a4);
    }
    v2 = *(ptr_u *)v1->f0x3b30_64;
    if (*(uint8_t *)(((char *)(v2)) + 122) != 255 || *(uint8_t *)(((char *)(v2)) + 124) != 255) {
        sub_1418efe30(((struct s_1418efe30_0 *)(((char *)((void *)this)) + 8288)));
    }
    return ((struct class_1465e5e40 *)((struct class_1465e5e40 *)this))->vf6(__noarg, a3, a4);
}

void sub_1418efe30(struct s_1418efe30_0 *a1)
{
    void *v1;

    v1 = (void *)(a1->f0x20_64 + 16);
    if (a1->f0x6390_8 == 1) {
        sub_14122a070(((struct class_146696f80 *)(v1)), ((char *)((void *)a1)) + 0x3460, ((char *)((void *)a1)) + 0x3474, ((char *)((void *)a1)) + 0x63a0, ((uint64_t)(((char *)((void *)a1)) + 0x63f0)));
    }
    if (a1->f0x6410_8 == 1) {
        sub_14122a070(((struct class_146696f80 *)(v1)), ((char *)((void *)a1)) + 0x3630, ((char *)((void *)a1)) + 0x3644, ((char *)((void *)a1)) + 0x6420, ((uint64_t)(((char *)((void *)a1)) + 0x6470)));
    }
    return;
}
