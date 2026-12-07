#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140329ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1451e7160.h"

int32_t sub_140329ff0(struct s_140329ff0_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1, v4, v6, v7;
    struct s_140329ff0_32 *v2;
    struct s_140329ff0_33 *v3;
    struct s_140329ff0_34 *v5;
    void *v8;
    struct s_140329ff0_35 *v9;
    struct s_140329ff0_36 *v10;
    struct s_140329ff0_38 *v11;

    if (a1 == NULL) {
        v1 = 0;
    L_b12:
        return v1;
    }
    v2 = (struct s_140329ff0_32 *)sub_1451e7160(a1->f0x9c_32, a2);
    if (v2->f0x20_32 == -1) {
        return 0;
    }
    v3 = (struct s_140329ff0_33 *)v2->f0x0_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x18_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = *(ptr_u *)&g_14abbe2e8;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) != 0) {
        return 0;
    }
    if ((v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
        return 0;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_140329ff0_35 *)sub_144eaa5a0(*(uint32_u *)(v8 + v6 * v5->f0x8_32 + 156));
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_140329ff0_36 *)v9->f0x780_64;
    if (v10 != NULL) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if (*(uint32_u *)(v10->f0x28_64 + 4) == 14) goto L_b12;
        if ((uint8_t)sub_1450aae20(v10->f0xc4_32) != 0) {
            v11 = (struct s_140329ff0_38 *)v10->f0x10_64;
            if (v11 != NULL && v11->f0x4_32 == 14) goto L_b12;
        }
    }
    return 0;
}
