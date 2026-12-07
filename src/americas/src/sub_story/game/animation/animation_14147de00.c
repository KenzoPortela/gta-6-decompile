#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14147de00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140fad9a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14147de00(uint32_t a1, struct s_14147de00_1 *a2, struct s_14147de00_2 *a3, struct s_140fae400_2 *a4)
{
    uint32_t v1, v5, v6, v7, v9, v10, v11, v12, v15, v16, v19, v20, v21, v22, v23, v25, v31, v32;
    struct s_14147de00_33 *v2;
    void *v3, *v8, *v13, *v17, *v24;
    uint64_t v4, v27, v28, v29, v30, v33;
    uint128_t v14, v18;
    struct s_14147de00_34 *v26;
    v256_t v34;
    uint8_t v35;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[56];
    uint8_t local_78[56];

    v1 = a3->f0xc_32;
    if (v1 == 0) {
        return 1;
    }
    v2 = (struct s_14147de00_33 *)a3->f0x10_64;
    v3 = (void *)*(uint64_t __seg_gs *)0x58;
    local_d0 = (uint64_t)v2 + (uint64_t)v1 * 40;
    v4 = *(uint64_u *)v3;
    local_d8 = (uint64_t)a2;
    local_e0 = v4 + 5192;
    v5 = a1;
    do {
        v6 = v2->f0x0_32;
        v7 = a2->f0x20_32;
        if (v7 == 0) {
            v8 = NULL;
        } else {
            v9 = v7 - 1;
            v10 = ((v6 >> 16) ^ v6) * 0x85ebca6b;
            v11 = ((v10 >> 13) ^ v10) * 0xc2b2ae35;
            v12 = (v11 >> 16) ^ v11;
            v13 = (void *)a2->f0x28_64;
            v14 = (uint8_t)v12 & 0x7f;
            v15 = v12 >> 7;
            for (;;) {
                v16 = v15 & v9;
                v17 = v13 + (uint64_t)v16 * 144;
                v18 = *(uint128_t *)v17;
                v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v19 != 0) {
                    v20 = (uint16_t)v19;
                    do {
                        v21 = ctz32(v20);
                        if (*(uint32_u *)(v17 + ((uint64_t)v21 << 3) + 16) != v6) goto continue_14147ded5;
                        v22 = (v16 << 4) | v21;
                        if (v22 == -1) {
                            v8 = NULL;
                            goto L_b12;
                        }
                        v8 = *(ptr_u *)(a2->f0x18_64 + ((uint64_t)*(uint32_u *)(v13 + (uint64_t)(v22 >> 4) * 144 + ((uint64_t)(v21 & 0xf) << 3) + 20) << 3));
                        goto L_b12;
                    continue_14147ded5:
                        v23 = (v20 - 1) & v20;
                        v20 = v23;
                    } while (v20 != 0);
                }
                if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                v15 = v16 + 1;
            }
            v8 = NULL;
        }
    L_b12:
        v24 = (void *)sub_140fae400(v6, a2, a4);
        if (v24 == NULL) goto continue_b29;
        v25 = v2->f0x1c_32;
        if (v25 == 0) goto continue_b29;
        v26 = (struct s_14147de00_34 *)v2->f0x20_64;
        v27 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 6);
        do {
            if (!((v5 >> (v26->f0x4_32 & 0x1f)) & 1)) goto continue_b28;
            *(uint64_u *)&local_b8[32] = 0;
            *(v256_u *)local_b8 = v256(0, 0, 0, 0);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v28 = *(uint64_u *)local_e0;
            if (v28 == 0) {
                *(uint64_u *)&local_b8[40] = 0;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v28 = *(uint64_u *)local_e0;
            }
            if (v28 == 0) {
                *(uint64_u *)&local_b8[48] = 0;
            }
            if (v8 == NULL) {
                v29 = 0;
            } else {
                v29 = VCALL(v8, 1)(v8);
            }
            v30 = VCALL(v24, 1)(v24);
            v31 = v2->f0xc_32;
            v32 = v26->f0x0_32;
            *(uint64_u *)local_c8 = v2->f0x10_64;
            *(uint32_u *)&local_c8[8] = v31;
            v33 = sub_140faebe0(local_c8, v32, v8, v24, local_b8, v29, v30);
            v5 = v5;
            a2 = (struct s_14147de00_1 *)local_d8;
            if ((uint8_t)v33 == 0) goto continue_b28;
            v34 = *(v256_u *)local_b8;
            *(uint64_u *)&local_78[32] = *(uint64_u *)&local_b8[32];
            *(v256_u *)local_78 = v34;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v35 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_78[40] = *(uint64_u *)&local_b8[40];
                if (v35 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)&local_78[40] = *(uint64_u *)&local_b8[40];
            }
            *(uint64_u *)&local_78[48] = *(uint64_u *)&local_b8[48];
            sub_140fae0d0(local_78, v26, __noarg);
        continue_b28:
            v26 = (void *)v26 + 80;
            v27 = v27 - 80;
        } while (v27 != 0);
    continue_b29:
        v2 = (void *)v2 + 40;
    } while ((uint64_t)v2 != local_d0);
    return 1;
}
