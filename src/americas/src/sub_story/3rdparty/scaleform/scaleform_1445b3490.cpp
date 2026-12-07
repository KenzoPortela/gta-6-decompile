#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3490.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

int32_t class_146637d70::vf1(uint64_t a2, struct s_1445b3490_2 *a3)
{
    void *v1;
    struct s_1445b3490_35 *v2;
    uint32_t v3;
    uint64_t v4, v5, v7, v10, v19;
    v256_t v6, v8, v9, v11, v12, v13, v15, v18;
    uint128_t v14, v16, v17;
    uint8_t local_88[73];

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_140eb50a0(this))) + 32) + 16) + 16);
    v2 = (struct s_1445b3490_35 *)VCALL(v1, 3)(v1, 1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = a3->f0x20_64;
        *(uint128_u *)&local_88[24] = *(uint128_u *)(((char *)((void *)a3)) + 24);
        v5 = a3->f0x10_64;
        *(uint64_u *)&local_88[16] = v5;
        *(uint64_u *)local_88 = a3->f0x0_64;
        *(uint64_u *)&local_88[8] = a3->f0x8_64;
        *(uint64_u *)&local_88[64] = a3->f0x40_64;
        *(uint128_u *)&local_88[40] = v_fmul32x4(u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd), *(uint128_u *)(((char *)((void *)a3)) + 40));
        *(uint8_t *)&local_88[72] = a3->f0x48_8;
        *(uint8_t *)&local_88[56] = a3->f0x38_8;
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v6 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v7 = (v4 + 7) & 0xfffffffffffffff8;
            v8 = zext256_64(v4 - 1);
            v9 = xor256(v_shuffle64x4(v8, v8, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v10 = 0;
            do {
                v11 = v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0);
                v12 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v11, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v9)));
                v13 = xor256(v_shuffle64x4(v12, v12, 0, 2, 1, 3), v_eq32x8(v6, v6));
                v14 = ((uint128_t)v_truncsats32to16x4(extract128_256(v13, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v13));
                v15 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v14, v14, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v5,   v10,   trunc128_256(v15),   extract128_256(v15, 128),   &v16,   &v17);
                v18 = v_fmul32x8(concat256_128(v16, v17), v256(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
                __unknown("unlifted vmaskmovps mem=rw",   v5,   v10,   trunc128_256(v15),   trunc128_256(v18),   extract128_256(v15, 128),   extract128_256(v18, 128));
                v10 = v10 + 8;
            } while (v7 != v10);
        }
        v19 = VCALL(v2, 3)(v2, local_88);
        if ((uint8_t)v19 != 0) {
            a3->f0x40_64 = *(uint64_u *)&local_88[64];
            a3->f0x48_8 = *(uint8_t *)&local_88[72];
        }
        sub_14503e5c0(v2);
        v3 = v19;
    }
    return v3;
}
