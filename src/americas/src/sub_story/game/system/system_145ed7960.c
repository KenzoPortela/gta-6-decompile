#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145ed7960.h"
#include "americas/src/sub_story/game/control/control_140d02b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ed7960(struct s_145ed7960_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_145ed7960_32 *v2;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145ed7960_32 *)a1->f0x8_64;
    v3 = v1;
    for (;;) {
        if (v2->f0x0_64 != 0) {
            v2->f0x0_64 = 0;
            if (v2->f0x4a_16 != 0) {
                v4 = v2->f0x40_64;
                if (v4 != 0) {
                    sub_144d9c130(v4);
                    v3 = a1->f0x4_32;
                }
            }
            v5 = v3 - 1;
            a1->f0x4_32 = v5;
            v3 = v5;
        }
        v2 = (void *)v2 + 80;
        if (v3 == 0) break;
    }
    return;
}
