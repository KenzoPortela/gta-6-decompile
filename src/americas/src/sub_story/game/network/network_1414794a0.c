#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414794a0.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/camera/camera_140807870.h"

void sub_1414794a0(struct s_1414794a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v4;
    uint64_t v2, v3, v7;
    void *v5, *v8, *v9, *v10, *v11;
    struct s_1414794a0_32 *v6;

    v1 = a1->f0x14_32;
    if (v1 <= a2) {
        return;
    }
    v2 = a2;
    v3 = 0;
    v4 = v1;
    do {
        v5 = (void *)a1->f0x18_64;
        v6 = *(ptr_u *)(v5 + (v3 << 3));
        if (__builtin_expect(!!(v6->f0x90_32 == 3), 0)) {
            sub_141479530(v6, *(uint64_u *)(v5 + (v2 << 3)));
            v4 = a1->f0x14_32;
        }
        v3 = v3 + 1;
    } while (v3 < v4);
    v7 = v2 << 3;
    sub_140807af0(*(uint64_u *)(a1->f0x18_64 + v7));
    v8 = (void *)a1->f0x18_64;
    v9 = *(ptr_u *)(v8 + v7);
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
        v8 = (void *)a1->f0x18_64;
    }
    v10 = v8 + v7;
    v11 = v10 + 8;
    memmove(v10, v11, v8 + ((uint64_t)a1->f0x14_32 << 3) - (uint64_t)v11);
    a1->f0x14_32 = a1->f0x14_32 - 1;
    return;
}

void sub_141479530(struct s_141479530_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0xb0_64 == a2), 0)) {
        a1->f0xb0_64 = 0;
        a1->f0x310_8 = 1;
        a1->f0x360_8 = 1;
        a1->f0x3b0_8 = 1;
    }
    if (a1->f0xb8_64 == a2) {
        a1->f0xb8_64 = 0;
        a1->f0x220_8 = 1;
        a1->f0x270_8 = 1;
        a1->f0x2c0_8 = 1;
    }
    return;
}
