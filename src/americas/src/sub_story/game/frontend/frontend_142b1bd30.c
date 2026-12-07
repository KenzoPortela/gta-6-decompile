#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142b1bd30.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1406d2c10.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/script/script_142ab3d70.h"
#include "americas/src/sub_story/game/script/script_142abf290.h"
#include "americas/src/sub_story/game/frontend/frontend_142b0dcd0.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"

int32_t sub_142b1bd30(void *a1)
{
    uint32_t v1, v2, v4, v6, v7, v10, v11, v12, v13, v14, v15, v20, v21, v22, v23;
    void *v3, *v8, *v18;
    uint128_t v5, v9;
    uint64_t v16, v24;
    struct s_142b1bd30_32 *v17;
    struct s_142b1bd30_33 *v19;
    uint8_t local_38[17];

    v1 = *(uint32_u *)&g_1498f8140;
    v2 = *(uint32_u *)a1;
    if (v1 != 0) {
        v3 = *(ptr_u *)&g_1498f8148;
        v4 = v1 - 1;
        v5 = (uint8_t)v2 & 0x7f;
        v6 = v2 >> 7;
        for (;;) {
            v7 = v6 & v4;
            v8 = v3 + (uint64_t)v7 * 144;
            v9 = *(uint128_t *)v8;
            v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v10 != 0) {
                v11 = (uint16_t)v10;
                do {
                    v12 = ctz32(v11);
                    if (*(uint32_u *)(v8 + ((uint64_t)v12 << 3) + 16) != v2) goto continue_142b1bd9a;
                    v13 = (v7 << 4) | v12;
                    if (v13 == -1) goto break_b10;
                    return (uint64_t)*(uint32_u *)(v3 + (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v12 & 0xf) << 3) + 20);
                continue_142b1bd9a:
                    v14 = (v11 - 1) & v11;
                    v11 = v14;
                } while (v11 != 0);
            }
            if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
            v6 = v7 + 1;
        }
    }
break_b10:
    if (sub_142f04fe0(v2) == 0) {
        v15 = v2;
    } else {
        v16 = sub_142f6a610(a1, 0x7fffffff);
        if ((int32_t)v16 > 0) {
            return v16;
        }
        v15 = *(uint32_u *)a1;
    }
    v17 = (struct s_142b1bd30_32 *)sub_142b14cf0(v15);
    if (v17 == NULL) {
        return 0;
    }
    if (v17->f0xc_32 == 0) {
        return 0;
    }
    sub_144ec8b40();
    v18 = (void *)sub_140c1a840();
    v19 = (struct s_142b1bd30_33 *)sub_142a58540(v18, v17->f0xc_32);
    if (v19 == NULL) {
        return 0;
    }
    v20 = v17->f0x8_32;
    if (v20 != 0) {
        sub_140c1ba00(v19, v20, 0);
    }
    v21 = v17->f0x10_32;
    if (v21 != 0) {
        sub_142a576e0(v19, v21);
    }
    v22 = v19->f0x140_32;
    sub_1406d2c10(&g_1498f8140, local_38, a1);
    if (*(uint8_t *)&local_38[16] == 1) {
        v23 = *(uint32_u *)&local_38[12];
        v24 = (uint64_t)(v23 >> 4) * 144 + *(uint64_u *)local_38 + ((uint64_t)(v23 & 0xf) << 3);
        *(uint32_u *)(v24 + 16) = *(uint32_u *)a1;
        *(uint32_u *)(v24 + 20) = v22;
    }
    return (uint64_t)v19->f0x140_32;
}
