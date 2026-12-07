#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422da100.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/system/system_140f2c230.h"
#include "americas/src/sub_story/game/frontend/frontend_14204e670.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/control/control_1422da290.h"

void sub_1422da100(void *a1, struct s_1422da100_1 *a2)
{
    uint8_t local_1c[4];

    sub_1422bdaa0(local_1c, a2->f0x30_64);
    sub_1422da140(sub_1422bdae0(a1 + 64, local_1c), a2); return;
}

void sub_1422da140(struct s_1422da180_0 *a1, void *a2)
{
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 19))(a2)   == 0) {
        sub_1422da260(a1, a2); return;
    }
    sub_1422da180(a1, a2); return;
}

void sub_1422da180(struct s_1422da180_0 *a1, void *a2)
{
    uint32_t v1;
    struct s_1422bdf20_0 *v2, *v5;
    uint64_t v3, v4, v6, v7, v8;
    void *v9;
    uint64_t local_58;
    uint8_t local_50[16];

    sub_1422da290(local_50, a2);
    v1 = a1->f0x1c_32;
    if (v1 != 0) {
        v2 = (struct s_1422bdf20_0 *)a1->f0x20_64;
        v3 = (uint64_t)v1 << 4;
        local_58 = (uint64_t)v2 + v3;
        v4 = sub_1422be0e0(local_50);
        v5 = v2;
        do {
            if (v4 != 0) {
                v6 = *(uint64_u *)v4;
                if (v6 != 0) {
                    v7 = sub_1422be0e0(v5);
                    goto L_b8;
                }
            }
            v8 = sub_1422bdf20(local_50);
            if (v8 == 0) goto continue_1422da20b;
            v6 = *(uint64_u *)v8;
            if (v6 == 0) goto continue_1422da20b;
            v7 = sub_1422bdf20(v5);
        L_b8:
            if (v7 == 0 || *(uint64_u *)v7 != v6) goto continue_1422da20b;
            if ((uint64_t)v5 == local_58 || (uint32_t)(~((uint64_t)v5 - (uint64_t)v2) >> 4) == 0) break;
            return;
        continue_1422da20b:
            v5 = (void *)v5 + 16;
            v3 = v3 - 16;
        } while (v3 != 0);
    }
    v9 = (void *)a1 + 24;
    sub_1422da290(local_50, a2);
    sub_1422be570(v9, local_50);
    return;
}

void sub_1422da260(void *a1, void *a2)
{
    void *v1;
    uint8_t local_20[16];

    v1 = a1 + 8;
    sub_1422da290(local_20, a2);
    sub_1422be570(v1, local_20);
    return;
}
