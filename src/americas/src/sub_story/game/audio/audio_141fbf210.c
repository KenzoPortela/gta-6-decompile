#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbf210.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void sub_141fbf210(struct s_141fbf210_0 *a1, uint32_t a2)
{
    struct s_141fbf210_32 *v1, *v4, *v19, *v21, *v25;
    uint32_t v2, v3, v23;
    uint128_t v5, v9, v15, v17;
    uint64_t v6, v11, v18, v22;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v12;
    struct s_144db9200_0 *v20;
    struct s_141fbf210_33 *v24;

    v1 = (struct s_141fbf210_32 *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = a2 > 32 ? a2 : 32;
    v4 = (struct s_141fbf210_32 *)sub_144d9c140(8, (uint64_t)v3 << 4);
    a1->f0x8_64 = (uint64_t)v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    a1->f0x0_32 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)v4 + 48;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(v1); return;
    }
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    do {
        v20 = (struct s_144db9200_0 *)v19->f0x0_64;
        if (v20 == NULL) goto continue_b16;
        v21 = (struct s_141fbf210_32 *)a1->f0x8_64;
        v22 = sub_144db9200(v20, strlen(v20));
        v23 = a1->f0x0_32 - 1;
        v24 = (void *)v21 + ((uint64_t)((uint32_t)v22 & v23) << 4);
        if (v24->f0x0_64 != 0) {
            v25 = (struct s_141fbf210_32 *)a1->f0x8_64;
            for (;;) {
                v24 = (void *)v25 + ((uint64_t)((uint32_t)(((uint64_t)v24 - (uint64_t)v25 + 16) >> 4) & v23) << 4);
                if (v24->f0x0_64 == 0) break;
            }
        }
        v24->f0x0_64 = v19->f0x0_64;
        v24->f0x8_16 = v19->f0x8_16;
        v19->f0x0_64 = 0;
    continue_b16:
        v19 = (void *)v19 + 16;
    } while ((uint64_t)v19 != v18);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(v1); return;
}
