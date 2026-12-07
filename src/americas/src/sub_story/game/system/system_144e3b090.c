#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3b090.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_142474970.h"
#include "americas/src/sub_story/game/system/system_144da9930.h"
#include "americas/src/sub_story/game/system/system_144dbd6c0.h"

void sub_144e3b090(struct s_144e3b090_0 *a1)
{
    struct s_144e3b090_32 *v1;
    struct s_140036bc0_0 *v2;
    uint16_t v3, v12, v20, v24;
    uint32_t v4, v5, v6, v9, v11, v14, v15, v17, v19, v22, v23;
    bool v7;
    uint64_t v8, v10, v16, v18;
    uint8_t v13, v21, v25;
    uint8_t local_79;
    uint8_t local_78[6];
    uint8_t local_72[6];
    uint8_t local_6c[20];
    uint8_t local_58[6];
    uint8_t local_52[6];
    uint8_t local_4c[6];
    uint8_t local_46[6];

    v1 = (struct s_144e3b090_32 *)a1->f0x8_64;
    v2 = *(ptr_u *)&g_1475defe8;
    if (__builtin_expect(!!(*(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14a943ac0 + ((uint64_t)v1->f0x12_16 << 3) - 8) + 128) != 1), 0)) {
        *(uint32_u *)local_78 = 0xffffffff;
        *(uint16_u *)&local_78[4] = 0xffff;
        sub_144dbe210(local_78, local_52, v1);
        v3 = *(uint16_u *)&local_52[2];
        *(uint32_u *)&local_72[2] = (uint32_t)*(uint16_u *)&local_52[4] >> 12;
        v4 = *(uint16_u *)local_52;
        v5 = (uint32_t)v3 & 0xf;
        v6 = v4 & 0xf;
        *(uint32_u *)&local_6c[12] = v6;
        *(uint32_u *)&local_6c[8] = ((uint32_t)v3 >> 5) + (v4 >> 5);
        *(uint32_u *)&local_6c[16] = v5 + v6;
        v7 = v3 < 32;
        if (__builtin_expect(!!(!v7), 0)) {
            if ((uint16_t)v5 != 0) {
                v8 = (uint16_t)(v4 >> 5) * *(uint32_u *)&local_72[2];
                v9 = (uint16_t)(v4 >> 5);
                do {
                    v10 = *(uint32_u *)&local_6c[12];
                    do {
                        v11 = v8 + v10;
                        sub_144e3b3f0(a1, v11, local_72, &local_79);
                        v12 = *(uint16_u *)local_72;
                        if (v12 == 0) goto continue_b11;
                        sub_144da9b70(local_78, v1, v11);
                        v13 = local_79;
                        if (__builtin_expect(!!(*(uint8_t *)&g_1475deff0 != 1), 0)) {
                            *(uint16_u *)&local_58[4] = *(uint16_u *)&local_78[4];
                            *(uint32_u *)local_58 = *(uint32_u *)local_78;
                            if ((uint8_t)sub_144dbd6c0(v2, v13 & 1, v1, local_58, v12, 1)   == 0) goto continue_b11;
                            sub_140036bc0(v2);
                        }
                        *(uint16_u *)&local_6c[4] = *(uint16_u *)&local_78[4];
                        *(uint32_u *)local_6c = *(uint32_u *)local_78;
                        sub_144dbd6c0(v2, v13 & 1, v1, local_6c, v12, 0);
                    continue_b11:
                        v14 = (uint32_t)v10 + 1;
                        v10 = v14;
                    } while (v14 < *(uint32_u *)&local_6c[16]);
                    v15 = v9 + 1;
                    v8 = (uint32_t)v8 + *(uint32_u *)&local_72[2];
                    v9 = v15;
                } while (v9 < *(uint32_u *)&local_6c[8]);
                return;
            }
        }
        if ((uint16_t)v5 == 0 || v7) {
            return;
        }
        v16 = (uint16_t)(v4 >> 5) * *(uint32_u *)&local_72[2];
        v17 = (uint16_t)(v4 >> 5);
        do {
            v18 = *(uint32_u *)&local_6c[12];
            do {
                v19 = v16 + v18;
                sub_144e3b3f0(a1, v19, local_72, &local_79);
                v20 = *(uint16_u *)local_72;
                if (v20 == 0) goto continue_b25;
                sub_144da9b70(local_78, v1, v19);
                v21 = local_79;
                if (*(uint8_t *)&g_1475deff0 != 1) {
                    *(uint16_u *)&local_58[4] = *(uint16_u *)&local_78[4];
                    *(uint32_u *)local_58 = *(uint32_u *)local_78;
                    if ((uint8_t)sub_144dbd6c0(v2, v21 & 1, v1, local_58, v20, 1)   == 0) goto continue_b25;
                    sub_140036bc0(v2);
                }
                *(uint16_u *)&local_6c[4] = *(uint16_u *)&local_78[4];
                *(uint32_u *)local_6c = *(uint32_u *)local_78;
                sub_144dbd6c0(v2, v21 & 1, v1, local_6c, v20, 0);
            continue_b25:
                v22 = (uint32_t)v18 + 1;
                v18 = v22;
            } while (v22 < *(uint32_u *)&local_6c[16]);
            v23 = v17 + 1;
            v16 = (uint32_t)v16 + *(uint32_u *)&local_72[2];
            v17 = v23;
        } while (v17 < *(uint32_u *)&local_6c[8]);
    } else {
        sub_144e3b3f0(a1, 0, local_78, local_58);
        v24 = *(uint16_u *)local_78;
        v25 = *(uint8_t *)local_58;
        if (*(uint8_t *)&g_1475deff0 != 1) {
            *(uint32_u *)local_46 = 0xffffffff;
            *(uint16_u *)&local_46[4] = 0xffff;
            if (__builtin_expect(!!((uint8_t)sub_144dbd6c0(v2, v25 & 1, v1, local_46, v24, 1)   == 0), 1)) {
                return;
            }
            sub_140036bc0(v2);
        }
        *(uint32_u *)local_4c = 0xffffffff;
        *(uint16_u *)&local_4c[4] = 0xffff;
        sub_144dbd6c0(v2, v25 & 1, v1, local_4c, v24, 0);
    }
    return;
}

void sub_144e3b3f0(void *a1, uint32_t a2, void *a3, void *a4)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = a2 * 10;
    v2 = ((uint64_t)v1 + 137) >> 3;
    v3 = *(uint64_u *)(a1 + v2 - 7);
    v4 = v1 - ((uint32_t)(v2 - 7) << 3);
    *(uint16_u *)a3 = (uint32_t)(v3 >> (v4 & 0x3f)) & 0x1ff;
    *(uint8_t *)a4 = (v3 >> ((uint64_t)(uint8_t)(v4 - 119) & 0x3f)) & 1;
    return;
}
