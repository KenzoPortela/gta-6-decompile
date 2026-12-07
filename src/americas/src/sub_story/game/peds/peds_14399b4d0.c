#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b4d0.h"
#include "americas/src/sub_story/game/script/script_140844220.h"

uint64_t sub_14399b4d0(struct s_14399b4d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    void *v3;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        v2 = v1;
    } else {
        v3 = (void *)a1 + 56;
        v4 = (uint64_t)v1 * 168;
        do {
            v2 = VCALL(v3, 0)(v3, 0);
            v3 = v3 + 168;
            v4 = v4 - 168;
        } while (v4 != 0);
    }
    a1->f0x30_64 = 16;
    return v2;
}
