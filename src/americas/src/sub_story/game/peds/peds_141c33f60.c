#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c33f60.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"

void sub_141c33f60(void)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint32_t v1;
    uint64_t v2, v5, v7, v8, v10, v13, v14, v17;
    void *v3, *v4, *v6, *v9, *v11;
    v256_t v12, v15, v16, v20, v21, v22, v24, v25;
    uint128_t v18, v19, v23;

    v1 = *(uint32_u *)&g_147895670;
    v2 = *(uint64_u *)&g_147895680;
    if (v1 <= 511) {
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
        v3 = *(ptr_u *)&g_147895688;
        if (v3 != NULL) {
            v4 = v3 - 8;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                v6 = v3 - 28;
                v7 = (v5 << 3) + (v5 << 5);
                do {
                    sub_144fefc30(v6 + v7);
                    v7 = v7 - 40;
                } while (v7 != 0);
            }
            sub_140108890(v4);
        }
        v2 = sub_144f97130(2048);
        *(uint64_u *)&g_147895680 = v2;
        v8 = sub_144f97130(0x5008);
        if (v8 == 0) {
            v9 = NULL;
        } else {
            *(uint64_u *)v8 = 512;
            v9 = (void *)(v8 + 8);
            v10 = 0;
            do {
                sub_1451e87f0(v9 + v10);
                v11 = (void *)(v8 + v10);
                *(uint64_u *)(v11 + 20) = 0xfffffff;
                *(uint64_u *)(v11 + 32) = 0;
                *(uint8_t *)(v11 + 40) = 0;
                v10 = v10 + 40;
            } while (v10 != 0x5000);
        }
        *(ptr_u *)&g_147895688 = v9;
        *(uint32_u *)&g_147895670 = 512;
        xmm5 = __clobbered_xmm5;
        ymm5h = __clobbered_ymm5h;
    }
    v12 = concat256_128(ymm5h, xmm5);
    v13 = v1 > 512 ? v1 : 512;
    v14 = (v13 + 7) & 0xfffffffffffffff8;
    v15 = zext256_64(v13 - 1);
    v16 = xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v17 = 0;
    v18 = u128(0x300000002, 0x100000000);
    v19 = u128(0x700000006, 0x500000004);
    do {
        v20 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v21 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v20, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16)));
        v22 = xor256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v_eq32x8(v12, v12));
        v23 = ((uint128_t)v_truncsats32to16x4(extract128_256(v22, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v22));
        v24 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v23, v23, 0, 2, 1, 3)), 31);
        __unknown("unlifted vpmaskmovd mem=rw",   v17,   v2,   v18,   trunc128_256(v24),   v19,   extract128_256(v24, 128));
        v17 = v17 + 8;
        v25 = v_add32x8(concat256_128(v19, v18), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
        v18 = trunc128_256(v25);
        v19 = extract128_256(v25, 128);
    } while (v14 != v17);
    *(uint32_u *)&g_147895674 = 0;
    (void)(atomic_xchg32((uint64_t)&g_147895678, 0));
    return;
}
