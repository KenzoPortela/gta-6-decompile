#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e96940.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/physics/physics_144890840.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t class_1467117f0::vf14()
{
    void *v1, *v3;
    struct s_140243830_0 *v2;
    struct s_140243830_0 *v4;
    uint64_t local_20;

    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_140243830_0 *)local_20;
    }
    sub_1402422a0(((struct class_1466fe7f0 *)(this)), v2);
    v3 = ((char *)((void *)this)) + 152;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 4) == 0) {
        v4 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_20);
        v4 = (struct s_140243830_0 *)local_20;
    }
    sub_1402422a0(((struct class_1466fe7f0 *)(this)), v4);
    return 2;
}
