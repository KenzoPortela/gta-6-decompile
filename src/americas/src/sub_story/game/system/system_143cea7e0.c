#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143cea7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_143cea7e0(struct s_143cea7e0_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_14526f780(a1->f0x9c_32);
        if (v1 != 0) {
            sub_141023090(sub_145451dc0(v1), a2); return;
        }
    }
    return;
}
