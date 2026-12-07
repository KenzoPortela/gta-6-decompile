#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1430303c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_1430303c0(struct s_1430303c0_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        return;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            if (*(uint32_u *)((void *)a1 + (v3 << 2) + 8) == a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = v1;
    }
    a1->f0x4_32 = v1 + 1;
    *(uint32_u *)((void *)a1 + (v2 << 2) + 8) = a2;
    return;
}
