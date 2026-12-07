#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b33070.h"
#include "americas/src/sub_story/game/network/network_141b32f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141b33070(struct s_141b33070_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_141b33070_32 *v2;
    uint64_t v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_141b33070_32 *)a1->f0x8_64;
    v3 = v1;
    do {
        if (v2->f0x0_32 == 0) goto continue_b7;
        v2->f0x0_32 = 0;
        if (v2->f0x12_16 != 0) {
            v4 = v2->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
                v3 = a1->f0x4_32;
            }
        }
        v5 = v3 - 1;
        a1->f0x4_32 = v5;
        v3 = v5;
    continue_b7:
        v2 = (void *)v2 + 24;
    } while (v3 != 0);
    return;
}
