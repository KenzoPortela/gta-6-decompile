#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc47e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"

int8_t sub_142bc47e0(struct s_142bc47e0_0 *a1, uint8_t a2)
{
    struct s_142bc47e0_32 *v1;

    v1 = *(ptr_u *)(a2 == 0 ? (uint64_t)&a1->f0x18_64 : a1->f0x18_64 + 64);
    if (v1 == NULL) {
        return 0;
    }
    return v1->f0x8_32 != 0;
}
