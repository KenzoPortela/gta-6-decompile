#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c19d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415267d0.h"

void sub_144c19d10(struct s_144c19d10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_144c19d10_32 *v3;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c19d10_32 *)sub_14133bbd0(local_18);
        if (v3 != NULL) {
            sub_1415267d0(v3->f0x9c_32, a2, 0); return;
        }
    }
    return;
}
