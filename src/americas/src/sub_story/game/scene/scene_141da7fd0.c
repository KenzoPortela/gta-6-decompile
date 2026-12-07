#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da7fd0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"

void sub_141da7fd0(struct s_141da7fd0_0 *a1)
{
    uint64_t v1, v5;
    uint128_t v2, v3;
    void *v4;
    v256_t v6, v7, v8, v9, v10, v11, v12, v13;

    v1 = 0;
    v2 = u128(0x12800000129, 0x12a0000012b);
    v3 = u128(0x12400000125, 0x12600000127);
    v4 = (void *)a1 + 1768;
    for (;;) {
        v5 = v1 + 8;
        v6 = v_shuffle64x4(zext256_64(v1), zext256_64(v1), 0, 0, 0, 0);
        v7 = concat256_128(v_truncsats32to16x8(v_slt64x4(xor256(or256(v6, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000012c, 0x800000000000012c, 0x800000000000012c, 0x800000000000012c))), v_truncsats32to16x8(v_slt64x4(xor256(or256(v6, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v256(0x800000000000012c, 0x800000000000012c, 0x800000000000012c, 0x800000000000012c))));
        v8 = v_shuffle64x4(v7, v7, 0, 2, 1, 3);
        v9 = concat256_128(v3, v2);
        v10 = v_shuffle32x8(v9, v9, 3, 2, 1, 0, 7, 6, 5, 4);
        v11 = v_add32x8(v9, v256(0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8, 0xfffffff8fffffff8));
        v12 = v_shuffle64x4(v10, v10, 2, 3, 0, 1);
        v13 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v8, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v8)), u128(0x20008000a, 0x40006000c000e))), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v4,   trunc128_256(v13),   trunc128_256(v12),   extract128_256(v13, 128),   extract128_256(v12, 128));
        if (v1 != 296) {
            v1 = v5;
            v2 = trunc128_256(v11);
            v3 = extract128_256(v11, 128);
            v4 = v4 - 32;
        } else {
            break;
        }
    }
    memset(a1, 0, 600);
    a1->f0x708_16 = 300;
    *(ptr_u *)&g_147ed0448 = a1;
    return;
}
