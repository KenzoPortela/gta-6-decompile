#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f974a0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_144dac930.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

int32_t sub_141f974a0(struct s_141f974a0_0 *a1, struct s_141f974a0_1 *a2, int32_t a3, void *a4)
{
    struct s_141f974a0_32 *v1;
    struct s_141f974a0_35 *v2;
    uint16_t v3;
    uint64_t v4, v17, v18, v23, v24, v28, v29, v31;
    v256_t v5, v6, v7, v8, v19, v20, v21, v22, v32, v33, v34;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16;
    struct s_141f974a0_33 *v25;
    uint32_t v26;
    void *v27;
    struct s_141f974a0_34 *v30;
    uint32_t local_1c;

    if ((int32_t)a1->f0x1d0_32 > a3) {
        v1 = (struct s_141f974a0_32 *)a2->f0x118_64;
        if (v1 == NULL) {
            v2 = (struct s_141f974a0_35 *)a2->f0x120_64;
            if (v2 == NULL) {
                return 0;
            }
            v3 = v2->f0x24_16;
            v4 = v2->f0x78_64 + ((uint64_t)(a3 - (uint32_t)v3) << 7);
            v5 = *(v256_u *)v4;
            v6 = *(v256_u *)(v4 + 32);
            v7 = *(v256_u *)(v4 + 64);
            v8 = *(v256_u *)(v4 + 96);
            v9 = trunc128_256(v8);
            v10 = extract128_256(v8, 128);
            v11 = trunc128_256(v7);
            v12 = extract128_256(v7, 128);
            v13 = trunc128_256(v6);
            v14 = extract128_256(v6, 128);
            v15 = trunc128_256(v5);
            v16 = extract128_256(v5, 128);
            v17 = v3;
        } else {
            v17 = (uint64_t)(uint32_t)a3 << 7;
            v18 = v1->f0x110_64 + v17;
            v19 = *(v256_u *)v18;
            v20 = *(v256_u *)(v18 + 32);
            v21 = *(v256_u *)(v18 + 64);
            v22 = *(v256_u *)(v18 + 96);
            v9 = trunc128_256(v22);
            v10 = extract128_256(v22, 128);
            v11 = trunc128_256(v21);
            v12 = extract128_256(v21, 128);
            v13 = trunc128_256(v20);
            v14 = extract128_256(v20, 128);
            v15 = trunc128_256(v19);
            v16 = extract128_256(v19, 128);
        }
        *(v256_u *)(a4 + 96) = concat256_128(v10, v9);
        *(v256_u *)(a4 + 64) = concat256_128(v12, v11);
        *(v256_u *)(a4 + 32) = concat256_128(v14, v13);
        *(v256_u *)a4 = concat256_128(v16, v15);
        return (v17 & 0xffffffffffffff00) | 1;
    }
    v23 = sub_144ec90d0(a1, (uint32_t)a3, &local_1c);
    v24 = sub_144dacad0(a1, (uint32_t)v23);
    v25 = (struct s_141f974a0_33 *)a2->f0x488_64;
    for (;;) {
        if (v25 == NULL) {
            v26 = a2->f0x134_32;
            if (v26 == 0) {
                return 0;
            }
            v27 = (void *)a2->f0x138_64;
            v28 = (uint64_t)v26 << 3;
            v29 = 0;
            for (;;) {
                v30 = *(ptr_u *)(v27 + v29);
                if ((uint32_t)v24 == v30->f0x24_16) break;
                v29 = v29 + 8;
                if (v28 == v29) {
                    return 0;
                }
            }
        } else {
            v30 = (struct s_141f974a0_34 *)v25->f0x128_64;
            if (v30 == NULL || (uint32_t)v24 != v30->f0x24_16) goto continue_141f9754c;
        }
        v17 = v30->f0x78_64;
        v31 = v17 + ((uint64_t)local_1c << 7);
        v32 = *(v256_u *)v31;
        v33 = *(v256_u *)(v31 + 32);
        v34 = *(v256_u *)(v31 + 64);
        *(v256_u *)(a4 + 96) = *(v256_u *)(v31 + 96);
        *(v256_u *)(a4 + 64) = v34;
        *(v256_u *)(a4 + 32) = v33;
        *(v256_u *)a4 = v32;
        return (v17 & 0xffffffffffffff00) | 1;
    continue_141f9754c:
        v25 = (struct s_141f974a0_33 *)v25->f0x478_64;
    }
}
