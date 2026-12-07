#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fc21f0.h"
#include "americas/src/sub_story/game/scene/scene_1400f0f10.h"
#include "americas/src/sub_story/game/script/script_14019b9f0.h"
#include "americas/src/sub_story/game/peds/peds_141fc21b0.h"

int32_t class_14632efa0::vf6(struct s_1400f0f10_33 *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v5, v10, v12, v13, v16, v17, v18, v19;
    uint64_t v4, v6, v8, v9;
    void *v7, *v14;
    uint128_t v11, v15;

    v1 = (uint8_t)sub_14019b9f0(this->f0x14_32);
    if (__builtin_expect(!!(v1 == 1), 0)) {
        v2 = 1;
    } else {
        if (__builtin_expect(!!((a2->f0x29_8 & 0x10) != 0), 0)) {
            return 0;
        }
        v3 = *(uint32_u *)&g_14a922eb8;
        if (v3 == 0) {
            return (uint32_t)(v1 == 0);
        }
        v4 = this->f0x10_32;
        v5 = v3 - 1;
        v6 = v4 + 0x916888f500000000;
        v8 = (v4 ^ 0x916888f548b4447a) * 0xff51afd7ed558ccd;
        v7 = *(ptr_u *)&g_14a922ec0;
        v9 = ((v8 >> 33) ^ v8) * 0xc4ceb9fe1a85ec53;
        v10 = (v9 >> 33) ^ v9;
        v11 = (uint8_t)v10 & 0x7f;
        v12 = v10 >> 7;
        for (;;) {
            v13 = v12 & v5;
            v14 = ((char *)(v7)) + (uint64_t)v13 * 144;
            v15 = *(uint128_t *)v14;
            v16 = movemask8x16(v_eq8x16(v15, v_shuffle8x16(v11, v11, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v16 != 0) {
                v17 = (uint16_t)v16;
                for (;;) {
                    v18 = ctz32(v17);
                    if (*(uint64_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) == v6) {
                        if (__builtin_expect(!!((v18 | (v13 << 4)) != -1), 1)) {
                            return 0;
                        }
                        return (uint32_t)(v1 == 0);
                    }
                    v19 = (v17 - 1) & v17;
                    if (v19 == 0) break;
                    v17 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
            v12 = v13 + 1;
        }
        v2 = v1 == 0;
    }
    return v2;
}
