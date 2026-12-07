#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142fcf340.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_142fcf3e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142fcf340(uint64_t a1, struct s_142fcf350_0 *a2)
{
    sub_142fcf350(a2); return;
}

void sub_142fcf350(struct s_142fcf350_0 *a1)
{
    void *v1, *v2;
    struct s_142fcf3e0_0 *v3;
    struct s_142fcf3e0_0 *v4;
    uint64_t v5;

    v1 = (void *)a1->f0x38_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x40_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (struct s_142fcf3e0_0 *)a1->f0x48_64;
    if (v3 != NULL) {
        sub_142fcf3e0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 16);
    }
    v4 = (struct s_142fcf3e0_0 *)a1->f0x50_64;
    if (v4 != NULL) {
        sub_142fcf3e0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 16);
    }
    if (a1->f0x22_16 != 0) {
        v5 = a1->f0x18_64;
        if (v5 != 0) {
            sub_144d9c130(v5); return;
        }
    }
    return;
}
