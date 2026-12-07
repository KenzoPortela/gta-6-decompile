#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454f4d60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/network/network_14185a720.h"

void sub_1454f4d60(struct s_1454f4d60_0 *a1, struct s_1454f4d60_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a1 == NULL) {
        return;
    }
    do {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == 0) {
            v3 = ((fn_t)v2)();
        } else {
            v3 = ((fn_t)v2)(v1, a1);
        }
        if ((uint32_t)v3 == 1) break;
        a1 = (struct s_1454f4d60_0 *)a1->f0x1d0_64;
    } while (a1 != NULL);
    return;
}
