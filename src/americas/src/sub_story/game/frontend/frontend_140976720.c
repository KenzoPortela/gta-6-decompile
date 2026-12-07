#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140976720.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/peds/peds_1402d6a30.h"
#include "americas/src/sub_story/game/text/text_140341f70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d88b0.h"
#include "americas/src/sub_story/game/scene/scene_140952140.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"

void sub_140976720(struct s_140976720_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    struct s_140976720_32 *v1;
    uint32_t v2, v4, v6, v7, v10, v12, v13, v14, v17;
    void *v3, *v8, *v11;
    uint128_t v5, v9;
    uint64_t v15;
    uint16_t v16;

    if (a2 == 0) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab73ae8;
    v2 = v1->f0x20_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x28_64;
    v4 = v2 - 1;
    v5 = (uint8_t)a2 & 0x7f;
    v6 = a2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (v13 << 4)) != a2) goto continue_140976798;
                v14 = (v7 << 4) | v13;
                if (v14 == -1) {
                    return;
                }
                if ((uint8_t)sub_140244f40(v3 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 20, 0) != 0) {
                    return;
                }
                v15 = sub_140241960((uint8_t)a1->f0x8_32, a1->f0x10_64, a3, a4);
                v16 = (uint16_t)sub_140341f70(a1->f0x10_64);
                sub_1402d9100((void *)a1 + 24, a2, (uint32_t)v15, (__clobbered_r9 & 0xffffffffffffff00) | 1, v16);
                if ((uint8_t)sub_144d9db40(a1->f0x18_64) == 0) {
                    return;
                }
                sub_140952140(a1); return;
            continue_140976798:
                v17 = (v12 - 1) & v12;
                v12 = v17;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
