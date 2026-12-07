#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_1406131c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_140613120(struct s_140613120_0 *a1, void *a2)
{
    void *v1, *v3, *v6;
    uint16_t v2;
    uint64_t v4;
    struct s_140613120_33 *v5;

    v1 = (void *)(*(uint64_u *)(*(uint64_u *)&g_14a9ec5b0 + 8) + 344);
    sub_140004b40(v1);
    v2 = a1->f0x58_16;
    if (v2 != 0) {
        v3 = (void *)a1->f0x50_64;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v3 + (v4 << 3));
            v6 = (void *)sub_1406131b0(v5->f0x50_64, v5->f0x58_16, a2);
            if (v6 != NULL) break;
            v4 = v4 + 1;
            if (v2 == v4) {
                v6 = NULL;
                sub_144d9dab0(v1);
                return v6;
            }
        }
    } else {
        v6 = NULL;
    }
    sub_144d9dab0(v1);
    return v6;
}

uint64_t sub_1406131b0(void *a1, uint16_t a2, uint64_t a3)
{
    return sub_1406131c0(a1, a2, a3);
}
