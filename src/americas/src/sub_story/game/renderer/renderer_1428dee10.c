#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428dee10.h"
#include "americas/src/sub_story/game/peds/peds_14276f220.h"

void sub_1428dee10(uint64_t a1, struct s_1428dee10_1 *a2)
{
    uint64_t v1;
    void *v2;

    if (a2 != NULL) {
        a2->f0x0_8 = 0;
        a2->f0x4_64 = 0x41200000;
        a2->f0xc_32 = 0;
        v1 = 0;
        do {
            v2 = (void *)a2 + v1;
            *(uint32_u *)(v2 + 16) = 0xffffffff;
            *(uint64_u *)(v2 + 20) = 0x3f8000003f800000;
            *(uint64_u *)(v2 + 28) = 0;
            *(uint32_u *)(v2 + 36) = 0;
            v1 = v1 + 24;
        } while (v1 != 72);
    }
    return;
}
