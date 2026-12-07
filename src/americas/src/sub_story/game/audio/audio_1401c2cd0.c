#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1401c2cd0.h"
#include "americas/src/sub_story/game/audio/audio_1401784d0.h"
#include "americas/src/sub_story/game/audio/audio_1419ecd00.h"
#include "americas/src/sub_story/game/weapons/weapons_143e0a770.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"

void sub_1401c2cd0(struct s_1401c2cd0_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v3, v5, v6, v8, v9, v12, v13, v19, v26, v28, v39, v41;
    struct s_1401c2cd0_39 *v2, *v38;
    uint128_t v4, v40;
    void *v7, *v18, *v34;
    uint8_t v10, v11;
    uint32_t v14, v16, v20, v22, v23, v24, v25, v27, v30, v33, v35, v36, v37;
    struct s_1401c2cd0_35 *v15;
    struct s_143e1c2f0_1 *v17;
    bool v21;
    struct s_1401c2cd0_38 *v29, *v32;
    struct s_1401c2cd0_37 *v31;
    uint8_t local_e8[32];
    uint8_t local_c8[80];
    uint8_t local_78[48];

    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4084;
    *(uint32_u *)v1 = a3;
    if (a3 == 0) {
        do {
        } while (((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(a1->f0x0_64 + 16)))(a1->f0x8_64, a1->f0x10_64)   == 0);
        v2 = (struct s_1401c2cd0_39 *)a1->f0x10_64;
        v3 = v2->f0x3a48_64 + v2->f0x3a50_64;
        v4 = v_add64x2(*(uint128_u *)&v2->f0x3a20_64, *(uint128_u *)((void *)v2 + 0x3a30));
        v5 = (uint64_t)v_add64x2(v4, v_shuffle32x4(v4, v4, 2, 3, 2, 3)) + v2->f0x3a40_64;
        *(v256_u *)((void *)v2 + 0x3a38) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v2 + 0x3a28) = v256(0, 0, 0, 0);
        v2->f0x3a20_64 = v3 + v5;
        *(uint32_u *)v1 = 0;
    } else {
        *(uint64_u *)&local_c8[24] = v1;
        *(uint32_u *)local_c8 = 0;
        *(uint64_u *)&local_c8[8] = sub_1419ecd00();
        v6 = a3;
        v7 = a2 + 8;
        *(ptr_u *)&local_c8[40] = a2;
        v8 = v6 * 88;
        *(ptr_u *)&local_c8[48] = a2 + 88;
        *(ptr_u *)&local_c8[72] = v7;
        *(uint64_u *)&local_c8[64] = v6;
        *(uint64_u *)&local_c8[32] = v8;
        v9 = 0;
        for (;;) {
            v10 = ((uint8_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)(a1->f0x0_64 + 16)))(a1->f0x8_64, a1->f0x10_64);
            v11 = (uint8_t)v9 | v10;
            v12 = (v9 & 0xffffffffffffff00) | v11;
            if ((v11 & 1) == 0) goto continue_b29;
            if (v10 != 0) {
                v13 = 0;
                v14 = 1;
                v15 = NULL;
                do {
                    v16 = *(uint32_u *)(*(uint64_u *)(a2 + v13 + 48) + 16);
                    v15 = (struct s_1401c2cd0_35 *)(v14 < v16 ? (uint64_t)v7 + v13 : (uint64_t)v15);
                    v13 = v13 + 88;
                    v14 = v14 <= v16 ? v16 : v14;
                } while (v8 != v13);
                if (v15 == NULL) break;
                v17 = (struct s_143e1c2f0_1 *)sub_143e1c290(v15->f0x28_64);
                if (v17 == NULL) break;
                sub_143e1c2f0(a1->f0x8_64, v17);
            }
            if (*(uint64_u *)(a1->f0x8_64 + 16) < 3) goto continue_b29;
            v18 = *(ptr_u *)&local_c8[48];
            v19 = 0;
            v20 = 0;
            do {
                if (*(uint64_u *)(a1->f0x8_64 + 16) == 0) break;
                v21 = *(uint32_u *)v18 == 0;
                *(uint8_t *)(local_e8 + v19 + 50) = v21;
                v19 = v19 + 1;
                v20 = v20 + v21;
                v18 = v18 + 88;
            } while (v6 != v19);
            if (v20 == 0) goto continue_b29;
            *(uint64_u *)&local_c8[56] = v12;
            *(v256_u *)&local_78[16] = v256(0, 0, 0, 0);
            *(v256_u *)local_78 = v256(0, 0, 0, 0);
            v22 = *(uint32_u *)(a1->f0x8_64 + 16);
            v23 = v22 > 3 ? v22 >> 2 : v22 - 1;
            v24 = v22 - v23;
            v25 = v24 / (v24 < v20 ? v24 : v20);
            v26 = 0;
            v27 = 0;
            while (*(uint64_u *)(a1->f0x8_64 + 16) > v23) {
                if (*(uint8_t *)(local_e8 + v26 + 50) != 1) goto continue_b25;
                v28 = v26 * 88 + (uint64_t)v7;
                v29 = NULL;
                v30 = 0;
                for (;;) {
                    v31 = (struct s_1401c2cd0_37 *)a1->f0x8_64;
                    if (v23 >= v31->f0x10_32) {
                        v32 = v29;
                        break;
                    }
                    v32 = (struct s_1401c2cd0_38 *)sub_143e1c390(v31);
                    if (v29 != NULL) {
                        v32->f0x8_64 = (uint64_t)v29;
                    }
                    v33 = v30 + 1;
                    if (v33 >= v25) break;
                    v29 = v32;
                    v30 = v33;
                }
                sub_143e1c2f0(*(uint64_u *)(v28 + 40), v32);
                v34 = (void *)(v28 + 80);
                v35 = atomic_cas32((uint64_t)v34, 0, 1);
                *(ptr_u *)v28 = (void *)sub_143e1c320;
                *(uint16_u *)(v28 + 12) = 4096;
                *(uint32_u *)(v28 + 8) = 0;
                *(uint64_u *)(v28 + 16) = v28;
                v7 = *(ptr_u *)&local_c8[72];
                *(ptr_u *)(v28 + 24) = local_c8;
                *(uint64_u *)(local_e8 + ((int64_t)(int32_t)v27 << 3) + 112) = v28;
                v6 = *(uint64_u *)&local_c8[64];
                v27 = v27 + 1;
            continue_b25:
                v26 = v26 + 1;
                if (v26 == v6) break;
            }
            if (v27 != 0) {
                v36 = atomic_add32((uint64_t)local_c8, v27);
                sub_144da40e0(local_78, v27);
            }
            v12 = *(uint64_u *)&local_c8[56];
            a2 = *(ptr_u *)&local_c8[40];
            v8 = *(uint64_u *)&local_c8[32];
        continue_b29:
            v9 = (v12 & 0xffffffffffffff00) | ((uint8_t)v12 ^ 1);
        }
        if (*(uint32_u *)local_c8 != 0) {
            v37 = atomic_add32((uint64_t)local_c8, 0x80000000);
            if (v37 != 0) {
                sub_1401784d0(*(uint64_u *)&local_c8[8]);
            }
            *(uint32_u *)local_c8 = 0;
        }
        v38 = (struct s_1401c2cd0_39 *)a1->f0x10_64;
        v39 = v38->f0x3a48_64 + v38->f0x3a50_64;
        v40 = v_add64x2(*(uint128_u *)&v38->f0x3a20_64, *(uint128_u *)((void *)v38 + 0x3a30));
        v41 = (uint64_t)v_add64x2(v40, v_shuffle32x4(v40, v40, 2, 3, 2, 3)) + v38->f0x3a40_64;
        *(v256_u *)((void *)v38 + 0x3a38) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v38 + 0x3a28) = v256(0, 0, 0, 0);
        v38->f0x3a20_64 = v39 + v41;
        *(uint32_u *)*(uint64_u *)&local_c8[24] = 0;
        CloseHandle(*(uint64_u *)&local_c8[8]);
    }
    return;
}
