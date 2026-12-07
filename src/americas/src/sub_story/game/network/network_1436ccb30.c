#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436ccb30.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1436ccb30(struct s_1436ccb30_0 *a1)
{
    uint64_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0xc_32 = 0;
    v1 = a1->f0x10_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 40); return;
}
