#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14135a670.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/network/network_1403db950.h"
#include "americas/src/sub_story/game/camera/camera_1436308f0.h"

void sub_14135a670(struct s_14135a670_0 *a1, uint64_t a2)
{
    void *v1;

    a1->f0x28_64 = a2;
    sub_14135a6c0(a1->f0x14_32, ((void *)(a1->f0x18_64)));
    v1 = (void *)a1->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 18)(v1, a2); return;
}

void sub_14135a6c0(uint32_t a1, void *a2)
{
    uint64_t r8;
    uint64_t v1, v2;
    struct s_14135a6c0_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = ((struct s_14004cb50_0 *)(*(ptr_u *)(((char *)(a2)) + v2)));
            sub_14135a7a0(v3->f0xc_32, ((void *)(v3->f0x10_64)), r8);
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return;
}

void class_146480a10::vf18(uint64_t a2)
{
    void *v1, *v3;
    struct s_14135a710_32 *v2;

    ((struct class_14647c600 *)((struct class_14647c600 *)this))->vf18(a2);
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 18)(v1, a2);
    }
    v2 = (struct s_14135a710_32 *)this->f0x60_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_143631120(v2->f0x1c_32, ((void *)(v2->f0x20_64)), a2);
    }
    v3 = (void *)this->f0x70_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        VCALL(v3, 18)(v3, a2); return;
    }
    return;
}

void class_14647c600::vf18(uint64_t a2)
{
    struct s_14135a780_32 *v1;

    this->f0x10_64 = a2;
    v1 = (struct s_14135a780_32 *)this->f0x20_64;
    sub_14135a7a0(v1->f0xc_32, ((void *)(v1->f0x10_64)), a2); return;
}

void sub_14135a7a0(uint32_t a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(((char *)(a2)) + v2);
        if (v3 != NULL) {
            VCALL(v3, 5)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
