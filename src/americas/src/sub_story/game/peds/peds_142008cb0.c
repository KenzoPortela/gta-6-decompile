#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142008cb0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c4eb90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142008cb0(struct s_142008cb0_0 *a1, uint32_t a2)
{
    struct s_142008cb0_32 *v1, *v4, *v25, *v28;
    uint32_t v2, v3, v26, v27, v29, v30;
    uint128_t v5, v9;
    uint64_t v6, v11, v15, v16, v18, v20, v21, v24, v33, v35;
    v256_t v7, v8, v10, v13, v14, v17, v19, v22, v23;
    void *v12, *v32, *v34;
    struct s_142008cb0_33 *v31;

    v1 = (struct s_142008cb0_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_142008cb0_32 *)sub_144d9c140(8, (uint64_t)v3 << 5);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 7) & 0xfffffffffffffff8;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)v4 + 224;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v16 = v_truncsats32to16x4((((uint128_t)v15 << 64) | v15) ^ v5);
        if (((uint8_t)v16 & 1) != 0) {
            *(uint32_u *)(v12 - 224) = 0x3fffff;
        }
        if (((uint8_t)(v16 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 192) = 0x3fffff;
        }
        v17 = concat256_128(u128(0x700000006, 0x500000004), v_truncsats32to16x8(v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10)));
        v18 = v_truncsats32to16x4(extract128_256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), 128) ^ v5);
        if (((uint8_t)v18 & 1) != 0) {
            *(uint32_u *)(v12 - 160) = 0x3fffff;
        }
        if (((uint8_t)(v18 >> 16) & 1) != 0) {
            *(uint32_u *)(v12 - 128) = 0x3fffff;
        }
        v19 = or256(v13, v256(0x7, 0x6, 0x5, 0x4));
        v20 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000), v9));
        v21 = v_truncsats32to16x4((((uint128_t)v20 << 64) | v20) ^ v5);
        if (((uint8_t)(v21 >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 96) = 0x3fffff;
        }
        if (((uint8_t)(v21 >> 48) & 1) != 0) {
            *(uint32_u *)(v12 - 64) = 0x3fffff;
        }
        v22 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v23 = concat256_128(v_truncsats32to16x8(v22), u128(0x700000006, 0x500000004));
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle64x4(v23, v23, 0, 2, 1, 3), 128) ^ v5) >> 32) & 1) != 0) {
            *(uint32_u *)(v12 - 32) = 0x3fffff;
        }
        if (((uint8_t)(v_truncsats32to16x4(extract128_256(v_shuffle16x16(v22, v22, 0, 1, 2, 3, 4, 5, 4, 6, 8, 9, 10, 11, 12, 13, 12, 14), 128) ^ v5) >> 48) & 1) != 0) {
            *(uint32_u *)v12 = 0x3fffff;
        }
        v11 = v11 + 8;
        v12 = v12 + 256;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v24 = ((uint64_t)v2 << 5) + (uint64_t)v1;
    v25 = v1;
    do {
        v26 = v25->f0x0_32;
        v27 = v26 & 0x3fffff;
        if (v27 == 0x3fffff) goto continue_b25;
        v28 = (struct s_142008cb0_32 *)a1->f0x8_64;
        v29 = a1->f0x0_32 - 1;
        v30 = v27 & v29;
        v31 = (void *)v28 + (v30 << 5);
        if ((~v31->f0x0_32 & 0x3fffff) != 0) {
            v32 = (void *)v28 + 32;
            v33 = v30;
            for (;;) {
                v33 = (uint32_t)(((v33 << 5) + (uint64_t)v32 - (uint64_t)v28) >> 5) & v29;
                v31 = (void *)v28 + (v33 << 5);
                if ((~v31->f0x0_32 & 0x3fffff) == 0) break;
            }
        }
        v31->f0x0_32 = v26;
        v31->f0x8_32 = v25->f0x8_32;
        v34 = (void *)v31 + 16;
        *(uint128_u *)v34 = 0;
        sub_140c4eb90(v34, (void *)v25 + 16);
        v25->f0x14_32 = 0;
        v35 = v25->f0x18_64;
        if (v35 != 0) {
            sub_144d9c130(v35);
        }
        v25->f0x10_32 = 0;
        v25->f0x18_64 = 0;
        v25->f0x0_32 = 0x3fffff;
    continue_b25:
        v25 = (void *)v25 + 32;
    } while ((uint64_t)v25 != v24);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
