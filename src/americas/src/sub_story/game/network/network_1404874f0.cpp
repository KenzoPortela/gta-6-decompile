#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/camera/camera_1452a00c0.h"

void class_146735840::vf0(uint64_t a2, uint64_t a3)
{
    ((struct class_14663e220 *)((struct class_14663e220 *)this))->vf0(a2, a3);
    if (this->f0xf8_64 == 0) {
        return;
    }
    ((fn_t)a3)(a2, ((char *)((void *)this)) + 248); return;
}

void class_14663e220::vf0(uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    sub_1404875a0(((struct s_1400b2080_37 *)(this)), a2, a3);
    v1 = this->f0xe8_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = 0;
        for (;;) {
            sub_140487630(((struct s_140487630_0 *)(this->f0xe0_64 + v2)), a2, a3);
            v2 = v2 + 48;
            v3 = v1 - 1;
            if (v1 == 1) break;
            v1 = v3;
        }
    }
    return;
}

void sub_1404875a0(struct s_1404875a0_0 *a1, uint64_t a2, uint64_t a3)
{
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)a1))->vf0(a2, ((fn_t)(a3)));
    if (a1->f0xd0_64 == 0) {
        return;
    }
    ((fn_t)a3)(a2, ((char *)((void *)a1)) + 208); return;
}

void sub_1404875f0(uint64_t a1, void *a2)
{
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1;
    return;
}

void sub_140487600(struct s_140487600_0 *a1, struct s_140487600_1 *a2)
{
    struct s_140487600_1 *v1, *v2, *v3;

    if ((a2->f0xb_8 & 1) != 0) {
        v1 = (struct s_140487600_1 *)a2->f0x10_64;
        v2 = (struct s_140487600_1 *)a2->f0x18_64;
        v2->f0x10_64 = (uint64_t)v1;
        v1->f0x18_64 = (uint64_t)v2;
        v3 = (struct s_140487600_1 *)a1->f0x10_64;
        a2->f0x18_64 = v3->f0x18_64;
        a2->f0x10_64 = (uint64_t)v3;
        v3->f0x18_64 = (uint64_t)a2;
        a1->f0x10_64 = (uint64_t)a2;
    }
    return;
}

void sub_140487630(struct s_140487630_0 *a1, uint64_t a2, uint64_t a3)
{
    int32_t v1;
    void *v2;

    if (a1->f0x8_64 != 0) {
        ((fn_t)a3)(a2, ((char *)((void *)a1)) + 8);
    }
    v1 = a1->f0x10_32 & 0x1f;
    if (__builtin_expect(!!(v1 - 13 < 2), 0)) {
        if (a1->f0x28_64 == 0) {
            return;
        }
        v2 = ((char *)((void *)a1)) + 40;
    } else {
        if (v1 - 11 >= 2) {
            return;
        }
        if (a1->f0x20_64 == 0) {
            return;
        }
        v2 = ((char *)((void *)a1)) + 32;
    }
    ((fn_t)a3)(a2, v2, a3); return;
}
