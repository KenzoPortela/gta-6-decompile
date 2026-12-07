#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f32870.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1720.h"
#include "americas/src/sub_story/game/system/system_140f455a0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/peds/peds_14540ca30.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5490.h"

void sub_140f32870(void)
{
    uint64_t rbx;
    uint64_t r8;
    uint64_t r9;
    uint16_t v1, v9, v17, v19, v21;
    uint64_t v2, v3, v7, v8, v12, v13, v14, v20, v24, v25, v26, v37, v38;
    uint128_t v4, v5, v23, v33, v34, v35;
    void *v6, *v18, *v27, *v28, *v31;
    uint32_t v10, v30, v36;
    int32_t v11, v22;
    v256_t v15, v16;
    struct s_14026db50_1 *v29;
    struct s_14026db50_1 *v32;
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
            v9 = atomic_xchg16((uint64_t)&g_1497df8d8, 0xffff);
            v10 = (r8 & 0xffffffffffff0000) | v9;
            if (v9 == 0xffff) {
                v11 = *(uint32_u *)&local_808[1296];
                if (v11 == 0) {
                    return;
                }
                v12 = ((int64_t)v11 << 4) + ((int64_t)v11 << 6);
                v13 = 0;
                for (;;) {
                    v14 = (uint64_t)local_8b8 + v13;
                    v15 = *(v256_u *)(v14 + 192);
                    v16 = *(v256_u *)(v14 + 224);
                    *(v256_u *)&local_2e8[48] = *(v256_u *)(v14 + 240);
                    *(v256_u *)&local_2e8[32] = v16;
                    *(v256_u *)local_2e8 = v15;
                    if ((uint8_t)sub_14337efe0(local_2e8) == 0) {
                        sub_140f455a0(*(uint8_t *)&local_2e8[64]);
                    }
                    v13 = v13 + 80;
                    if (v12 == v13) break;
                }
                return;
            }
            v6 = *(ptr_u *)&g_1497df8e0;
            v17 = 0xffff;
            for (;;) {
                v7 = (uint16_t)v10;
                v8 = v10;
                v18 = v6 + (v7 << 1);
                v19 = *(uint16_u *)v18;
                *(uint16_u *)v18 = v17;
                if (v19 != 0xffff) {
                    v10 = v19;
                    v17 = v8;
                } else {
                    break;
                }
            }
            *(uint16_u *)&g_1497df8da = v10;
            v20 = *(uint64_u *)&g_1497df8c8 + (uint16_t)v10 * *(uint32_u *)&g_1497df8d4;
            v3 = *(uint64_u *)v20;
            v4 = *(uint128_u *)(v20 + 8);
            *(uint128_t *)&local_8b8[48] = *(uint128_u *)(v20 + 24);
            *(uint64_u *)&local_8b8[64] = *(uint64_u *)(v20 + 40);
            v5 = *(uint128_t *)(v20 + 48);
            rbx = (rbx & 0xffffffffffffff00) | *(uint8_t *)(v20 + 64);
            *(uint64_u *)&local_8b8[39] = *(uint64_u *)(v20 + 72);
            *(uint64_u *)&local_8b8[32] = *(uint64_u *)(v20 + 65);
        }
        v21 = *(uint16_u *)(v6 + (v7 << 1));
        sub_1454b5490(&g_1497df8c0, v8);
        *(uint16_u *)&g_1497df8da = v21;
        *(uint64_u *)&local_868[48] = 0xffffffff00000000;
        if ((uint8_t)sub_1406e1720((uint8_t)rbx, local_868) == 0) {
            v22 = *(uint32_u *)&local_808[1296];
            v23 = *(uint128_t *)&local_8b8[48];
            v24 = *(uint64_u *)&local_8b8[64];
            r8 = *(uint64_u *)&local_8b8[32];
            *(uint32_u *)&local_808[1296] = v22 + 1;
            v25 = (uint64_t)local_8b8 + (int64_t)v22 * 80;
            *(uint64_u *)(v25 + 192) = v3;
            *(uint128_u *)(v25 + 200) = v4;
            *(uint64_u *)(v25 + 232) = v24;
            v26 = *(uint64_u *)&local_8b8[39];
            *(uint128_u *)(v25 + 216) = v23;
            *(uint128_t *)(v25 + 240) = v5;
            *(uint8_t *)(v25 + 256) = rbx;
            *(uint64_u *)(v25 + 264) = v26;
            *(uint64_u *)(v25 + 257) = r8;
            r9 = __clobbered_r9;
        } else {
            if (*(uint8_t *)local_868 != 1 || (uint32_t)v3 == 0x1ffff) {
                r8 = __clobbered_r8;
                r9 = __clobbered_r9;
                continue;
            }
            v27 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v28 = v27 + ((uint32_t)(uint16_t)v4 << 4);
            if (*(uint16_u *)(v28 + 8) != (uint16_t)(v4 >> 16)) {
                v29 = NULL;
            } else {
                v29 = *(ptr_u *)v28;
            }
            v30 = *(uint32_u *)&local_868[48];
            r8 = v30 >> 16;
            v31 = v27 + ((uint32_t)(uint16_t)v30 << 4);
            if (*(uint16_u *)(v31 + 8) != (uint16_t)(v30 >> 16) || v29 == NULL) {
                r9 = __clobbered_r9;
                continue;
            }
            v32 = *(ptr_u *)v31;
            if (v32 == NULL) {
                r9 = __clobbered_r9;
            } else {
                v33 = *(uint128_t *)&local_868[32];
                *(uint64_u *)&local_2e8[116] = 0xffffffff;
                *(uint64_u *)&local_2e8[124] = 0xffffffff;
                *(uint64_u *)&local_2e8[132] = 0xffffffff;
                *(uint64_u *)&local_2e8[156] = 0xffffffff;
                *(uint64_u *)&local_2e8[140] = 0xffffffffffffffff;
                *(uint64_u *)&local_2e8[148] = 0xffffffffffffffff;
                v34 = *(uint128_t *)&local_868[16];
                *(uint32_u *)&local_2e8[272] = 0;
                *(uint32_u *)&local_2e8[384] = 0;
                *(uint32_u *)&local_2e8[496] = 0;
                *(uint8_t *)&local_2e8[616] = 0;
                *(uint64_u *)&local_2e8[608] = 0;
                *(uint128_t *)local_2e8 = v34;
                *(uint128_t *)&local_2e8[16] = v34;
                *(uint32_u *)&local_2e8[112] = 0;
                *(v256_u *)&local_2e8[80] = v256(0, 0, 0, 0);
                *(uint128_t *)&local_2e8[32] = v33;
                *(uint128_t *)&local_2e8[48] = *(uint128_u *)&local_868[32] ^ u128(0x8000000080000000, 0x8000000080000000);
                *(uint128_t *)&local_2e8[64] = *(uint128_u *)&local_8b8[56];
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v35);
                v36 = (uint32_t)(uint16_t)v35 | 0x10000;
                sub_14026db50(local_808, v29, v36);
                sub_14026db50(&local_818, v32, v36);
                v37 = *(uint64_u *)&local_868[56];
                v38 = *(uint64_u *)&local_868[48];
                *(uint128_t *)&local_2e8[80] = v_fsub32x4(*(uint128_t *)local_808, local_818);
                *(uint64_u *)&local_2e8[144] = (uint64_t)(v4 >> 64);
                *(uint64_u *)&local_2e8[152] = v37;
                *(uint64_u *)&local_2e8[112] = v4;
                *(uint64_u *)&local_2e8[120] = v38;
                *(uint128_t *)&local_2e8[96] = v5;
                *(uint32_u *)&local_2e8[160] = 0;
                *(uint32_u *)&local_2e8[612] = 0x1000000;
                *(uint8_t *)&local_2e8[616] = 0;
                sub_14540ca30(local_2e8);
                r8 = __clobbered_r8;
                rbx = v36;
                r9 = __clobbered_r9;
            }
        }
    }
}
