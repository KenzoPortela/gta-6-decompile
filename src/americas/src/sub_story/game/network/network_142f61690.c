#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f61690.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"

void sub_142f61690(struct s_142f61690_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x20_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}
