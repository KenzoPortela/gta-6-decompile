#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f32870.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14026db50.h"
#include "unsorted/1406e1720.h"
#include "unsorted/140f455a0.h"
#include "unsorted/14337ed30.h"
#include "unsorted/14540ca30.h"
#include "unsorted/1454b5490.h"

void sub_140f32870(void)
{
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint16_t v1, v9, v16, v18, v20;
    uint64_t v2, v3, v7, v8, v11, v12, v19, v23, v24, v25, v36, v37;
    uint128_t v4, v5, v22, v32, v33, v34;
    void *v6, *v17, *v26, *v27, *v30;
    int32_t v10, v21;
    v256_t v13, v14;
    uint32_t v15, v29, v35;
    struct s_14026db50_1 *v28;
    struct s_14026db50_1 *v31;
    uint8_t local_8b8[72];
    uint8_t local_868[64];
    uint128_t local_818;
    uint8_t local_808[1300];
    uint8_t local_2e8[617];

    *(uint32_u *)&local_808[16] = 0x1ffff;
    *(uint64_u *)&local_808[24] = 0xffffffff00000000;
    *(uint32_u *)&local_808[96] = 0x1ffff;
    *(uint64_u *)&local_808[104] = 0xffffffff00000000;
    *(uint32_u *)&local_808[176] = 0x1ffff;
    *(uint64_u *)&local_808[184] = 0xffffffff00000000;
    *(uint32_u *)&local_808[256] = 0x1ffff;
    *(uint64_u *)&local_808[264] = 0xffffffff00000000;
    *(uint32_u *)&local_808[336] = 0x1ffff;
    *(uint64_u *)&local_808[344] = 0xffffffff00000000;
    *(uint32_u *)&local_808[416] = 0x1ffff;
    *(uint64_u *)&local_808[424] = 0xffffffff00000000;
    *(uint32_u *)&local_808[496] = 0x1ffff;
    *(uint64_u *)&local_808[504] = 0xffffffff00000000;
    *(uint32_u *)&local_808[576] = 0x1ffff;
    *(uint64_u *)&local_808[584] = 0xffffffff00000000;
    *(uint32_u *)&local_808[656] = 0x1ffff;
    *(uint64_u *)&local_808[664] = 0xffffffff00000000;
    *(uint32_u *)&local_808[736] = 0x1ffff;
    *(uint64_u *)&local_808[744] = 0xffffffff00000000;
    *(uint32_u *)&local_808[816] = 0x1ffff;
    *(uint64_u *)&local_808[824] = 0xffffffff00000000;
    *(uint32_u *)&local_808[896] = 0x1ffff;
    *(uint64_u *)&local_808[904] = 0xffffffff00000000;
    *(uint32_u *)&local_808[976] = 0x1ffff;
    *(uint64_u *)&local_808[984] = 0xffffffff00000000;
    *(uint32_u *)&local_808[1056] = 0x1ffff;
    *(uint64_u *)&local_808[1064] = 0xffffffff00000000;
    *(uint32_u *)&local_808[1136] = 0x1ffff;
    *(uint64_u *)&local_808[1144] = 0xffffffff00000000;
    *(uint32_u *)&local_808[1216] = 0x1ffff;
    *(uint64_u *)&local_808[1224] = 0xffffffff00000000;
    *(uint32_u *)&local_808[1296] = 0;
    for (;;) {
        v1 = *(uint16_u *)&g_1497df8da;
        if (v1 != 0xffff) {
            v2 = *(uint64_u *)&g_1497df8c8 + v1 * *(uint32_u *)&g_1497df8d4;
            v3 = *(uint64_u *)v2;
            v4 = *(uint128_u *)(v2 + 8);
            *(uint128_t *)&local_8b8[48] = *(uint128_u *)(v2 + 24);
            *(uint64_u *)&local_8b8[64] = *(uint64_u *)(v2 + 40);
            v5 = *(uint128_t *)(v2 + 48);
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v2 + 64);
            *(uint64_u *)&local_8b8[39] = *(uint64_u *)(v2 + 72);
            *(uint64_u *)&local_8b8[32] = *(uint64_u *)(v2 + 65);
            v6 = *(ptr_u *)&g_1497df8e0;
            v7 = v1;
            v8 = v1;
        } else {
            v9 = *(uint16_u *)&g_1497df8d8;
            *(uint16_u *)&g_1497df8d8 = 0xffff;
            if (v9 == 0xffff) {
                v10 = *(uint32_u *)&local_808[1296];
                if (v10 == 0) {
                    return;
                }
                v11 = 0;
                for (;;) {
                    v12 = (uint64_t)local_8b8 + v11;
                    v13 = *(v256_u *)(v12 + 192);
                    v14 = *(v256_u *)(v12 + 224);
                    *(v256_u *)&local_2e8[48] = *(v256_u *)(v12 + 240);
                    *(v256_u *)&local_2e8[32] = v14;
                    *(v256_u *)local_2e8 = v13;
                    if ((uint8_t)sub_14337efe0(local_2e8) == 0) {
                        sub_140f455a0(*(uint8_t *)&local_2e8[64]);
                    }
                    v11 = v11 + 80;
                    if ((uint64_t)(((int64_t)v10 << 4) + ((int64_t)v10 << 6)) == v11) break;
                }
                return;
            }
            v6 = *(ptr_u *)&g_1497df8e0;
            v15 = (r8 & 0xffffffffffff0000) | v9;
            v16 = 0xffff;
            for (;;) {
                v7 = (uint16_t)v15;
                v8 = v15;
                v17 = v6 + (v7 << 1);
                v18 = *(uint16_u *)v17;
                *(uint16_u *)v17 = v16;
                if (v18 != 0xffff) {
                    v15 = v18;
                    v16 = v8;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1497df8da = v15;
            v19 = *(uint64_u *)&g_1497df8c8 + (uint16_t)v15 * *(uint32_u *)&g_1497df8d4;
            v3 = *(uint64_u *)v19;
            v4 = *(uint128_u *)(v19 + 8);
            *(uint128_t *)&local_8b8[48] = *(uint128_u *)(v19 + 24);
            *(uint64_u *)&local_8b8[64] = *(uint64_u *)(v19 + 40);
            v5 = *(uint128_t *)(v19 + 48);
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v19 + 64);
            *(uint64_u *)&local_8b8[39] = *(uint64_u *)(v19 + 72);
            *(uint64_u *)&local_8b8[32] = *(uint64_u *)(v19 + 65);
        }
        v20 = *(uint16_u *)(v6 + (v7 << 1));
        sub_1454b5490(&g_1497df8c0, v8);
        *(uint16_u *)&g_1497df8da = v20;
        *(uint64_u *)&local_868[48] = 0xffffffff00000000;
        if ((uint8_t)sub_1406e1720((uint8_t)rbx, local_868) == 0) {
            v21 = *(uint32_u *)&local_808[1296];
            v22 = *(uint128_t *)&local_8b8[48];
            v23 = *(uint64_u *)&local_8b8[64];
            r8 = *(uint64_u *)&local_8b8[32];
            *(uint32_u *)&local_808[1296] = v21 + 1;
            v24 = (uint64_t)local_8b8 + (int64_t)v21 * 80;
            *(uint64_u *)(v24 + 192) = v3;
            *(uint128_u *)(v24 + 200) = v4;
            *(uint64_u *)(v24 + 232) = v23;
            v25 = *(uint64_u *)&local_8b8[39];
            *(uint128_u *)(v24 + 216) = v22;
            *(uint128_t *)(v24 + 240) = v5;
            *(uint8_t *)(v24 + 256) = rbx;
            *(uint64_u *)(v24 + 264) = v25;
            *(uint64_u *)(v24 + 257) = r8;
            r9 = __clobbered_r9;
        } else {
            if (*(uint8_t *)local_868 != 1 || (uint32_t)v3 == 0x1ffff) {
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                continue;
            }
            v26 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v27 = v26 + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v27 + 8) != (uint16_t)(v4 >> 16)) {
                v28 = NULL;
            } else {
                v28 = *(ptr_u *)v27;
            }
            v29 = *(uint32_u *)&local_868[48];
            r8 = v29 >> 16;
            v30 = v26 + ((uint32_t)(uint16_t)v29 << 4);
            if (*(uint16_u *)(v30 + 8) != (uint16_t)(v29 >> 16) || v28 == NULL) {
                r9 = __clobbered_r9;
                continue;
            }
            v31 = *(ptr_u *)v30;
            if (v31 == NULL) {
                r9 = __clobbered_r9;
            } else {
                v32 = *(uint128_t *)&local_868[32];
                *(uint64_u *)&local_2e8[116] = 0xffffffff;
                *(uint64_u *)&local_2e8[124] = 0xffffffff;
                *(uint64_u *)&local_2e8[132] = 0xffffffff;
                *(uint64_u *)&local_2e8[156] = 0xffffffff;
                *(uint64_u *)&local_2e8[140] = 0xffffffffffffffff;
                *(uint64_u *)&local_2e8[148] = 0xffffffffffffffff;
                v33 = *(uint128_t *)&local_868[16];
                *(uint32_u *)&local_2e8[272] = 0;
                *(uint32_u *)&local_2e8[384] = 0;
                *(uint32_u *)&local_2e8[496] = 0;
                *(uint8_t *)&local_2e8[616] = 0;
                *(uint64_u *)&local_2e8[608] = 0;
                *(uint128_t *)local_2e8 = v33;
                *(uint128_t *)&local_2e8[16] = v33;
                *(uint32_u *)&local_2e8[112] = 0;
                *(v256_u *)&local_2e8[80] = v256(0, 0, 0, 0);
                *(uint128_t *)&local_2e8[32] = v32;
                *(uint128_t *)&local_2e8[48] = *(uint128_u *)&local_868[32] ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)&local_2e8[64] = *(uint128_u *)&local_8b8[56];
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v34);
                v35 = (uint32_t)(uint16_t)v34 | 0x10000;
                sub_14026db50(local_808, v28, v35);
                sub_14026db50(&local_818, v31, v35);
                v36 = *(uint64_u *)&local_868[56];
                v37 = *(uint64_u *)&local_868[48];
                *(uint128_t *)&local_2e8[80] = v_fsub32x4(*(uint128_t *)local_808, local_818);
                *(uint64_u *)&local_2e8[144] = (uint64_t)(v4 >> 64);
                *(uint64_u *)&local_2e8[152] = v36;
                *(uint64_u *)&local_2e8[112] = v4;
                *(uint64_u *)&local_2e8[120] = v37;
                *(uint128_t *)&local_2e8[96] = v5;
                *(uint32_u *)&local_2e8[160] = 0;
                *(uint32_u *)&local_2e8[612] = 0x1000000;
                *(uint8_t *)&local_2e8[616] = 0;
                sub_14540ca30(local_2e8);
                r8 = __clobbered_r8;
                rbx = v35;
                r9 = __clobbered_r9;
            }
        }
    }
}
