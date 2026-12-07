#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14592bed0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14592bed0(uint64_t a1, struct s_14592bee0_0 *a2)
{
    sub_14592bee0(a2); return;
}

void sub_14592bee0(struct s_14592bee0_0 *a1)
{
    uint64_t v1;

    sub_14592bf20(a1->f0x14_32, a1->f0x18_64);
    a1->f0x14_32 = 0;
    v1 = a1->f0x18_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        sub_144d9c130(v1);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_14592bf20(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    void *v3;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            VCALL(v3, 0)(v3, 1);
        }
        v2 = v2 + 8;
        if (v1 == v2) break;
    }
    return;
}
