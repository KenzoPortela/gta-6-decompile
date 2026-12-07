#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c33960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/stats/stats_140d9ec30.h"
#include "americas/src/sub_story/game/system/system_1418cff50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14271a2b0.h"
#include "americas/src/sub_story/game/peds/peds_143018f50.h"
#include "americas/src/sub_story/game/peds/peds_1440b0530.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int8_t sub_143c33960(void *a1, struct s_140d15620_1 *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v10;
    uint64_t v2, v9;
    struct s_143c33960_32 *v3;
    void *v6;
    struct s_1440b12b0_0 *v7;
    struct s_143c33960_33 *v8;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_140d9ec30(a1, 396, a3, *(uint32_u *)&g_14abbef40 - 500, 0) == 0) {
    L_b12:
        return 0;
    }
    sub_14271a2b0(a1, &local_1c, 396);
    v1 = local_1c;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return 0;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 0;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_1440b12b0_0 *)sub_144fc0920(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
    if (v7 == NULL) {
        return 0;
    }
    sub_1418d02b0(&local_20, a2);
    v8 = (struct s_143c33960_33 *)sub_1440b12b0(v7);
    if (v8 != NULL) {
        v9 = sub_140d15620(v8, a2);
        if ((uint8_t)v9 == 0) {
            v10 = local_20;
            if (v10 == 0 || v10 != v8->f0x20_32) goto L_b12;
            v9 = v10;
        }
        return 1;
    }
    return 0;
}
