#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140423a80.h"
#include "americas/src/sub_story/game/system/system_1425c7eb0.h"
#include "americas/src/sub_story/game/peds/peds_144db65a0.h"
#include "americas/src/sub_story/game/system/system_145555ec0.h"

int32_t sub_140423a80(uint64_t a1, struct s_140423a80_1 *a2, uint64_t a3, uint8_t a4)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v7, v9, v10, v13, v15, v16, v17, v23;
    uint64_t v4, v6, v18;
    void *v5, *v11, *v14, *v19;
    uint128_t v8, v12;
    uint8_t v20, v21, v22;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = *(uint32_u *)&g_1476611f8;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    local_48 = a1;
    if (v1 == 0) {
        return v2;
    }
    v3 = v1 - 1;
    v4 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v5 = *(ptr_u *)&g_147661200;
    v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v7 = (v6 >> 33) ^ v6;
    v8 = (uint8_t)v7 & 0x7f;
    v9 = v7 >> 7;
    for (;;) {
        v10 = v9 & v3;
        v11 = v5 + (uint64_t)v10 * 272;
        v12 = *(uint128_t *)v11;
        v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v13 != 0) {
            v14 = v11 + 16;
            v15 = (uint16_t)v13;
            do {
                v16 = ctz32(v15);
                if (*(uint64_u *)(v14 + (v16 << 4)) != a1) goto continue_140423b39;
                if ((v16 | (v10 << 4)) == -1) {
                    return v2;
                }
                sub_145555ec0(local_40, &local_48);
                v17 = *(uint32_u *)&local_40[12];
                v18 = ((v17 & 0xf) << 4) + ((uint64_t)(v17 >> 4) * 272 + *(uint64_u *)local_40);
                v19 = (void *)(v18 + 24);
                v20 = *(uint8_t *)(v18 + 25);
                if (v20 == 255) {
                    if (((*(int8_t *)v19 < -7) | a4) == 0) {
                        return 0;
                    }
                    v21 = a2->f0x6d_8;
                    if ((v21 & 2) == 0) {
                        return v2;
                    }
                    if ((v21 & 1) != 0) {
                        v22 = v21 & 0xfe;
                    } else {
                        if ((v21 & 4) != 0) {
                            return v2;
                        }
                        a2->f0x6d_8 = v21 | 4;
                        a2->f0x58_32 = (uint32_t)sub_144db65a0() + 3;
                        if ((v21 & 0x40) == 0) {
                            return v2;
                        }
                        v22 = (v21 & 0xf8) + 1;
                    }
                    a2->f0x6d_8 = v22;
                    return v2;
                }
                if (v20 != 1) {
                    return v2;
                }
                if (((*(int8_t *)v19 > 7) | (uint8_t)a3) != 0) {
                    if ((a2->f0x6d_8 & 0x42) != 0) {
                        return v2;
                    }
                    sub_1425c7eb0(a2);
                    return v2;
                }
                return 0;
            continue_140423b39:
                v23 = (v15 - 1) & v15;
                v15 = v23;
            } while (v15 != 0);
        }
        if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
        v9 = v10 + 1;
    }
    return v2;
}
