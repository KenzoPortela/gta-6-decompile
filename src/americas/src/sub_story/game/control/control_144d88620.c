#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144d88620.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"

void sub_144d88620(struct s_144d88620_0 *a1)
{
    void *v1;

    if (a1 == NULL) {
        return;
    }
    v1 = (void *)a1->f0x30_64;
    if ((v1 == NULL || *(uint64_u *)v1 == 0) && a1->f0x48_64 == 0) {
        sub_1445f4710(a1); return;
    }
    return;
}
