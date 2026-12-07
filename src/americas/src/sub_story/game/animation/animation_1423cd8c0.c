#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1423cd8c0.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"

int32_t sub_1423cd8c0(struct s_14003b530_0 *a1, uint32_t a2)
{
    struct s_1423cd8c0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)sub_14003b530(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32 - 1;
    }
    return v2;
}
