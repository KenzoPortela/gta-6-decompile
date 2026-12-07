#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457f9b00.h"
#include "americas/src/sub_story/game/streaming/streaming_1400056a0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"
#include "americas/src/sub_story/game/network/network_145373ee0.h"
#include "americas/src/sub_story/game/script/script_1454aaa40.h"
#include "americas/src/sub_story/game/script/script_1457f9bc0.h"

void sub_1457f9b00(struct s_1457f9b00_0 *a1, uint32_t a2, void *a3)
{
    void *v1, *v6;
    uint64_t v2, v3, v5;
    uint32_t v4, v8, v9;
    struct s_1457f9b00_32 *v7;
    uint8_t local_68[40];

    v1 = (void *)a1 + 8;
    a1->f0x0_32 = a2;
    a1->f0x4_32 = 0;
    v2 = 0;
    v3 = 0;
    do {
        sub_145373ee0(local_68, a3, (uint32_t)v2);
        v4 = a1->f0x0_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_68,   &v5);
        if ((uint8_t)sub_1454aaa40(v1, (uint32_t)v5, v4, 0) == 0) break;
        v6 = (void *)a1->f0x10_64;
        if (v6 == NULL) goto continue_1457f9b86;
        v7 = *(ptr_u *)(v6 + v3 + 16);
        if (v7 != NULL) {
            v8 = a1->f0x4_32;
            v9 = *(uint32_u *)(v7->f0x8_64 + 32);
            a1->f0x4_32 = v9 > v8 ? v9 : v8;
        }
    continue_1457f9b86:
        v2 = v2 + 1;
        v3 = v3 + 64;
    } while (v2 != 25);
    sub_1457f9bc0(v1, a2, 0);
    return;
}
