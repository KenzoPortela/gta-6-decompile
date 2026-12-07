#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14183b920.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/system/system_144379c80.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_145044160.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"

void class_1465e5e40::vf8(uint64_t a2, struct s_14183b920_2 *a3, struct s_140003fc0_0 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint32_t v1, v7;
    uint64_t v2, v4, v9, v10;
    void *v3, *v5, *v8, *v11;
    struct s_14183b920_32 *v6;
    uint8_t local_5e;
    uint8_t local_5d;
    uint8_t local_5c[4];

    v1 = a7;
    v2 = a8;
    v3 = (void *)a6;
    v4 = a5;
    sub_14505bef0(this, a2);
    sub_14505bf00(this, a3);
    sub_14505e8a0(((char *)((void *)this)) + 2448, ((struct class_146696f80 *)(this->f0x880_64)));
    if ((int32_t)a3->f0xc_32 < 1) {
        if ((int32_t)this->f0x34_32 >= 1) {
            local_5e = *(uint8_t *)v3;
            sub_14505c290(((struct s_14001ae10_0 *)(((char *)((void *)this)) + 2240)), ((struct class_146696f80 *)(this->f0x880_64)), a3, v4, ((uint64_t)(&local_5e)), v1, v2);
        }
    } else {
        v5 = ((char *)((void *)this)) + 2240;
        local_5e = *(uint8_t *)v3;
        sub_14505c290(((struct s_14001ae10_0 *)(v5)), ((struct class_146696f80 *)(this->f0x880_64)), a3, v4, ((uint64_t)(&local_5e)), v1, v2);
        v6 = (struct s_14183b920_32 *)class_1465fb960__vf44((struct class_1465fb960 *)((uint64_t)this + 16));
        v7 = v6->f0x4_32;
        if (v7 != 0) {
            v8 = (void *)v6->f0x8_64;
            v9 = (uint64_t)v7 << 2;
            v10 = 0;
            do {
                sub_144df8490(local_5c, *(uint32_u *)(((char *)(v8)) + v10));
                sub_14183baa0(a4, local_5c);
                v10 = v10 + 4;
            } while (v9 != v10);
        }
        v11 = *(ptr_u *)(a3->f0x2b0_64 + 24);
        VCALL(v11, 35)(v11, &local_5d);
        this->f0x980_8 = local_5d;
        sub_14183ba90(((struct s_14001ae10_0 *)(v5)), 0);
    }
    return;
}

void sub_14183ba90(struct s_14183ba90_0 *a1, uint8_t a2)
{
    a1->f0xc1_8 = a2;
    return;
}

void sub_14183baa0(struct s_14183baa0_0 *a1, void *a2)
{
    uint128_t xmm4;
    uint128_t ymm4h;
    void *v1, *v3, *v7, *v13, *v15, *v21;
    uint32_t v2, v4, v8, v10, v29;
    uint64_t v5, v6, v9, v11, v12, v14, v17, v18, v20, v22, v30;
    v256_t v16, v19, v23, v24, v25, v26;
    uint128_t v27, v28;
    uint32_t local_5c;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = *(uint32_u *)a2;
        v5 = v2;
        v3 = v1;
        do {
            v6 = v5 >> 1;
            v7 = ((char *)(v3)) + (v6 << 2);
            v8 = *(uint32_u *)v7;
            v5 = v8 >= v4 ? v6 : ~v6 + v5;
            v3 = (void *)(v8 < v4 ? (uint64_t)v7 + 4 : (uint64_t)v3);
        } while ((int64_t)v5 > 0);
    }
    if ((uint64_t)v3 != (uint64_t)v1 + ((uint64_t)v2 << 2)) {
        if (*(uint32_u *)v3 == *(uint32_u *)a2) {
            return;
        }
        v9 = (uint64_t)v3 - (uint64_t)v1;
        if (v2 == a1->f0x0_32) {
            v10 = v2 >> 1;
            sub_144379c80(a1, (v2 > 1 ? v10 : 1) + v2, v10);
            v1 = (void *)a1->f0x8_64;
            v11 = a1->f0x4_32;
            xmm4 = __clobbered_xmm4;
            ymm4h = __clobbered_ymm4h;
        } else {
            v11 = v2;
        }
        v12 = v11 << 2;
        v13 = ((char *)(v1)) + v12;
        v14 = (uint64_t)(uint32_t)(v9 >> 2) << 2;
        v15 = ((char *)(v1)) + v14;
        if (v1 != NULL) {
            sub_144df8490(v13, *(uint32_u *)(((char *)(v1)) + ((uint64_t)((uint32_t)v11 - 1) << 2)));
        }
        if ((uint64_t)v13 - 4 != (uint64_t)v15) {
            v16 = concat256_128(ymm4h, xmm4);
            v17 = v12 - v14 - 8;
            v18 = ((v17 >> 2) + 8) & 0xfffffffffffffff8;
            v19 = or256(v_lshr64x4(v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0), 2), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v20 = 0;
            v21 = ((char *)(v13)) - 32;
            do {
                v22 = v20 + 8;
                v23 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v19)));
                v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v_eq32x8(v16, v16));
                v26 = v_shl32x8(v_zext16to32x8(pshufb(((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)), u128(0x20008000a, 0x40006000c000e))), 31);
                __unknown("unlifted vpmaskmovd mem=read",   v21,   trunc128_256(v26),   extract128_256(v26, 128),   &v27,   &v28);
                __unknown("unlifted vpmaskmovd mem=rw",   v21,   trunc128_256(v26),   v28,   extract128_256(v26, 128),   v27);
                v20 = v22;
                v21 = ((char *)(v21)) - 32;
            } while (v18 != v20);
        }
        a1->f0x4_32 = a1->f0x4_32 + 1;
        sub_144df8490(&local_5c, *(uint32_u *)a2);
        *(uint32_u *)v15 = local_5c;
    } else {
        if (v2 == a1->f0x0_32) {
            v29 = v2 >> 1;
            sub_144379c80(a1, (v2 > 1 ? v29 : 1) + v2, v29);
            v30 = a1->f0x4_32;
            v1 = (void *)a1->f0x8_64;
        } else {
            v30 = v2;
        }
        a1->f0x4_32 = v30 + 1;
        if (v1 != NULL) {
            sub_144df8490(((char *)(v1)) + ((uint64_t)(uint32_t)v30 << 2), *(uint32_u *)a2); return;
        }
    }
    return;
}
