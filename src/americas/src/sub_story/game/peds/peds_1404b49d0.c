#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404b49d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140162ff0.h"
#include "americas/src/sub_story/game/scene/scene_1405e8640.h"
#include "americas/src/sub_story/game/stats/stats_1405e8960.h"
#include "americas/src/sub_story/game/scene/scene_1405e8a60.h"

int32_t sub_1404b49d0(struct s_1404b49d0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint8_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;
    void *v2;
    uint32_t v3, v19;

    v1 = a5;
    if (a3 == 0 && a1->f0xc0_32 == a2) {
        return 0;
    }
    if (a1->f0xc4_32 != 0) {
        return 0;
    }
    a1->f0xc4_32 = a2;
    v2 = (void *)sub_1405e8960(a1->f0x0_32);
    v3 = a1->f0xcc_32;
    v4 = (v2 != NULL) & a4;
    if (v1 == 0) {
        if (v4 == 0) {
            if (v3 == 0) {
                v5 = 16;
                v6 = 0;
            } else if ((a1->f0x100_8 & 8) != 0) {
                v5 = 8;
                v6 = 1;
            } else {
                v5 = 16;
                v6 = 0;
            }
            a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | v5;
            if (a1->f0x10c_32 == 0) {
                v7 = 16;
            } else if ((a1->f0x140_8 & 8) != 0) {
                v7 = 8;
                v6 = 1;
            } else {
                v7 = 16;
            }
            a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | v7;
            if (a1->f0x14c_32 == 0) {
                v8 = 16;
            } else if ((a1->f0x180_8 & 8) != 0) {
                v8 = 8;
                v6 = 1;
            } else {
                v8 = 16;
            }
            a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | v8;
            if (a1->f0x18c_32 == 0 || (a1->f0x1c0_8 & 8) == 0) goto L_b68;
            v9 = a1->f0x1c4_8 & 0xe7;
            a1->f0x1c4_8 = v9 | 8;
            return 0;
        }
        if (v3 == 0) {
            a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | 0x10;
            v6 = 0;
        } else if ((a1->f0x100_8 & 8) != 0) {
            a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | 8;
            sub_1405e8a60(v2, 0);
            v6 = 1;
        } else {
            a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | 0x10;
            v6 = 0;
        }
        if (a1->f0x10c_32 == 0) {
            a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | 0x10;
        } else if ((a1->f0x140_8 & 8) != 0) {
            a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | 8;
            sub_1405e8a60(v2, 1);
            v6 = 1;
        } else {
            a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | 0x10;
        }
        if (a1->f0x14c_32 == 0) {
            a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | 0x10;
        } else if ((a1->f0x180_8 & 8) != 0) {
            a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | 8;
            sub_1405e8a60(v2, 2);
            v6 = 1;
        } else {
            a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | 0x10;
        }
        if (a1->f0x18c_32 == 0 || (a1->f0x1c0_8 & 8) == 0) goto L_b68;
        v10 = a1->f0x1c4_8 & 0xe7;
    } else {
        if (v4 == 0) {
            if (v3 == 0) {
                a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | 0x10;
                v6 = 0;
            } else if ((a1->f0x100_8 & 8) != 0) {
                v11 = a1->f0x104_8;
                a1->f0xf8_64 = 0;
                *(uint128_u *)((void *)a1 + 224) = 0;
                a1->f0x104_8 = (v11 & 0xc4) | 8;
                v6 = 1;
            } else {
                a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | 0x10;
                v6 = 0;
            }
            if (a1->f0x10c_32 == 0) {
                a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | 0x10;
            } else if ((a1->f0x140_8 & 8) != 0) {
                v12 = a1->f0x144_8;
                a1->f0x138_64 = 0;
                *(uint128_u *)((void *)a1 + 288) = 0;
                a1->f0x144_8 = (v12 & 0xc4) | 8;
                v6 = 1;
            } else {
                a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | 0x10;
            }
            if (a1->f0x14c_32 == 0) {
                a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | 0x10;
            } else if ((a1->f0x180_8 & 8) != 0) {
                v13 = a1->f0x184_8;
                a1->f0x178_64 = 0;
                *(uint128_u *)((void *)a1 + 352) = 0;
                a1->f0x184_8 = (v13 & 0xc4) | 8;
                v6 = 1;
            } else {
                a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | 0x10;
            }
            if (a1->f0x18c_32 == 0 || (a1->f0x1c0_8 & 8) == 0) goto L_b68;
            v14 = a1->f0x1c4_8;
            a1->f0x1b8_64 = 0;
            *(uint128_u *)((void *)a1 + 416) = 0;
            v9 = v14 & 0xc4;
            a1->f0x1c4_8 = v9 | 8;
            return 0;
        }
        if (v3 == 0) {
            a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | 0x10;
            v6 = 0;
        } else if ((a1->f0x100_8 & 8) != 0) {
            v15 = a1->f0x104_8;
            a1->f0xf8_64 = 0;
            *(uint128_u *)((void *)a1 + 224) = 0;
            a1->f0x104_8 = (v15 & 0xc4) | 8;
            sub_1405e8a60(v2, 0);
            v6 = 1;
        } else {
            a1->f0x104_8 = (a1->f0x104_8 & 0xe7) | 0x10;
            v6 = 0;
        }
        if (a1->f0x10c_32 == 0) {
            a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | 0x10;
        } else if ((a1->f0x140_8 & 8) != 0) {
            v16 = a1->f0x144_8;
            a1->f0x138_64 = 0;
            *(uint128_u *)((void *)a1 + 288) = 0;
            a1->f0x144_8 = (v16 & 0xc4) | 8;
            sub_1405e8a60(v2, 1);
            v6 = 1;
        } else {
            a1->f0x144_8 = (a1->f0x144_8 & 0xe7) | 0x10;
        }
        if (a1->f0x14c_32 == 0) {
            a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | 0x10;
        } else if ((a1->f0x180_8 & 8) != 0) {
            v17 = a1->f0x184_8;
            a1->f0x178_64 = 0;
            *(uint128_u *)((void *)a1 + 352) = 0;
            a1->f0x184_8 = (v17 & 0xc4) | 8;
            sub_1405e8a60(v2, 2);
            v6 = 1;
        } else {
            a1->f0x184_8 = (a1->f0x184_8 & 0xe7) | 0x10;
        }
        if (a1->f0x18c_32 == 0 || (a1->f0x1c0_8 & 8) == 0) goto L_b68;
        v18 = a1->f0x1c4_8;
        a1->f0x1b8_64 = 0;
        *(uint128_u *)((void *)a1 + 416) = 0;
        v10 = v18 & 0xc4;
    }
    a1->f0x1c4_8 = v10 | 8;
    sub_1405e8a60(v2, 3);
    return 0;
L_b68:
    a1->f0x1c4_8 = (a1->f0x1c4_8 & 0xe7) | 0x10;
    if (v6 != 0) {
        return 0;
    }
    v19 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    sub_1405e8640(a1, 1);
    return v19;
}
