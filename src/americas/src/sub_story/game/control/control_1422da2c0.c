#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da2c0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_1422da290.h"

void sub_1422da2c0(void *a1, struct s_1422da2c0_1 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, a2->f0x30_64);
    sub_1422da300(sub_1422bdae0(a1 + 64, local_1c), a2); return;
}

void sub_1422da300(struct s_1422da340_0 *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   == 0) {
        sub_1422da450(a1, a2); return;
    }
    sub_1422da340(a1, a2); return;
}

void sub_1422da340(struct s_1422da340_0 *a1, void *a2)
{
    uint32_t v1, v13;
    struct s_1422bdf20_0 *v2, *v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v14;
    struct s_1422be380_0 *v12, *v15;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_1422da290(local_50, a2);
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1422bdf20_0 *)a1->f0x20_64;
    v3 = (uint64_t)v1 << 4;
    local_58 = (uint64_t)v2 + v3;
    v4 = sub_1422be0e0(local_50);
    v5 = v2;
    v6 = v3;
    do {
        if (v4 != 0) {
            v7 = *(uint64_u *)v4;
            if (v7 != 0) {
                v8 = sub_1422be0e0(v5);
                goto L_b8;
            }
        }
        v9 = sub_1422bdf20(local_50);
        if (v9 == 0) goto continue_b10;
        v7 = *(uint64_u *)v9;
        if (v7 == 0) goto continue_b10;
        v8 = sub_1422bdf20(v5);
    L_b8:
        if (v8 == 0 || *(uint64_u *)v8 != v7) goto continue_b10;
        if ((uint64_t)v5 == local_58) break;
        v10 = (uint64_t)v5 - (uint64_t)v2;
        if ((uint32_t)(~v10 >> 4) == 0) break;
        v11 = (int64_t)(int32_t)(uint32_t)(v10 >> 4) << 4;
        v12 = (void *)v2 + v11;
        if ((uint64_t)v12 + 16 == local_58) {
            v13 = v1;
        } else {
            v14 = v3 - v11 - 16;
            do {
                v15 = (void *)v12 + 16;
                sub_1422be380(v12, v15);
                v12 = v15;
                v14 = v14 - 16;
            } while (v14 != 0);
            v13 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v13 - 1;
        return;
    continue_b10:
        v5 = (void *)v5 + 16;
        v6 = v6 - 16;
    } while (v6 != 0);
    return;
}

void sub_1422da450(struct s_1422da450_0 *a1, void *a2)
{
    uint32_t v1, v13;
    struct s_1422bdf20_0 *v2, *v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10, v11, v14;
    struct s_1422be380_0 *v12, *v15;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_1422da290(local_50, a2);
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1422bdf20_0 *)a1->f0x10_64;
    v3 = (uint64_t)v1 << 4;
    local_58 = (uint64_t)v2 + v3;
    v4 = sub_1422be0e0(local_50);
    v5 = v2;
    v6 = v3;
    do {
        if (v4 != 0) {
            v7 = *(uint64_u *)v4;
            if (v7 != 0) {
                v8 = sub_1422be0e0(v5);
                goto L_b8;
            }
        }
        v9 = sub_1422bdf20(local_50);
        if (v9 == 0) goto continue_b10;
        v7 = *(uint64_u *)v9;
        if (v7 == 0) goto continue_b10;
        v8 = sub_1422bdf20(v5);
    L_b8:
        if (v8 == 0 || *(uint64_u *)v8 != v7) goto continue_b10;
        if ((uint64_t)v5 == local_58) break;
        v10 = (uint64_t)v5 - (uint64_t)v2;
        if ((uint32_t)(~v10 >> 4) == 0) break;
        v11 = (int64_t)(int32_t)(uint32_t)(v10 >> 4) << 4;
        v12 = (void *)v2 + v11;
        if ((uint64_t)v12 + 16 == local_58) {
            v13 = v1;
        } else {
            v14 = v3 - v11 - 16;
            do {
                v15 = (void *)v12 + 16;
                sub_1422be380(v12, v15);
                v12 = v15;
                v14 = v14 - 16;
            } while (v14 != 0);
            v13 = a1->f0xc_32;
        }
        a1->f0xc_32 = v13 - 1;
        return;
    continue_b10:
        v5 = (void *)v5 + 16;
        v6 = v6 - 16;
    } while (v6 != 0);
    return;
}
