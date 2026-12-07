#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14586f4b0.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/camera/camera_14043ffa0.h"
#include "americas/src/sub_story/game/network/network_14059d3b0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d360.h"

void sub_14586f4b0(struct s_14586f4b0_0 *a1)
{
    struct s_141b6d360_0 *v1;
    struct s_14586f4b0_32 *v2;
    uint32_t v3, v4;

    v1 = (struct s_141b6d360_0 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    sub_14586f510(v1);
    v2 = (struct s_14586f4b0_32 *)a1->f0x20_64;
    if (v2 != NULL) {
        v3 = atomic_add32((uint64_t)&v2->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v2, 1)(v2);
            v4 = atomic_add32((uint64_t)&v2->f0xc_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 2)(v2);
            }
        }
    }
    *(uint128_u *)&a1->f0x18_64 = 0;
    return;
}

void sub_14586f510(struct s_141b6d360_0 *a1)
{
    sub_141b6d360(a1, 2); return;
}
