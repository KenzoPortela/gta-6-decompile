#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140218fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f62e80.h"

void class_1465e3740__vf13(uint64_t a1, void *a2)
{
    struct s_140218fc0_33 *v1;
    struct s_140218fc0_34 *v2;
    uint64_t v3;

    v1 = (struct s_140218fc0_33 *)sub_144f62e80(*(uint64_u *)(*(uint64_u *)a2 + 40));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140218fc0_34 *)v1->f0x30_64;
    if (v2 != NULL) {
        v2->f0x144_32 = 0;
        v3 = v2->f0x148_64;
        if (__builtin_expect(!!(v3 != 0), 0)) {
            sub_144d9c130(v3);
        }
        v2->f0x148_64 = 0;
        v2->f0x140_32 = 0;
    }
    return;
}
