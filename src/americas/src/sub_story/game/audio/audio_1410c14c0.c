#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410c14c0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"

uint64_t sub_1410c14c0(void *a1)
{
    struct s_1410c14c0_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_8;
            v1 = *(ptr_u *)a1;
        }
    }
    return sub_1410c1550(v3 + 8, v1->f0x8_64);
}

uint64_t sub_1410c1550(struct s_1410c1550_0 *a1, struct s_1410c1550_1 *a2)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1, v19, v20;
    uint64_t v2, v4, v9, v17, v21;
    v256_t v3, v5, v6, v7, v10, v11, v14, v16;
    uint128_t v8, v12, v13, v15;
    void *v18;
    struct s_1410c1550_32 *v22;

    v1 = a1->f0xac_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = a1->f0xb0_64;
        v3 = concat256_128(ymm5h, xmm5);
        v4 = ((uint64_t)v1 + 3) & 0xfffffffffffffffc;
        v5 = zext256_64((uint64_t)v1 - 1);
        v6 = v_shuffle64x4(zext256_64((uint64_t)a2), zext256_64((uint64_t)a2), 0, 0, 0, 0);
        v7 = xor256(v_shuffle64x4(v5, v5, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v8 = 0;
        v9 = 0;
        for (;;) {
            v10 = v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v7);
            v11 = xor256(v10, v_eq32x8(v3, v3));
            __unknown("unlifted vpmaskmovq mem=read",   v2,   v9,   trunc128_256(v11),   extract128_256(v11, 128),   &v12,   &v13);
            v9 = v9 + 4;
            v14 = v_eq64x4(concat256_128(v12, v13), v6);
            v15 = v8 | (((uint128_t)v_truncsats32to16x4(extract128_256(v14, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v14)));
            if (v4 != v9) {
                v8 = v15;
            } else {
                break;
            }
        }
        v16 = xor256(v10, v_eq32x8(v6, v6));
        if ((v_shl32x4(v_select32x4(((uint128_t)v_truncsats32to16x4(extract128_256(v16, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v16)), v15, v8), 31) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            return v2;
        }
    }
    if (v1 != a1->f0xa8_32) {
        v17 = v1;
        v18 = (void *)a1->f0xb0_64;
    } else {
        v19 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v18 = (void *)sub_144d9c140(8, (uint64_t)v19 << 3);
        v20 = a1->f0xac_32;
        if (__builtin_expect(!!(v20 != 0), 0)) {
            memcpy(v18, a1->f0xb0_64, (uint64_t)v20 << 3);
        }
        v21 = a1->f0xb0_64;
        if (__builtin_expect(!!(v21 != 0), 0)) {
            sub_144d9c130(v21);
        }
        a1->f0xb0_64 = (uint64_t)v18;
        a1->f0xa8_32 = v19;
        v17 = a1->f0xac_32;
    }
    a1->f0xac_32 = v17 + 1;
    *(ptr_u *)(v18 + ((uint64_t)(uint32_t)v17 << 3)) = a2;
    v22 = (struct s_1410c1550_32 *)a1->f0x98_64;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_144e586e0)(v22->f0x28_64, __noarg);
    if (v2 == 0) {
        return v2;
    }
    a2->f0x0_64 = (uint64_t)v22;
    a2->f0x8_32 = 1;
    return v2;
}
