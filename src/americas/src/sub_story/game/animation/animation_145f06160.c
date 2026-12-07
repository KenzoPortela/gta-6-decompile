#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145f06160.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/physics/physics_1453e6220.h"

void sub_145f06160(void *a1, uint8_t a2, void *a3)
{
    struct s_145f06160_32 *v1;
    uint128_t v2, v5;
    void *v3, *v4;

    v1 = *(ptr_u *)a1;
    if (a2 != 0) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x10_64;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v4 = *(ptr_u *)v3;
            v2 = VTCALL(v4, 1)(v3, v4, v1);
            v1 = *(ptr_u *)a1;
        } else {
            v2 = v1->f0x0_32;
        }
    }
    ((void (*)(FD_ANYARGS))sub_1453e6220)(a1 + 8, *(uint32_u *)a3, v2, v1->f0x4_32, 0,   &v5);
    *(uint32_u *)a3 = v5;
    return;
}
