#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e5ef0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

void sub_1454e5ef0(uint64_t a1, struct s_1454e5ef0_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 == 0) {
        return;
    }
    v1 = a2->f0x4_32;
    v2 = (uint64_t)v1 << 3;
    if (v1 != 0) {
        v3 = 0;
        do {
            if (*(uint64_u *)((void *)a2 + v3 + 8) == a1) {
                return;
            }
            v3 = v3 + 8;
        } while (v2 != v3);
    }
    if (v1 != a2->f0x0_32) {
        a2->f0x4_32 = v1 + 1;
        *(uint64_u *)((void *)a2 + v2 + 8) = a1;
    }
    return;
}
