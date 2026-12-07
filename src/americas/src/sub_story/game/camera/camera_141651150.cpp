#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141651150.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_140309520.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"

uint64_t class_146196cb0::vf6(uint64_t a2, void *a3)
{
    uint64_t v1, v4;
    void *v2, *v5;
    struct s_141651150_32 *v3;

    v1 = this->vt->vf22(this);
    v2 = (void *)(v1 + 8);
    sub_1407e5920(((struct s_1407e5600_0 *)(v2)), (uint32_t)(int16_t)this->f0x14_16);
    v3 = (struct s_141651150_32 *)this->f0x8_64;
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = v3->f0x8_64;
        if (v4 != 0) {
            sub_1416511e0(((struct s_1400db110_32 *)(v2)), v4);
            v3 = (struct s_141651150_32 *)this->f0x8_64;
            sub_1416511d0(((struct class_146393b60 *)(v2)), v3->f0x0_32);
        }
    }
    v5 = *(ptr_u *)a3;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v3 = (struct s_141651150_32 *)VCALL(v5, 4)(v5, 1);
    }
    *(uint64_u *)a3 = v1;
    return (uint64_t)v3;
}

void sub_1416511d0(struct s_1416511d0_0 *a1, uint32_t a2)
{
    a1->f0x8_32 = a2;
    return;
}

void sub_1416511e0(struct s_1416511e0_0 *a1, uint64_t a2)
{
    if (a1->f0x10_64 != a2) {
        a1->f0x20_32 = 0;
        a1->f0x18_64 = 0;
        a1->f0x10_64 = a2;
        a1->f0x24_8 = 0;
    }
    return;
}
