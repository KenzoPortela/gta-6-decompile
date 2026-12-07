#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1456a68b0.h"
#include "americas/src/sub_story/game/camera/camera_1437cfbc0.h"

void sub_1456a68b0(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    void *v2;
    struct s_1456a68b0_32 *v4;

    v1 = a5;
    v2 = a1 + (uint64_t)a2 * 24;
    v3 = *(uint32_u *)(v2 + 328);
    if (__builtin_expect(!!(v3 == 0), 1)) {
        return;
    }
    v4 = *(ptr_u *)(*(uint64_u *)(v2 + 320) + ((uint64_t)(a3 % v3) << 3));
    if (v4 == NULL) {
        return;
    }
    while (v4->f0x0_32 != a3) {
        v4 = (struct s_1456a68b0_32 *)v4->f0x28_64;
        if (v4 == NULL) {
            return;
        }
    }
    sub_1437d3010((void *)v4 + 8, a3, a4, v1); return;
}
