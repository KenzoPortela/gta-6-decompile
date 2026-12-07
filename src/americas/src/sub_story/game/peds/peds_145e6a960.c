#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145e6a960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/physics/physics_144641580.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

struct class_146660100 *sub_145e6a960(struct class_146660100 *a1)
{
    struct s_1450caf90_0 *v1;
    uint32_t v2;
    uint64_t v3;
    void *v4;

    v1 = (struct s_1450caf90_0 *)a1->f0x5c0_64;
    if (v1 == NULL) {
        return a1;
    }
    v2 = a1->f0xa44_32;
    if (v2 == a1->f0xa40_32) {
        sub_144641580((void *)a1 + 2624, (void *)a1 + 2632);
        v3 = a1->f0xa44_32;
    } else {
        v3 = v2;
    }
    v4 = (void *)a1 + ((uint64_t)(uint32_t)v3 << 3) + 2632;
    a1->f0xa44_32 = v3 + 1;
    *(ptr_u *)v4 = v1;
    return ((int32_t (*)(FD_ANYARGS))sub_1450caf90)(v1, v4, __noarg);
}
