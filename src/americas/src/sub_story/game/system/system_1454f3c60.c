#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f3c60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/script/script_14021fd30.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/script/script_140890e50.h"
#include "americas/src/sub_story/game/peds/peds_145405380.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1454f3c60(struct s_1454f3c60_0 *a1, uint64_t a2)
{
    uint64_t r12;
    struct s_1454f3c60_33 *v1;
    uint64_t v2, v3, v7, v8, v12, v13, v17, v18, v19, v20, v23, v24, v25;
    uint32_t v4, v9, v10, v15;
    void *v5, *v6, *v14, *v16, *v22, *v26;
    struct s_1454f3c60_34 *v11;
    uint16_t v21;

    v1 = (struct s_1454f3c60_33 *)a1->f0x8_64;
    v2 = (uint64_t)(uint16_t)a2 * 360;
    v3 = v1->f0x18_64 + v2;
    v4 = *(uint32_u *)(v3 + 212);
    if (v4 != 0) {
        v5 = *(ptr_u *)(v3 + 216);
        v6 = v5 + ((uint64_t)v4 << 3);
        for (;;) {
            v7 = *(uint64_u *)v5;
            if (v7 != 0) {
                if (v1->f0x14_32 != 0) {
                    v8 = (r12 & 0xffffffffffff0000) | 1;
                    for (;;) {
                        v9 = v8 - 1;
                        if ((uint64_t)(uint16_t)v9 * 360 + v1->f0x18_64 == v7) {
                            sub_1454f3c60(a1, v9);
                            v1 = (struct s_1454f3c60_33 *)a1->f0x8_64;
                        }
                        r12 = (uint32_t)v8 + 1;
                        if (v1->f0x14_32 > (uint16_t)v8) {
                            v8 = r12;
                        } else {
                            break;
                        }
                    }
                }
            }
            v5 = v5 + 8;
            a2 = (uint32_t)a2;
            if (v5 == v6) break;
        }
    }
    v10 = v1->f0x34_32;
    if (v10 != 0) {
        v11 = (struct s_1454f3c60_34 *)v1->f0x38_64;
        v12 = (uint64_t)v10 * 272;
        do {
            if (v11->f0x40_64 == *(uint64_u *)(a1->f0x8_64 + 24) + v2) {
                ((uint128_t (*)(FD_ANYARGS))sub_140892300)(v11, 0x89bdd2b5,   &v13);
                a2 = (uint32_t)v13;
            }
            v11 = (void *)v11 + 272;
            v12 = v12 - 272;
        } while (v12 != 0);
        v1 = (struct s_1454f3c60_33 *)a1->f0x8_64;
    }
    v14 = (void *)v1->f0x28_64;
    v15 = v1->f0x24_32;
    if (v15 == 0) {
        v16 = v14;
    } else {
        v17 = (uint64_t)v15 << 1;
        v18 = v17 - 2;
        v19 = 0;
        for (;;) {
            v16 = v14 + v19;
            if (*(uint16_u *)v16 == (uint16_t)a2) break;
            v19 = v19 + 2;
            if (v17 == v19) goto L_b18;
        }
        if (v18 != v19) {
            v20 = v19 + 2;
            do {
                v21 = *(uint16_u *)(v14 + v20);
                if (v21 != (uint16_t)a2) {
                    *(uint16_u *)v16 = v21;
                    v16 = v16 + 2;
                }
                v20 = v20 + 2;
            } while (v17 != v20);
        }
    }
    v22 = v14 + ((uint64_t)v15 << 1);
    if (v16 != v22) {
        v1->f0x24_32 = v15 - (uint32_t)(((uint64_t)v22 - (uint64_t)v16) >> 1);
    }
L_b18:
    sub_145405e00(v1->f0x18_64 + v2);
    v23 = *(uint64_u *)(a1->f0x8_64 + 24) + v2;
    *(uint64_u *)(v23 + 8) = v23 + 16;
    *(uint64_u *)v23 = 2;
    *(uint64_u *)(v23 + 104) = v23 + 112;
    *(uint64_u *)(v23 + 96) = 6;
    *(v256_u *)(v23 + 208) = v256(0, 0, 0, 0);
    *(v256_u *)(v23 + 240) = v256(0, 0, 0, 0);
    *(uint64_u *)(v23 + 272) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v25 = *(uint64_u *)v24;
    if (v25 == 0) {
        *(uint32_u *)(v23 + 280) = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v25 = *(uint64_u *)v24;
    }
    if (v25 == 0) {
        *(uint32_u *)(v23 + 284) = 0;
    }
    *(uint64_u *)(v23 + 288) = 0xffffffff0001ffff;
    *(uint64_u *)((void *)(v23 + 288) + 8) = 0x1ffffffffffff;
    *(uint64_u *)(v23 + 304) = 0xffffffff00000000;
    *(uint64_u *)(v23 + 328) = 0x3f80000000000000;
    *(uint32_u *)(v23 + 352) = 0;
    *(uint128_u *)(v23 + 336) = 0;
    *(uint8_t *)(v23 + 356) = 6;
    v26 = (void *)(v23 + 357);
    *(uint8_t *)v26 = (*(uint8_t *)v26 & 0xe0) | 8;
    *(uint128_u *)(v23 + 312) = 0;
    return;
}
