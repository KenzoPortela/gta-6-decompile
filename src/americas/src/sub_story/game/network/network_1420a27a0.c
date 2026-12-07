#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a27a0.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0b10.h"

void sub_1420a27a0(uint32_t a1, void *a2)
{
    uint128_t xmm6;
    uint32_t v1, v2, v3, v12, v26, v27;
    uint64_t v4, v5, v6, v9, v16, v19, v21, v24;
    void *v7, *v10, *v11, *v15, *v17, *v18, *v22, *v23;
    uint128_t v8;
    struct s_1420a27a0_32 *v13;
    struct s_1420a27a0_33 *v14;
    uint8_t v20, v25;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = a2 + 8;
    v8 = v_eq32x4(xmm6, xmm6);
    v9 = v5 + 16;
    do {
        v10 = v7 + v9;
        v11 = v10 + 20;
        if (*(uint32_u *)v11 != 0) {
            v12 = 0;
            do {
                v13 = *(ptr_u *)sub_144eb0b10(v10, v12);
                if (v13 == NULL) goto continue_1420a2930;
                v14 = (struct s_1420a27a0_33 *)v13->f0x8_64;
                if (v14 == NULL) goto continue_1420a2930;
                v15 = (void *)v14->f0x0_64;
                v16 = sub_1401cfe60(v15, v14->f0x30_32, 0x103ca38a, 0);
                if (v16 == 0) {
                    v15 = (void *)v14->f0x0_64;
                } else {
                    v17 = (void *)v13->f0x0_64;
                    v18 = v15 + (uint64_t)((uint32_t)((v16 - (uint64_t)v15) >> 2) * 0xaaaaaaab) * 12;
                    v19 = *(uint16_u *)(v18 + 10);
                    v20 = *(uint8_t *)(v18 + 8);
                    if (v20 == 4) {
                        *(uint32_u *)(v17 + (v19 << 2)) = 0xffffffff;
                    } else if (v20 == 3) {
                        *(uint32_u *)(v17 + (v19 << 2) + 4) = 0xffffffff;
                        *(uint32_u *)(v17 + (v19 << 2)) = 0xffffffff;
                    } else {
                        *(uint128_t *)(v17 + (v19 << 2)) = v8;
                        v14 = (struct s_1420a27a0_33 *)v13->f0x8_64;
                        if (v14 == NULL) goto continue_1420a2930;
                        v15 = (void *)v14->f0x0_64;
                    }
                }
                v21 = sub_1401cfe60(v15, v14->f0x30_32, 0x7e58c0a0, 0);
                if (v21 == 0) goto continue_1420a2930;
                v22 = (void *)v13->f0x0_64;
                v23 = v15 + (uint64_t)((uint32_t)((v21 - (uint64_t)v15) >> 2) * 0xaaaaaaab) * 12;
                v24 = *(uint16_u *)(v23 + 10);
                v25 = *(uint8_t *)(v23 + 8);
                if (v25 == 3) {
                    *(uint64_u *)(v22 + (v24 << 2)) = 0xffffffffffffffff;
                } else if (v25 == 4) {
                    *(uint32_u *)(v22 + (v24 << 2)) = 0xffffffff;
                } else {
                    *(uint128_t *)(v22 + (v24 << 2)) = v8;
                }
            continue_1420a2930:
                v26 = v12 + 1;
                v12 = v26;
            } while (v12 < *(uint32_u *)v11);
        }
        if (v2 == v1) {
            v27 = v1;
            goto continue_b28;
        }
        v27 = v2 + 1;
        for (;;) {
            if (v27 >= v1) {
                if (v27 == v1) {
                    v27 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v27 >> 4) * 656 + (v27 & 0xf)))) break;
            v27 = v27 + 1;
        }
    continue_b28:
        v9 = (uint64_t)(v27 >> 4) * 656 + (v27 & 0xf) * 40 + 16;
        v2 = v27;
    } while (v9 != v6);
    return;
}
