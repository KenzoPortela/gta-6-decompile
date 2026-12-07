#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aac860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_144aac860(struct s_144aac860_0 *a1, void *a2)
{
    uint64_t v1, v2, v4;
    struct s_144aac860_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144aac860_32 *)sub_14526e340(local_18);
        if (v3 != NULL) {
            v4 = sub_14520f7a0(v3->f0x9c_32);
            if (v4 != 0) {
                sub_142dadef0(v4 + 496, a2 + 8); return;
            }
        }
    }
    return;
}
