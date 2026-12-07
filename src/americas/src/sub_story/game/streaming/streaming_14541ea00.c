#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14541ea00.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdb30.h"
#include "americas/src/sub_story/game/audio/audio_14092ecb0.h"

void sub_14541ea00(struct s_14541ea00_0 *a1)
{
    uint32_t v1, v2, v31, v33;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v34;
    uint64_t v30, v35;
    uint16_t v32;
    uint8_t local_110[20];
    uint8_t local_f8[32];
    uint8_t local_d0[40];
    uint8_t local_a8[48];

    if ((a1->f0x206_8 & 0x10) == 0) {
        v1 = a1->f0x200_32;
        if (v1 != 0) {
            v2 = atomic_add32((uint64_t)&g_149a9be64, 1);
            *(uint32_u *)(g_149a9b0a4 + ((uint64_t)v2 << 2)) = v1;
            a1->f0x200_32 = 0;
        }
    } else {
        v3 = a1->f0x204_8;
        if ((v3 & 0x20) != 0) {
            sub_14092f2c0(a1); return;
        }
        if (a1->f0x200_32 == 0) {
            return;
        }
        *(uint64_u *)local_f8 = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_f8[8] = 0x7f7fffff7f7fffff;
        *(uint64_u *)&local_f8[16] = 0xff7fffffff7fffff;
        *(uint64_u *)&local_f8[24] = 0xff7fffffff7fffff;
        v4 = *(uint128_t *)((void *)a1 + 48);
        v5 = *(uint128_t *)((void *)a1 + 64);
        v6 = *(uint128_t *)((void *)a1 + 80);
        v7 = *(uint128_t *)&a1->f0x20_32;
        v8 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v9 = v_shuffle32x4(v5, v_shuffle32x4(v7, v4, 0, 5, 2, 3), 4, 5, 2, 3);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
        v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
        v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v13 = rsqrtps(v12);
        v14 = v_shuffle32x4(v_shuffle32x4(v4, v5, 4, 5, 2, 3), v7, 2, 0, 5, 4);
        v15 = v_shuffle32x4(v_shuffle32x4(v7, v4, 4, 5, 2, 3), v5, 0, 5, 2, 3);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
        v17 = v_fadd32x4(v14, v16);
        v18 = v_fsub32x4(v14, v16);
        v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v20 = a1->f0x48_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
        v23 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
        v24 = (uint32_t)v19;
        v25 = a1->f0x20_32;
        v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
        v27 = a1->f0x34_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = (uint32_t)v_fcmp_olt32x4(0, v11);
        *(uint128_t *)local_a8 = v_select32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v21) & v_fcmp_olt32x4(v26, v21), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v26, v28), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v23, v23, 1, 2), v12, 0, 5, 2, 3), v_shuffle32x4(v19, v19, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v22, v22, 0, 2, 5, 4), v12, 4, 1, 2, 3)))));
        *(uint128_t *)&local_a8[16] = v_fmuladd32x4(v_shuffle64x2(v8, v8, 1, 3), 0x4200000042000000, v6);
        *(uint128_t *)&local_a8[32] = v_fadd32x4(v_shuffle32x4(v4, v_shuffle32x4(v5, v4, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000));
        if ((uint8_t)sub_14092ed90(a1, local_a8, local_f8, v3 >> 7) == 0) {
            a1->f0x204_8 = a1->f0x204_8 & 0x7f;
            return;
        }
        *(uint64_u *)local_110 = 0;
        *(uint64_u *)&local_110[8] = 0xffffffff;
        *(uint32_u *)&local_110[16] = 0;
        v30 = a1->f0x110_64;
        if (v30 != 0) {
            v31 = a1->f0x1fc_32;
            if (v31 != -1) {
                *(uint64_u *)local_110 = v30;
                *(uint32_u *)&local_110[8] = v31;
                *(uint32_u *)&local_110[12] = 2;
            }
        }
        *(uint64_u *)local_d0 = a1->f0xf8_64;
        *(ptr_u *)&local_d0[8] = local_110;
        *(ptr_u *)&local_d0[16] = (void *)a1 + 200;
        *(ptr_u *)&local_d0[24] = local_a8;
        *(ptr_u *)&local_d0[32] = local_f8;
        v32 = a1->f0x200_16;
        sub_14092ecb0((uint64_t)v32 * 208 + 0x149a640a0, local_d0);
        v33 = atomic_add32((uint64_t)&g_149a9b0a0, 1);
        v34 = *(uint128_t *)&local_f8[16];
        v35 = (uint64_t)v33 * 48;
        *(uint128_t *)(g_149a90ba0 + v35) = *(uint128_t *)local_f8;
        *(uint128_t *)(g_149a90bb0 + v35) = v34;
        *(uint32_u *)(g_149a90bc0 + v35) = v32;
        a1->f0x204_8 = a1->f0x204_8 & 0x7f;
    }
    return;
}
