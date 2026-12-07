#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1407e8f20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1407e8f20(struct s_1407e8f20_0 *a1)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6, *v7;
    uint32_t v3;

    v1 = a1->f0xb0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 112);
        a1->f0xb0_64 = 0;
    }
    v2 = (void *)a1->f0xa8_64;
    v3 = a1->f0xa4_32;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 4) = 0;
            v7 = v6 + 8;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)v6 = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 96;
        } while (v4 != v5);
        v2 = (void *)a1->f0xa8_64;
    }
    a1->f0xa4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0xa8_64 = 0;
    a1->f0xa0_32 = 0;
    return;
}
