#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b1c40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"
#include "americas/src/sub_story/game/system/system_1408be6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141902860.h"
#include "americas/src/sub_story/game/renderer/renderer_141d2dbb0.h"
#include "americas/src/sub_story/game/scene/scene_144117600.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145decbe0.h"

int32_t sub_1420b1c40(void)
{
    uint64_t v1, v2, v3, v9;
    v256_t v4, v5, v6, v8;
    uint128_t v7;

    *(uint64_u *)&g_1499ab380 = 127;
    *(uint64_u *)&g_1499ab378 = 0xffffffff00000000;
    *(uint32_u *)&g_1499ab388 = 0;
    *(uint32_u *)&g_1499ab394 = 1000;
    v1 = 0;
    v2 = (uint64_t)&g_1499ab398;
    for (;;) {
        v3 = v1 + 8;
        v4 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
        v5 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v4, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000fa, 0x80000000000000fa, 0x80000000000000fa, 0x80000000000000fa))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v4, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x80000000000000fa, 0x80000000000000fa, 0x80000000000000fa, 0x80000000000000fa))));
        v6 = v_shuffle64x4(v5, v5, 0, 2, 1, 3);
        v7 = ((uint128_t)v_truncsats32to16x4(extract128_256(v6, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v6));
        v8 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v7, v7, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v2,   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   trunc128_256(v8),   u128(0x1ffff0001ffff, 0x1ffff0001ffff),   extract128_256(v8, 128));
        if (v1 != 248) {
            v1 = v3;
            v2 = v2 + 32;
        } else {
            break;
        }
    }
    v9 = *(uint64_u *)&g_14abce390;
    *(ptr_u *)&g_1499ab788 = (void *)sub_145decbe0;
    *(ptr_u *)&g_1499ab7b8 = (void *)sub_145decbf0;
    *(uint32_u *)&g_1499ab780 = 0;
    *(uint32_u *)&g_1499ab810 = 0;
    *(ptr_u *)&g_14abce390 = (void *)&g_1499ab7b8;
    *(ptr_u *)&g_1499ab7c0 = (void *)&g_1499ab788;
    *(uint64_u *)&g_1499ab790 = v9;
    *(uint64_u *)&g_1499ab818 = 127;
    *(uint64_u *)&g_1499ab820 = 127;
    ((struct class_1465a9390 *)((struct class_1465a9390 *)&g_1499f7230))->ctor();
    return atexit(sub_144117600);
}
