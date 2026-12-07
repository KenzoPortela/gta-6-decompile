#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1401a0850.h"
#include "americas/src/sub_story/game/script/script_140c995b0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/stats/stats_145064e60.h"

uint64_t sub_1401a0850(struct s_1401a0850_0 *a1, uint32_t a2, struct s_1401a0850_2 *a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v2, v4, v5, v6;
    struct s_1401a0950_0 *v3;
    struct s_1401a0950_0 *v7;
    uint64_t v8;
    uint8_t local_438[1024];

    if (a1 == NULL) {
        v1 = 0;
        v2 = 0xb7fdb1d5;
    } else if (a2 == 0) {
        v1 = 0;
        v2 = 0xb7fdb1d5;
    } else {
        v3 = (struct s_1401a0950_0 *)a1->f0x188_64;
        if (v3 == NULL) {
            v1 = 0;
            v2 = 0xb7fdb1d5;
        } else {
            v2 = (uint32_t)sub_145064d90(v3);
            v1 = (uint32_t)sub_1401a0950(a1->f0x188_64, a2);
        }
    }
    v4 = a5;
    if (a3 == NULL || a4 == 0) {
        v5 = 0xb7fdb1d5;
        v6 = 0;
    } else {
        v7 = (struct s_1401a0950_0 *)a3->f0x188_64;
        if (v7 == NULL) {
            v5 = 0xb7fdb1d5;
            v6 = 0;
        } else {
            v5 = (uint32_t)sub_145064d90(v7);
            v6 = (uint32_t)sub_1401a0950(a3->f0x188_64, a4);
        }
    }
    sub_145064e60(local_438, "%u_%u_%u_%u_%u", v2, v1, v5, v6, v4);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_438,   &v8);
    return v8;
}

void sub_1401a0930(void *a1, uint32_t a2)
{
    *(uint64_u *)a1 = 0;
    if ((~a2 & 0x3fffff) != 0) {
        sub_140c995b0(a1, a2); return;
    }
    return;
}

uint64_t sub_1401a0950(struct s_1401a0950_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v4;
    struct s_1401a0950_32 *v2;
    void *v5;
    uint32_t v6;
    uint8_t local_428[1024];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1401a0950_32 *)a1->f0xc8_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = a2;
            v4 = v3 * 112;
            v5 = *(ptr_u *)*(uint64_u *)(v2->f0x20_64 + 216);
            v6 = (uint32_t)sub_145064d90(a1);
            sub_145064e60(local_428, "%u_%u_%u_%u", *(uint32_u *)(v5 + v4), v3, *(uint32_u *)(*(uint64_u *)(a1->f0xc8_64 + 280) + v3 * 80 + 44), v6);
            ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_428,   &v1);
        }
    }
    return v1;
}
