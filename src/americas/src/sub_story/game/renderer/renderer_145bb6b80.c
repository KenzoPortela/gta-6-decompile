#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bb6b80.h"
#include "americas/src/sub_story/game/camera/camera_14002c860.h"
#include "americas/src/sub_story/game/system/system_140f2cd20.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0d9d0.h"
#include "americas/src/sub_story/game/camera/camera_141b8dd20.h"

void sub_145bb6b80(void *a1, void *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a5;
    if (__builtin_expect(!!(*(uint8_t *)&g_147c260e0 == 1), 0)) {
        sub_141b0d9d0(0);
        a4 = (uint32_t)a4;
    }
    local_48 = *(uint128_t *)a2;
    local_58 = *(uint128_t *)a1;
    sub_145bb6c00(&local_58, &local_48, a3, a4, v1);
    return;
}

void sub_145bb6c00(void *a1, void *a2, uint128_t a3, uint64_t a4, uint8_t a5)
{
    uint64_t v1;

    v1 = (a4 & 0xffffffffffffff00) | a5;
    *(uint32_u *)&g_147c261a4 = 1;
    *(uint128_t *)&g_147c260f0 = v_shuffle32x4(*(uint128_t *)a1, 0x3f800000, 0, 1, 2, 4);
    *(uint128_t *)&g_147c26100 = v_shuffle32x4(*(uint128_t *)a1, a3, 0, 1, 2, 4);
    *(uint128_t *)&g_147c26110 = v_shuffle32x4(*(uint128_t *)a1, 0x41200000, 0, 1, 2, 4);
    *(uint32_u *)&g_147c261d0 = a3;
    *(uint128_t *)&g_147c261c0 = *(uint128_t *)a2;
    sub_141b8dd20(&g_147c260e0, (uint32_t)a4, 1, v1); return;
}
