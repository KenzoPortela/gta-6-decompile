#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b9c660.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/physics/physics_140340810.h"
#include "americas/src/sub_story/game/audio/audio_141b9c880.h"
#include "americas/src/sub_story/game/renderer/renderer_141b9c8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

int32_t sub_141b9c660(struct s_141b9c660_0 *a1)
{
    int32_t v1, v12, v21;
    uint64_t v2, v5, v6, v10, v13, v16, v19, v24;
    v256_t v3, v7, v8, v9, v11, v14, v15, v17, v18, v20;
    uint32_t v4;
    void *v22, *v23;
    uint64_t local_c0;
    uint8_t local_b8[24];
    uint8_t local_a0[88];

    v1 = (uint32_t)sub_1400f6200(100);
    v2 = ((uint64_t)(uint32_t)v1 + 3) & 0xfffffffffffffffc;
    local_c0 = v1 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v1 << 3;
    v3 = zext256_64((uint64_t)(uint32_t)v1 - 1);
    *(v256_u *)&local_a0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    *(v256_u *)&local_a0[56] = xor256(v_shuffle64x4(v3, v3, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v4 = 0;
    do {
        v5 = local_c0;
        *(uint32_u *)&local_b8[16] = 0;
        *(uint64_u *)&local_b8[8] = 0;
        *(uint64_u *)&local_a0[12] = 0;
        *(uint32_u *)&local_b8[8] = v1;
        v6 = sub_144f97130(v5);
        v7 = *(v256_u *)&local_a0[24];
        v8 = *(v256_u *)&local_a0[56];
        v9 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        *(uint64_u *)local_b8 = v6;
        if (v1 != 0) {
            v10 = 0;
            do {
                v11 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v10), zext256_64(v10), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v7), v8), v_eq32x8(v9, v9));
                __unknown("unlifted vpmaskmovq mem=rw",   v6,   v10,   trunc128_256(v11),   0,   extract128_256(v11, 128),   0);
                v10 = v10 + 4;
            } while (v2 != v10);
        }
        *(uint8_t *)&local_b8[23] = 0;
        v12 = (uint32_t)sub_1400f6200(10);
        *(uint32_u *)&local_a0[8] = v12;
        v13 = sub_144f97130(v12 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v12 << 3);
        v14 = *(v256_u *)&local_a0[24];
        v15 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        *(uint64_u *)local_a0 = v13;
        if (v12 == 0) goto continue_b7;
        v16 = ((uint64_t)(uint32_t)v12 + 3) & 0x1fffffffc;
        v17 = zext256_64((uint64_t)(uint32_t)v12 - 1);
        v18 = xor256(v_shuffle64x4(v17, v17, 0, 0, 0, 0), v14);
        v19 = 0;
        do {
            v20 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v19), zext256_64(v19), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v14), v18), v_eq32x8(v15, v15));
            __unknown("unlifted vpmaskmovq mem=rw",   v13,   v19,   trunc128_256(v20),   0,   extract128_256(v20, 128),   0);
            v19 = v19 + 4;
        } while (v16 != v19);
    continue_b7:
        *(uint8_t *)&local_a0[23] = 0;
        v21 = a1->f0x210_32;
        a1->f0x210_32 = v21 + 1;
        v22 = (void *)a1 + (int64_t)v21 * 48;
        sub_141b9c880(v22);
        sub_141b9c8f0(v22, local_b8);
        v23 = v22 + 24;
        sub_141b9c880(v23);
        sub_141b9c8f0(v23, local_a0);
        sub_141b9c880(local_a0);
        v24 = sub_141b9c880(local_b8);
        v4 = v4 + 1;
    } while (v4 != 11);
    return v24;
}
