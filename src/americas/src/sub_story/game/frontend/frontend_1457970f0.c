#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457970f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14120a3c0.h"
#include "americas/src/sub_story/game/peds/peds_141702310.h"
#include "americas/src/sub_story/game/streaming/streaming_141b60820.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"

void sub_1457970f0(struct s_1457970f0_0 *a1)
{
    void *v1;

    if (a1->f0x28e_8 == 1) {
        v1 = (void *)sub_14526f780(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v1 != NULL) {
            a1->f0x28e_8 = 0;
            sub_141b60820(v1 + 7024, 1);
            sub_141702310(sub_145451dc0(v1), (void *)a1 + 740); return;
        }
    }
    return;
}
