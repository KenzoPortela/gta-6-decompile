#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14554d5e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_141cd42c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct s_14554d5e0_0 *sub_14554d5e0(struct s_14554d5e0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v7, v8, v19;
    void *v3, *v5, *v10, *v13, *v15, *v17;
    struct s_14554d5e0_32 *v4;
    uint128_t v6, v12, v14, v16;
    v256_t v9, v11;
    struct s_14554d5e0_33 *v18;

    a1->f0xf001c_32 = 0x3000;
    v1 = (uint32_t)sub_1400f6200(0xc000);
    v2 = (uint64_t)v1 << 3;
    v3 = (void *)sub_144f97130(v2);
    a1->f0x0_64 = (uint64_t)v3;
    memset(v3, 0, v2);
    v4 = (struct s_14554d5e0_32 *)sub_144f97130(32);
    if (v4 != NULL) {
        v5 = (void *)a1 + 8;
        v4->f0x0_64 = (uint64_t)v3;
        v6 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v4->f0x8_64 = (uint64_t)v5;
        v4->f0x10_64 = (uint64_t)v5;
        v4->f0x18_32 = 0x6000;
        v4->f0x1c_32 = v1;
        v7 = 0;
        v8 = 0;
        do {
            v9 = v_shuffle64x4(zext256_64(v7), zext256_64(v7), 0, 0, 0, 0);
            if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v9) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000005ffe, 0x8000000000005ffe)) & 1) != 0) {
                v10 = (void *)a1 + v8;
                *(ptr_u *)(v10 + 8) = v10 + 48;
            }
            v11 = or256(v9, v256(0x3, 0x2, 0x1, 0x0));
            v12 = v_sgt64x2(trunc128_256(v11) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000005ffe, 0x8000000000005ffe));
            if (((uint8_t)((v_shuffle32x4(v12, v12, 2, 2, 2, 2) ^ v6) >> 32) & 1) != 0) {
                v13 = (void *)a1 + v8;
                *(ptr_u *)(v13 + 48) = v13 + 88;
            }
            v14 = extract64_256(v11, 128);
            if (((uint8_t)((v_sgt64x2(v_shuffle64x2(v14, v14, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000005ffe, 0x8000000000005ffe)) ^ v6) >> 64) & 1) != 0) {
                v15 = (void *)a1 + v8;
                *(ptr_u *)(v15 + 88) = v15 + 128;
            }
            v16 = v_sgt64x2(extract128_256(v11, 128) ^ u128(0x8000000000000000, 0x8000000000000000), u128(0x8000000000005ffe, 0x8000000000005ffe));
            if (((uint8_t)((v_shuffle32x4(v16, v16, 2, 2, 2, 2) ^ v6) >> 96) & 1) != 0) {
                v17 = (void *)a1 + v8;
                *(ptr_u *)(v17 + 128) = v17 + 168;
            }
            v7 = v7 + 4;
            v8 = v8 + 160;
        } while (v8 != 0xf0000);
        a1->f0xeffe0_64 = 0;
        memset(v3, 0, v2);
    }
    a1->f0xf0008_64 = (uint64_t)v4;
    v18 = (struct s_14554d5e0_33 *)sub_144f97130(64);
    *(v256_u *)&v18->f0x18_64 = *(v256_u *)v4;
    v18->f0x10_32 = 0;
    v18->f0x8_64 = 0;
    a1->f0xf0010_64 = (uint64_t)v18;
    v18->f0x8_32 = v1;
    v18->f0x0_64 = v18->f0x18_64;
    if (v1 != 0) {
        v19 = 0;
        do {
            *(uint64_u *)(v18->f0x0_64 + (v19 << 3)) = 0;
            v19 = v19 + 1;
        } while (v1 != v19);
    }
    v18->f0x38_8 = 0;
    a1->f0xf0018_32 = v2;
    return a1;
}
