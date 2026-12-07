#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b01020.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/stats/stats_14003afa0.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/script/script_1417dc4c0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_142b01020(struct s_142b01020_0 *a1, uint16_t a2, void *a3, uint64_t a4)
{
    uint64_t v1, v3, v4;
    void *v2;
    uint32_t v5;
    struct s_142b01020_32 *v6;

    if (a2 != 0) {
        v1 = (uint64_t)((uint32_t)a2 << 3) * 3;
        do {
            v2 = (void *)a1->f0x8_64;
            if (v2 != NULL) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, a4)   == 0) goto continue_142b01057;
            }
            v3 = a1->f0x10_32;
            goto L_b7;
        continue_142b01057:
            a1 = (void *)a1 + 24;
            v1 = v1 - 24;
        } while (v1 != 0);
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, &g_14678d1bb,   &v4);
    v3 = (uint32_t)v4;
L_b7:
    if ((uint32_t)v3 == 0) {
        v5 = 0;
    } else {
        v6 = (struct s_142b01020_32 *)sub_1417dd010(v3);
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v5 = v6->f0x10_32;
        }
    }
    *(uint32_u *)a3 = v5;
    return;
}
