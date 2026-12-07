#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444ee7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/peds/peds_145299740.h"

void sub_1444ee7a0(struct s_1444ee7a0_0 *a1, float a2)
{
    uint64_t v1, v2;
    struct s_1444ee7a0_32 *v3;
    struct s_1444ee7a0_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1444ee7a0_32 *)sub_140d35050(local_28);
        if (v3 != NULL) {
            v4 = (struct s_1444ee7a0_33 *)sub_145299740(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x228_32 = as_u32(a2);
            }
        }
    }
    return;
}
