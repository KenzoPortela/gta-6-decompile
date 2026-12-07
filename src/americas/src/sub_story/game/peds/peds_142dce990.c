#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142dce990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142dce990(struct s_142dce990_0 *a1)
{
    void *v1, *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = (void *)a1->f0x0_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x8_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x10_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    if (a1->f0x62_16 != 0) {
        v4 = a1->f0x58_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    a1->f0x34_32 = 0;
    v5 = a1->f0x38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x24_32 = 0;
    v6 = a1->f0x28_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x20_32 = 0;
    a1->f0x28_64 = 0;
    return;
}
