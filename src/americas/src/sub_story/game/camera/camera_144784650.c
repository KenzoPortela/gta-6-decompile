#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144784650.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int8_t sub_144784650(struct s_144784650_0 *a1, struct s_144784650_1 *a2)
{
    void *v1, *v4;
    uint32_t v2, v5;
    uint64_t v3;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_32;
    v3 = (uint64_t)v2 << 2;
    v4 = v1 + v3;
    if (__builtin_expect(!!(v2 == 0), 1)) {
        return v1 != v4;
    }
    v5 = *(uint32_u *)(a2->f0x48_64 + 12);
    do {
        if (*(uint32_u *)v1 == v5) {
            return v1 != v4;
        }
        v1 = v1 + 4;
        v3 = v3 - 4;
    } while (v3 != 0);
    return v4 != v4;
}
