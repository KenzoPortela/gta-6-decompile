#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_143cea820(struct s_143cea820_0 *a1)
{
    void *v1;

    if (a1 != NULL) {
        v1 = (void *)sub_14526f780(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_141511b60(v1, 0, 12); return;
        }
    }
    return;
}
