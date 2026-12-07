#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14314a030.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_140ddecd0.h"
#include "americas/src/sub_story/game/animation/animation_14312ceb0.h"

uint64_t sub_14314a030(struct s_14314a030_0 *a1, uint32_t a2, uint32_t a3, struct class_14671dde8 *a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v3;
    void *v2;
    uint32_t v4;
    uint32_t local_34;
    uint64_t local_30;

    if ((int32_t)a1->f0x43c_32 < 3) {
        return 2;
    }
    if (a1->f0x8_64 == 0) {
        return 2;
    }
    v1 = a2;
    sub_140240750(a1, &local_30, a2, 1, 0);
    v2 = (void *)local_30;
    if (v2 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 11))(v2)   == 0) {
        v3 = 0;
    } else {
        sub_14312d920(a1, &local_34, a3, v1);
        v4 = local_34;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v3 = sub_14312da80(a1, v4, v1, a4, a5, a3 != 1, a6, a7, 0);
        }
    }
    return v3;
}
