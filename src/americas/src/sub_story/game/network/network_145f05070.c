#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f05070.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"

void sub_145f05070(struct s_145f05070_0 *a1, uint8_t a2, uint32_t a3)
{
    uint32_t v1, v2, v4, v8, v10;
    bool v3, v9;
    uint64_t v5, v6, v7;
    uint32_t local_18;
    uint32_t local_10;
    uint32_t local_8;

    a1->f0x4_32 = a3;
    if (a2 != 3) {
        if (a2 != 2) {
            v1 = atomic_cas32((uint64_t)a1, 1, 4);
            return;
        }
        v2 = atomic_cas32((uint64_t)a1, 1, 2);
        v3 = v2 == 1;
        v4 = v3 ? 1 : (uint64_t)v2;
        if (v3) {
            return;
        }
        local_8 = v4;
        local_10 = 3;
        local_18 = 0x2ac1ef23;
        v5 = (uint64_t)&g_146dd5b58;
        v6 = 1;
        v7 = 133;
    } else {
        v8 = atomic_cas32((uint64_t)a1, 1, 3);
        v9 = v8 == 1;
        v10 = v9 ? 1 : (uint64_t)v8;
        if (v8 == 1) {
            return;
        }
        local_8 = v10;
        local_10 = 3;
        local_18 = 0x2ac1ef23;
        v5 = (uint64_t)&g_146dd5b58;
        v6 = 1;
        v7 = 126;
    }
    sub_1402675a0(v5, v6, __noarg, v7, local_18, local_10);
    return;
}
