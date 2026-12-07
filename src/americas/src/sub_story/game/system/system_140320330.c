#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140320330.h"
#include "americas/src/sub_story/game/physics/physics_140051b80.h"
#include "americas/src/sub_story/game/peds/peds_1402ef0e0.h"
#include "americas/src/sub_story/game/network/network_14184eec0.h"
#include "americas/src/sub_story/game/stats/stats_1418be980.h"
#include "americas/src/sub_story/game/physics/physics_14442e7b0.h"

void sub_140320330(struct s_140320330_0 *a1)
{
    struct s_140320330_32 *v1, *v2, *v6, *v7, *v12, *v15;
    bool v3;
    uint8_t v4, v5, v8, v9, v10, v16, v17, v18;
    uint32_t v11, v13, v14;

    v1 = (struct s_140320330_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        v2 = (struct s_140320330_32 *)a1->f0x8_64;
        v3 = v1->f0x1c4_8 == 9;
        v4 = v3;
        if (v2 != NULL && a1->f0x5f2_8 == 1) {
            v5 = a1->f0x8ae_8;
            v4 = v3 | v5;
            if (!v3 && v5 != 0) {
                if (v2->f0x1c4_8 != 6) goto L_b10;
                v4 = 1;
            }
        }
        if (v4 != 0) {
            if (a1->f0x50c_8 == 0) {
                if (sub_140051b80(a1->f0x4c8_32) == 0) {
                    v2 = (struct s_140320330_32 *)__clobbered_rdx;
                    goto L_b10;
                }
                v2 = (struct s_140320330_32 *)__clobbered_rdx;
            }
            if (*(uint8_t *)(a1->f0x8_64 + 452) == 9 && (int32_t)a1->f0x298_32 >= 1073741824) {
                sub_1418be980(a1->f0x8_64);
                a1->f0x29b_8 = a1->f0x29b_8 & 0xbf;
            }
        }
    L_b10:
        v6 = (struct s_140320330_32 *)a1->f0x8_64;
        if (v6 != NULL) {
            v7 = (struct s_140320330_32 *)a1->f0x8_64;
            v8 = v6->f0x1c4_8 == 9;
            v9 = v8;
            if (v7 != NULL) {
                if (a1->f0x5f2_8 == 1) {
                    v10 = a1->f0x8ae_8;
                    if (((v10 ^ 1) | v8) == 0) {
                        if (v7->f0x1c4_8 != 6) goto L_b21;
                        v7 = (struct s_140320330_32 *)a1->f0x8_64;
                        goto L_b16;
                    }
                    v9 = v10 | v8;
                }
            }
            if (v9 == 0) goto L_b21;
        L_b16:
            if (v7->f0x1c4_8 == 9) {
                v11 = a1->f0x298_32;
                if ((v11 & 0xa0000000) == 0x20000000) {
                    a1->f0x298_32 = v11 & 0x5fffffff;
                    sub_14184ffc0(a1, a1->f0x294_32);
                }
            }
        }
    }
L_b21:
    if (a1->f0x4fc_32 == 0) {
        v12 = (struct s_140320330_32 *)a1->f0x8_64;
        if (a1->f0x50d_8 == 1) {
            if (v12 != NULL) {
                v12->f0x198_8 = 1;
            }
        }
    } else {
        v12 = (struct s_140320330_32 *)a1->f0x8_64;
    }
    v13 = a1->f0x298_32;
    v14 = (v13 & 0x7fffffff) | ((v13 >> 29) & 1 ? 0 : (~v13 << 1) & 0x80000000);
    a1->f0x298_32 = v14;
    if (v12 == NULL) {
        return;
    }
    v15 = (struct s_140320330_32 *)a1->f0x8_64;
    v16 = v12->f0x1c4_8 == 9;
    v17 = v16;
    if (v15 == NULL || a1->f0x5f2_8 != 1) {
        if (v17 == 0) {
            return;
        }
        sub_14442f340(v15); return;
    }
    v18 = a1->f0x8ae_8;
    if (((v18 ^ 1) | v16) == 0) {
        if (v15->f0x1c4_8 != 6) {
            return;
        }
        v15 = (struct s_140320330_32 *)a1->f0x8_64;
        sub_14442f340(v15); return;
    }
    v17 = v18 | v16;
    if (v17 != 0) {
        sub_14442f340(v15); return;
    }
    return;
}
