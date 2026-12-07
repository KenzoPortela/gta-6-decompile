#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f50f0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"

int8_t sub_1454f50f0(struct s_1454f50f0_0 *a1)
{
    uint64_t v1, v2, v5, v6;
    uint32_t v3, v4;
    bool v7;

    v1 = a1->f0x0_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5204;
    v3 = *(uint32_u *)v2;
    if (v3 == -1) {
        v4 = (uint32_t)GetCurrentThreadId();
        *(uint32_u *)v2 = v4;
        v5 = v4;
    } else {
        v5 = v3;
    }
    if ((uint32_t)v5 != (uint32_t)(v1 >> 32)) {
        if (v1 == 0xffffffff00000000) {
            v6 = atomic_cas64((uint64_t)a1, 0xffffffff00000000, (v5 << 32) + 1);
            v7 = v6 == 0xffffffff00000000;
            if (v6 == 0xffffffff00000000) {
                a1->f0x10_32 = 1;
                return 1;
            }
        }
        return 0;
    }
    a1->f0x10_32 = a1->f0x10_32 + 1;
    return 1;
}
