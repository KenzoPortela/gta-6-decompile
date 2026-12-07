#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1407f3ad0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"

int8_t sub_1407f3ad0(struct s_1407f3ad0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1407f3ad0_32 *v2;

    v1 = 1;
    if (a1 != NULL) {
        if (a1->f0x10_16 > a2) {
            v2 = *(ptr_u *)(a1->f0x8_64 + ((uint64_t)a2 << 3));
            if (v2 != NULL) {
                v1 = (v2->f0xa_8 & 4) >> 2;
            }
        }
    }
    return v1;
}
