#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141da76e0.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/scene/scene_141da7b20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

struct s_141da76e0_0 *sub_141da76e0(struct s_141da76e0_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v4, v25;
    uint64_t v5, v9, v10, v17, v26, v30, v31, v38;
    int32_t v6, v24, v27;
    v256_t v7, v11, v12, v14, v19, v20, v21, v23, v28, v32, v33, v35, v40, v41, v42, v44;
    uint128_t v8, v13, v15, v16, v18, v22, v29, v34, v36, v37, v39, v43;

    v1 = (void *)a1 + 80;
    *(v256_u *)&a1->f0x30_64 = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x20_32 = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x30_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x68_64 = (uint64_t)&a1->f0x30_64;
    a1->f0x70_8 = 0;
    *(uint128_u *)v1 = 0;
    a1->f0x60_32 = 0;
    *(uint128_u *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    a1->f0x78_64 = (uint64_t)&a1->f0x78_64;
    a1->f0xb0_64 = (uint64_t)&a1->f0x78_64;
    a1->f0xb8_8 = 0;
    v2 = (void *)a1 + 152;
    *(uint128_u *)v2 = 0;
    a1->f0xa8_32 = 0;
    *(v256_u *)((void *)a1 + 288) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 224) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 256) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 312) = v256(0, 0, 0, 0);
    a1->f0x160_64 = 127;
    a1->f0x158_64 = 0xffffffff00000000;
    a1->f0x168_32 = 0;
    a1->f0x174_32 = 1000;
    v3 = *(uint32_u *)(*(uint64_u *)&g_1474558f8 + 12);
    v4 = v3 * 24;
    a1->f0x3c_32 = v4;
    v5 = sub_144d9c140(8, v4);
    v6 = v3 - 1;
    a1->f0x48_64 = v5;
    a1->f0x40_64 = v5;
    if ((int32_t)v3 >= 2) {
        v7 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v8 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v9 = (v3 + 2) >> 2;
        v10 = (v9 << 5) + (v9 << 6);
        v11 = zext256_64((uint64_t)(uint32_t)v6 - 1);
        v12 = v_shuffle64x4(v11, v11, 0, 0, 0, 0);
        v13 = trunc128_256(v12) ^ u128(0x8000000000000000, 0x8000000000000000);
        v14 = xor256(v12, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v15 = u128(0x1, 0x0);
        v16 = u128(0x3, 0x2);
        v17 = 0;
        do {
            v18 = v_sgt64x2(v15 ^ u128(0x8000000000000000, 0x8000000000000000), v13);
            v19 = concat256_128(v16, v15);
            v20 = v_sub64x4(v19, v_eq32x8(v7, v7));
            if (((uint8_t)~(uint32_t)v18 & 1) != 0) {
                *(uint64_u *)(v5 + v17) = v5 + trunc64_256(v20) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(v18, v18, 2, 2, 2, 2) ^ v8) >> 32) & 1) != 0) {
                *(uint64_u *)(v5 + v17 + 24) = v5 + extract64_256(v20, 64) * 24;
            }
            v21 = v_sgt64x4(xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14);
            v22 = extract64_256(v21, 128);
            if (((uint8_t)((v_shuffle64x2(v22, v22, 0, 0) ^ v8) >> 64) & 1) != 0) {
                *(uint64_u *)(v5 + v17 + 48) = v5 + extract64_256(v20, 128) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v21, 128), extract128_256(v21, 128), 2, 2, 2, 2) ^ v8) >> 96) & 1) != 0) {
                *(uint64_u *)(v5 + v17 + 72) = v5 + extract64_256(v20, 192) * 24;
            }
            v23 = v_add64x4(v19, v256(0x4, 0x4, 0x4, 0x4));
            v17 = v17 + 96;
            v15 = trunc128_256(v23);
            v16 = extract128_256(v23, 128);
        } while (v10 != v17);
    }
    *(uint64_u *)(v5 + (int64_t)v6 * 24) = 0;
    sub_141da7b20(v1, v3, 0);
    if (a1->f0x20_32 < v3) {
        sub_145761eb0((void *)a1 + 32, v3);
    }
    v24 = *(uint32_u *)(*(uint64_u *)&g_1474558f0 + 12);
    v25 = v24 * 24;
    a1->f0x84_32 = v25;
    v26 = sub_144d9c140(8, v25);
    v27 = v24 - 1;
    a1->f0x90_64 = v26;
    a1->f0x88_64 = v26;
    if (v24 >= 2) {
        v28 = concat256_128(__clobbered_ymm3h, __clobbered_xmm3);
        v29 = v_eq32x4(__clobbered_xmm4, __clobbered_xmm4);
        v30 = (uint32_t)(v24 + 2) >> 2;
        v31 = (v30 << 5) + (v30 << 6);
        v32 = zext256_64((uint64_t)(uint32_t)v27 - 1);
        v33 = v_shuffle64x4(v32, v32, 0, 0, 0, 0);
        v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
        v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v36 = u128(0x1, 0x0);
        v37 = u128(0x3, 0x2);
        v38 = 0;
        do {
            v39 = v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
            v40 = concat256_128(v37, v36);
            v41 = v_sub64x4(v40, v_eq32x8(v28, v28));
            if (((uint8_t)~(uint32_t)v39 & 1) != 0) {
                *(uint64_u *)(v26 + v38) = v26 + trunc64_256(v41) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(v39, v39, 2, 2, 2, 2) ^ v29) >> 32) & 1) != 0) {
                *(uint64_u *)(v26 + v38 + 24) = v26 + extract64_256(v41, 64) * 24;
            }
            v42 = v_sgt64x4(xor256(v40, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
            v43 = extract64_256(v42, 128);
            if (((uint8_t)((v_shuffle64x2(v43, v43, 0, 0) ^ v29) >> 64) & 1) != 0) {
                *(uint64_u *)(v26 + v38 + 48) = v26 + extract64_256(v41, 128) * 24;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v42, 128), extract128_256(v42, 128), 2, 2, 2, 2) ^ v29) >> 96) & 1) != 0) {
                *(uint64_u *)(v26 + v38 + 72) = v26 + extract64_256(v41, 192) * 24;
            }
            v44 = v_add64x4(v40, v256(0x4, 0x4, 0x4, 0x4));
            v38 = v38 + 96;
            v36 = trunc128_256(v44);
            v37 = extract128_256(v44, 128);
        } while (v31 != v38);
    }
    *(uint64_u *)(v26 + (int64_t)v27 * 24) = 0;
    sub_141da7b20(v2, (uint32_t)v24, 0);
    return a1;
}
