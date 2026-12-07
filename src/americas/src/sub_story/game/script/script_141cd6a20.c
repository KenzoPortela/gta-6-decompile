#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141cd6a20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141cd6a20(struct class_1462fa8d0 *a1)
{
    uint32_t v1, v3, v6;
    void *v2, *v4;
    uint64_t v5, v7;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)(a1->f0x48_64 + 16);
    v3 = v1;
    do {
        v4 = v2 - 16;
        if (*(uint32_u *)v4 == 0) goto continue_b6;
        *(uint32_u *)v4 = 0;
        *(uint32_u *)(v2 - 4) = 0;
        v5 = *(uint64_u *)v2;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)(v2 - 8) = 0;
        *(uint64_u *)v2 = 0;
        v6 = a1->f0x44_32 - 1;
        a1->f0x44_32 = v6;
        v3 = v6;
    continue_b6:
        v2 = v2 + 24;
    } while (v3 != 0);
    if (a1->f0x40_32 != 0) {
        v7 = a1->f0x48_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x48_64 = 0;
        a1->f0x40_32 = 0;
    }
    return;
}
