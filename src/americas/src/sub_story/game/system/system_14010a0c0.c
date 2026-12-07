#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14010a0c0.h"
#include "americas/src/sub_story/game/system/system_142471420.h"
#include "americas/src/sub_story/game/system/system_144daa2b0.h"
#include "americas/src/sub_story/game/system/system_144dace90.h"
#include "americas/src/sub_story/game/system/system_144dad000.h"

void sub_14010a0c0(struct s_14010a0c0_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v8, v9, v10, v11, v13;
    uint8_t v2, v3, v12;
    uint32_t v14, v15;
    uint64_t local_30;

    if (*(uint8_t *)&g_14a943998 != 1) {
        return;
    }
    v1 = a1->f0x10_64;
    if (v1 == -2) {
        v2 = 0;
        v3 = 0;
    } else {
        if (v1 != -1) {
            if ((uint8_t)sub_144dad000(v1) == 0) {
                v2 = 0;
                v3 = 0;
                goto L_b8;
            }
        }
        sub_144dace90(&local_30, 0);
        v4 = local_30;
        v2 = v1 != v4;
        if (v1 != v4) {
            a1->f0x10_64 = v4;
        }
        v3 = 1;
    }
L_b8:
    v5 = a1->f0x18_64;
    if (v5 == -2) {
        v3 = 0;
    } else {
        if (v5 != -1) {
            if ((uint8_t)sub_144dad000(v5) == 0) {
                v3 = 0;
                goto L_b14;
            }
        }
        sub_144dace90(&local_30, 1);
        v6 = local_30;
        if (v5 != v6) {
            a1->f0x18_64 = v6;
            v2 = 1;
        }
    }
L_b14:
    v7 = a1->f0x20_64;
    if (v7 == -2) {
        v3 = 0;
    } else {
        if (v7 != -1) {
            if ((uint8_t)sub_144dad000(v7) == 0) {
                v3 = 0;
                goto L_b20;
            }
        }
        sub_144dace90(&local_30, 2);
        v8 = local_30;
        if (v7 != v8) {
            a1->f0x20_64 = v8;
            v2 = 1;
        }
    }
L_b20:
    v9 = a1->f0x28_64;
    if (v9 == -2) {
        v3 = 0;
    } else {
        if (v9 != -1) {
            if ((uint8_t)sub_144dad000(v9) == 0) {
                v3 = 0;
                goto L_b26;
            }
        }
        sub_144dace90(&local_30, 3);
        v10 = local_30;
        if (v9 != v10) {
            a1->f0x28_64 = v10;
            v2 = 1;
        }
    }
L_b26:
    v11 = a1->f0x30_64;
    if (v11 == -2) {
        v12 = v2;
    } else {
        if (v11 != -1) {
            if ((uint8_t)sub_144dad000(v11) == 0) {
                v12 = v2;
                goto L_b41;
            }
        }
        sub_144dace90(&local_30, 4);
        v13 = local_30;
        if (v11 != v13) {
            a1->f0x30_64 = v13;
            goto L_14010a267;
        }
        v12 = v3 | v2;
    }
L_b41:
    if (v12 == 0) {
        v14 = a1->f0x4_32;
        if (v14 < 10) {
            v15 = v14;
            a1->f0x4_32 = v15 + 1;
            return;
        }
        if (!(a1->f0x0_f32 > 0.0f)) {
            v15 = v14;
            a1->f0x4_32 = v15 + 1;
            return;
        }
        QueryPerformanceCounter(&local_30);
        if (!((float)(int64_t)(local_30 - a1->f0x8_64) * *(float_u *)&g_149e4f5c0 > a1->f0x0_f32)) {
            v15 = a1->f0x4_32;
            a1->f0x4_32 = v15 + 1;
            return;
        }
        sub_142474870();
    }
L_14010a267:
    QueryPerformanceCounter(&local_30);
    a1->f0x8_64 = local_30;
    a1->f0x4_32 = 0;
    return;
}

struct s_14010a2a0_0 *sub_14010a2a0(struct s_14010a2a0_0 *a1)
{
    uint64_t local_18;

    sub_144daa2b0((void *)a1 + 8);
    if (*(uint8_t *)&g_14a943998 == 1) {
        sub_144dace90(&local_18, 0);
        a1->f0x10_64 = local_18;
        sub_144dace90(&local_18, 1);
        a1->f0x18_64 = local_18;
        sub_144dace90(&local_18, 2);
        a1->f0x20_64 = local_18;
        sub_144dace90(&local_18, 3);
        a1->f0x28_64 = local_18;
        sub_144dace90(&local_18, 4);
        a1->f0x30_64 = local_18;
        a1->f0x0_64 = 0x41200000;
    }
    return a1;
}
