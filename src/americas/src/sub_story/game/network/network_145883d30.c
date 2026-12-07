#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145883d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/stats/stats_14262ca10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

uint64_t sub_145883d30(struct s_145883d30_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7;
    struct s_145883d30_32 *v2;
    uint64_t v8, v10;
    struct s_140767cf0_0 *v9;
    uint8_t local_19;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 0x40) != 0), 0)) {
        v2 = (struct s_145883d30_32 *)sub_144eb3750(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 == NULL) {
            v3 = v1;
        } else if ((uint8_t)sub_144da28f0(v2->f0x9c_32) == 0) {
            v3 = v1;
        } else {
            local_19 = 0;
            sub_14262ca10(0x1324c9da, &local_19, 0, 0);
            v3 = a1->f0x10_32;
        }
    } else {
        v3 = v1;
    }
    if (__builtin_expect(!!(((uint8_t)v3 & 4) != 0), 0)) {
        v4 = v3 & 0xfffffffb;
        a1->f0x10_32 = v4;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 2);
            v3 = a1->f0x10_32;
        } else {
            v3 = v4;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v3 & 8) != 0), 0)) {
        v5 = v3 & 0xfffffff7;
        a1->f0x10_32 = v5;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v3 = v5;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 3);
            v3 = a1->f0x10_32;
        }
    }
    if (__builtin_expect(!!((v3 >> 22) & 1), 0)) {
        v6 = v3 & 0xffbfffff;
        a1->f0x10_32 = v6;
        if ((a1->f0x28_64 | a1->f0x18_64) == 0) {
            v3 = v6;
        } else {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 22);
            v3 = a1->f0x10_32;
        }
    }
    if (__builtin_expect(!!((v3 >> 23) & 1), 0)) {
        a1->f0x10_32 = v3 & 0xff7fffff;
        if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
            ((fn_t)a1->f0x30_64)((void *)a1 + 24, 23);
        }
    }
    sub_145883eb0(a1, 0);
    a1->f0x68_32 = *(uint32_u *)&g_14abbef40;
    v7 = a1->f0xec_32;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = v7;
    } else {
        v8 = (uint64_t)v7 << 5;
        v9 = (struct s_140767cf0_0 *)a1->f0xf0_64;
        v10 = v8 + ((uint64_t)v7 << 8);
        do {
            sub_140767cf0(v9, 0);
            v9 = (void *)v9 + 288;
            v10 = v10 - 288;
        } while (v10 != 0);
    }
    a1->f0x6c_8 = 0;
    return v8;
}

void sub_145883eb0(void *a1, uint8_t a2)
{
    if (__builtin_expect(!!((*(uint8_t *)(a1 + 18) & 8) != 0), 0)) {
        *(uint8_t *)(a1 + 125) = a2;
    }
    return;
}
