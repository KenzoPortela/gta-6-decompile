#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145729530.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140a516f0.h"
#include "americas/src/sub_story/game/peds/peds_144633470.h"
#include "americas/src/sub_story/game/physics/physics_144fdafd0.h"

uint64_t class_146661630::vf8(void *a2, struct s_140a516f0_1 *a3)
{
    void *v1;
    v256_t v2, v4;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 48;
    if (v1 != a3) {
        sub_140a410b0(v1, ((struct s_1400016d0_33 *)(a3->f0x0_64)));
        sub_140872980(((char *)((void *)this)) + 56, ((struct s_1400016d0_33 *)(a3->f0x8_64)));
    }
    v2 = *(v256_u *)(((char *)((void *)a3)) + 16);
    *(v256_u *)(((char *)((void *)this)) + 80) = *(v256_u *)(((char *)((void *)a3)) + 32);
    *(v256_u *)(((char *)((void *)this)) + 64) = v2;
    sub_144fdafd0(((struct s_142b7ddb0_1 *)(((char *)((void *)this)) + 112)), ((struct s_142b7ddb0_1 *)(((char *)((void *)a3)) + 64)));
    v3 = a3->f0x5b_32;
    this->f0x88_32 = a3->f0x58_32;
    this->f0x8b_32 = v3;
    v4 = *(v256_u *)(((char *)((void *)a3)) + 107);
    *(v256_u *)(((char *)((void *)this)) + 144) = *(v256_u *)(((char *)((void *)a3)) + 96);
    *(v256_u *)(((char *)((void *)this)) + 155) = v4;
    return ((uint64_t)(sub_14012ae30(((struct class_1466e4b68 *)(((char *)((void *)this)) + 192)), ((struct s_1400028d0_0 *)(((char *)(a2)) + 1664)))));
}
