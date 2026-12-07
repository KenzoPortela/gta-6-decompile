#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145596ef0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/peds/peds_1407f4f80.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f9940::vf14(uint32_t a2, void *a3)
{
    uint16_t v1, v5;
    uint64_t v2, v14, v22;
    void *v3, *v6;
    struct s_144ddab50_0 *v4, *v7;
    uint32_t v8;
    v256_t v9, v10, v11, v19, v20, v21;
    uint128_t v12, v13, v15, v16, v17, v18;
    uint8_t local_b8[96];
    uint8_t local_58[88];

    v1 = this->f0xb4_16;
    v2 = this->f0x7e_8;
    if (v1 != 0xffff) {
        v3 = *(ptr_u *)&g_14ab73aa0;
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v4 = (struct s_144ddab50_0 *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v3)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v4 = NULL;
    }
    v5 = this->f0xb6_16;
    if (v5 != 0xffff) {
        v6 = *(ptr_u *)&g_14ab73aa0;
        if (v6 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_144ddab50_0 *)(v5 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(((char *)(v6)) + v2 * 0x8ad0 + 0x8ab8));
        }
    } else {
        v7 = NULL;
    }
    v8 = this->f0x11c_32;
    if (v8 != 1) {
        if (v8 != 0 || v4 == NULL) {
            return 0;
        }
        v9 = *(v256_u *)a3;
        v10 = *(v256_u *)(((char *)(a3)) + 32);
        v11 = *(v256_u *)(((char *)(a3)) + 52);
        v12 = trunc128_256(v11);
        v13 = extract128_256(v11, 128);
        v14 = (uint64_t)local_58;
        v15 = trunc128_256(v10);
        v16 = extract128_256(v10, 128);
        v17 = trunc128_256(v9);
        v18 = extract128_256(v9, 128);
        v7 = v4;
    } else {
        if (v7 == NULL) {
            return 0;
        }
        v19 = *(v256_u *)a3;
        v20 = *(v256_u *)(((char *)(a3)) + 32);
        v21 = *(v256_u *)(((char *)(a3)) + 52);
        v12 = trunc128_256(v21);
        v13 = extract128_256(v21, 128);
        v14 = (uint64_t)local_b8;
        v15 = trunc128_256(v20);
        v16 = extract128_256(v20, 128);
        v17 = trunc128_256(v19);
        v18 = extract128_256(v19, 128);
    }
    *(v256_u *)(v14 + 52) = concat256_128(v13, v12);
    *(v256_u *)(v14 + 32) = concat256_128(v16, v15);
    *(v256_u *)v14 = concat256_128(v18, v17);
    v22 = sub_144ddab50(v7, a2, ((struct s_144ddab50_2 *)(v14)));
    return v22;
}
