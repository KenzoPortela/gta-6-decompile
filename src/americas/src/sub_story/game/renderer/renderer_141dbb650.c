#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbb650.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/renderer/renderer_1406c0e90.h"
#include "americas/src/sub_story/game/system/system_1410a3130.h"
#include "americas/src/sub_story/game/peds/peds_1416553b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfcb0.h"
#include "americas/src/sub_story/game/network/network_141b4bd90.h"
#include "americas/src/sub_story/game/renderer/renderer_142608700.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

void sub_141dbb650(uint32_t a1, uint64_t a2, uint8_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v4, v6, v7, v11, v13, v14, v17, v19, v20, v21, v24, v25, v29, v30;
    struct s_141dbb650_32 *v2;
    uint64_t v3, v8, v9, v26;
    uint16_t v5;
    void *v10, *v15, *v18;
    uint128_t v12, v16;
    uint8_t v22, v23, v32, v33;
    v256_t v27, v28;
    struct s_141dbb650_33 *v31;
    struct s_141dbb650_34 *v34;
    uint16_t local_f6;
    uint32_t local_f4;
    uint8_t local_f0[24];
    uint8_t local_d8[48];
    uint8_t local_a8[98];

    v1 = a5;
    v2 = (struct s_141dbb650_32 *)sub_1406c0e90(a1, a3);
    v3 = a1;
    if (v2 == NULL) {
        v4 = v1;
        v5 = a2;
    } else {
        if (v2->f0x38_32 == a4 && v2->f0x3c_32 == v1) {
            sub_141abfcb0(v3, 1, 0); return;
        }
        v6 = *(uint32_u *)&g_147661228;
        if (v6 != 0) {
            v7 = v6 - 1;
            v8 = v3 * 0xff51afd7ed558ccd;
            v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
            v10 = *(ptr_u *)&g_147661230;
            v11 = (v9 >> 33) ^ v9;
            v12 = (uint8_t)v11 & 0x7f;
            v13 = v11 >> 7;
            for (;;) {
                v14 = v13 & v7;
                v15 = v10 + (uint64_t)v14 * 2192;
                v16 = *(uint128_t *)v15;
                v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v17 != 0) {
                    v18 = v15 + 16;
                    v19 = (uint16_t)v17;
                    do {
                        v20 = ctz32(v19);
                        if (*(uint64_u *)(v18 + ((v20 << 7) + ((uint64_t)v20 << 3))) == v3) {
                            if ((v20 | (v14 << 4)) == -1) goto break_b13;
                            return;
                        }
                        v21 = (v19 - 1) & v19;
                        v19 = v21;
                    } while (v19 != 0);
                }
                if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) break;
                v13 = v14 + 1;
            }
        }
    break_b13:
        local_f6 = a2;
        local_f4 = v1;
        *(ptr_u *)&local_f0[8] = (void *)v2 + 8;
        *(ptr_u *)&local_f0[16] = v2;
        *(uint64_u *)local_a8 = 0x800000000fffffff;
        *(uint64_u *)&local_d8[24] = 0;
        *(v256_u *)&local_a8[32] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_a8[82] = 0xffff;
        *(uint32_u *)&local_a8[64] = 0x80000000;
        *(uint8_t *)&local_a8[89] = 0;
        *(uint32_u *)&local_d8[32] = 0;
        *(uint64_u *)&local_a8[24] = 0;
        *(uint16_u *)&local_a8[86] = 0;
        *(uint64_u *)&local_d8[40] = 0;
        *(uint128_u *)&local_a8[8] = 0;
        sub_144e3af50(&local_a8[4]);
        sub_144fefc30(local_a8);
        *(uint16_u *)&local_a8[90] = 0xffff;
        *(uint32_u *)&local_a8[92] = 0;
        v22 = *(uint8_t *)&local_a8[86];
        v23 = *(uint8_t *)&local_a8[87];
        *(uint16_u *)&local_a8[96] = 0xffff;
        *(uint8_t *)&local_a8[87] = (v23 & 0x80) + 1;
        *(uint64_u *)&local_a8[72] = 0;
        *(uint8_t *)&local_a8[86] = (v22 & 0x3f) | 0x40;
        *(uint64_u *)local_f0 = v3;
        sub_141b4bd90(local_d8, local_f0);
        v24 = *(uint32_u *)&local_d8[12];
        v25 = v24 & 0xf;
        v26 = (v25 << 7) + ((uint64_t)v25 << 3) + ((uint64_t)(v24 >> 4) * 2192 + *(uint64_u *)local_d8);
        *(uint64_u *)(v26 + 40) = *(uint64_u *)&local_d8[40];
        *(uint128_u *)(v26 + 24) = *(uint128_u *)&local_d8[24];
        sub_1410a35f0(v26 + 48, local_a8);
        sub_144e9e0a0(v26 + 52, &local_a8[4]);
        v27 = *(v256_u *)&local_a8[8];
        v28 = *(v256_u *)&local_a8[66];
        *(v256_u *)(v26 + 88) = *(v256_u *)&local_a8[40];
        *(v256_u *)(v26 + 56) = v27;
        *(v256_u *)(v26 + 114) = v28;
        *(uint64_u *)local_f0 = v3;
        sub_141b4bd90(local_d8, local_f0);
        v29 = *(uint32_u *)&local_d8[12];
        v30 = v29 & 0xf;
        sub_1426089e0((v30 << 7) + ((uint64_t)v30 << 3) + ((uint64_t)(v29 >> 4) * 2192 + *(uint64_u *)local_d8) + 24, *(uint64_u *)&local_f0[8]);
        v31 = *(ptr_u *)&local_f0[16];
        v31->f0x0_32 = 0;
        v32 = v31->f0x75_8;
        if ((v32 & 0x40) != 0) {
            v33 = (v32 & 0xf8) + 1;
        } else {
            v31->f0x48_64 = 0;
            v31->f0x58_64 = 0;
            v33 = v32 & 0xb8;
        }
        v31->f0x75_8 = v33;
        sub_144e3af50(&local_a8[4]);
        sub_144fefc30(local_a8);
        v4 = local_f4;
        v5 = local_f6;
    }
    v34 = (struct s_141dbb650_34 *)sub_1426100e0(a1, a4, v4, a3);
    if (v34 == NULL) {
        return;
    }
    v34->f0x0_32 = a1;
    v34->f0x76_8 = v34->f0x76_8 | 2;
    sub_141abfcb0(v3, 1, 1);
    v34->f0x10_32 = a1;
    v34->f0x4_16 = v5;
    v34->f0x80_16 = v5;
    if ((v34->f0x75_8 & 2) != 0) {
        return;
    }
    v34->f0x30_64 = 0x1d0000001c;
    v34->f0x38_32 = a4;
    v34->f0x3c_32 = v4;
    v34->f0x8c_8 = a3;
    return;
}
