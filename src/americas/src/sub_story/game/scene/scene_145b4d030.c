#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145b4d030.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/stats/stats_1404ed900.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/scene/scene_141d68b50.h"
#include "americas/src/sub_story/game/task/ai_14483ba20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483e080.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_145b4d030(void)
{
    struct class_14651c7e0 *v1;
    uint64_t v2, v4, v6, v8, v10;
    uint8_t v3, v5;
    uint32_t v7;
    void *v9;
    uint8_t local_48[47];
    uint8_t local_19[17];

    sub_141d68b50(0, "road_concrete_seam", 0);
    sub_141d68b50(1, "road_metal_manhole_cover", 0);
    sub_141d68b50(1, "metal_manhole_cover", 0);
    sub_141d68b50(2, "road_reflector", 0);
    sub_141d68b50(4, "road_expansion_joint", 0);
    sub_141d68b50(5, "obj_plastic_speedbump", 0);
    sub_141d68b50(6, "obj_concrete_speedbump", 0);
    sub_141d68b50(7, "road_concrete_stormdrain", 0);
    sub_141d68b50(8, "metal_tread_plate", 0x7ab424d10b8bbbaf);
    v1 = *(ptr_u *)&g_14a9b33c0;
    *(uint64_u *)&local_48[38] = 0x6dd8d4cbdbc7cbc7;
    *(uint8_t *)&local_48[46] = 1;
    v2 = 0;
    v3 = 160;
    do {
        v4 = (uint64_t)local_48 + v2;
        v5 = *(uint8_t *)(v4 + 32) + v3;
        *(uint8_t *)(v4 + 47) = v5;
        v2 = v2 + 1;
        v3 = v3 - 1;
    } while (v2 != 14);
    v6 = v1->vt->vf6(v1, local_19, v5, __noarg, 0xcbc7d4d6cfcbc2d2);
    v7 = *(uint32_u *)&g_149e54234;
    if (v7 != *(uint32_u *)&g_149e54230) {
        v8 = v7;
    } else {
        sub_14166a740(&g_149e54230, (v7 > 1 ? v7 >> 1 : 1) + v7);
        v8 = *(uint32_u *)&g_149e54234;
    }
    v9 = *(ptr_u *)&g_149e54238;
    *(uint32_u *)&g_149e54234 = v8 + 1;
    *(uint64_u *)(v9 + ((uint64_t)(uint32_t)v8 << 3)) = v6;
    if (*(uint8_t *)&local_48[46] == 1) {
        v10 = 0xfffffffffffffff2;
        do {
            *(uint8_t *)(local_48 + v10 + 61) = 0;
            v10 = v10 + 1;
        } while (v10 != 0);
    }
    sub_145b4d1e0();
    *(uint64_u *)&g_149e540a8 = 0xc7435000c7435000;
    *(uint64_u *)&g_149e540b0 = 0x271100002711;
    *(uint64_u *)&g_149e540b8 = 0x4120000041200000;
    return;
}

void sub_145b4d1e0(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v9;
    v256_t v4, v7, v8, v12, v13, v14, v16, v17;
    uint128_t v10, v11, v15;

    v1 = *(uint32_u *)&g_149e54070;
    v2 = *(uint64_u *)&g_149e54080;
    if (v1 <= 31) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(uint64_u *)&g_149e54088;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
        v2 = sub_144f97130(128);
        *(uint64_u *)&g_149e54080 = v2;
        *(uint64_u *)&g_149e54088 = sub_144f97130(512);
        *(uint32_u *)&g_149e54070 = 32;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v4 = concat256_128(ymm5h, xmm5);
    v5 = v1 > 32 ? v1 : 32;
    v6 = (v5 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64(v5 - 1);
    v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v9 = 0;
    v10 = u128(0x300000002, 0x100000000);
    v11 = u128(0x700000006, 0x500000004);
    do {
        v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
        v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
        v14 = xor256(v_shuffle64x4(v13, v13, 0, 2, 1, 3), v_eq32x8(v4, v4));
        v15 = ((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14));
        v16 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v15, v15, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v9,   v2,   v10,   trunc128_256(v16),   v11,   extract128_256(v16, 128));
        v9 = v9 + 8;
        v17 = v_add32x8(concat256_128(v11, v10), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v10 = trunc128_256(v17);
        v11 = extract128_256(v17, 128);
    } while (v6 != v9);
    *(uint32_u *)&g_149e54074 = 0;
    (void)(atomic_xchg32((uint64_t)&g_149e54078, 0));
    return;
}
