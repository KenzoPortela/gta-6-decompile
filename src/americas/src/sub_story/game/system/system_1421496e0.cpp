#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421496e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14148cb80.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_1466ff390::vf14()
{
    uint64_t rdx;
    void *v1, *v4;
    uint32_t v2;
    int32_t v3;
    struct s_140243830_0 *v5;
    uint64_t local_28;

    v1 = (void *)this->f0x98_64;
    if (v1 == NULL) {
        v2 = 2;
    } else {
        v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, rdx, this);
        v2 = v3 > 2 ? v3 : 2;
    }
    v4 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v4)), &local_28);
        v5 = (struct s_140243830_0 *)local_28;
    }
    sub_1402422a0(((struct class_1466fe7f0 *)(this)), v5);
    return v2;
}
