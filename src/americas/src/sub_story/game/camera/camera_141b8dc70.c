#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141b8dc70.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/camera/camera_141b8dd20.h"

void sub_141b8dc70(void *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6)
{
    void *v1;

    v1 = (void *)g_147c260e0 + (uint64_t)a4 * 464;
    if (__builtin_expect(!!(*(uint8_t *)v1 == 1), 0)) {
        ((void (*)(FD_ANYARGS))sub_141b0d9d0)(a4, 224);
    }
    sub_141b8dcd0(v1, a1, a2, a3, a5, a6); return;
}

void sub_141b8dcd0(struct s_141b8dcd0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1;
    uint64_t v2;
    uint128_t v3;

    v1 = a6;
    v2 = (a4 & 0xffffffffffffff00) | a5;
    a1->f0xc4_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    v3 = *(uint128_t *)a2;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = v_shuffle32x4(v3, 0x41200000, 0, 1, 2, 4);
    }
    *(uint128_t *)((void *)a1 + 48) = v3;
    sub_141b8dd20(a1, a3, (uint8_t)a4, v2); return;
}
