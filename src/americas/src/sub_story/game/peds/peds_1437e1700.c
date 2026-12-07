#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437e1700.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

void sub_1437e1700(uint64_t a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1437e1700_32 *v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = (struct s_1437e1700_32 *)sub_1451cada0(*(uint32_u *)(v1 + 156));
        if (v2 != NULL) {
            v2->f0x17c8_32 = a2;
        }
    }
    return;
}
