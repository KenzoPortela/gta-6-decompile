#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1421473c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_1421473c0(struct s_1402422a0_0 *a1)
{
    void *v1;
    struct s_140243830_0 *v2;
    uint64_t local_20;

    v1 = (void *)a1 + 80;
    if ((uint8_t)sub_14503fa60(v1, 2) == 0) {
        v2 = NULL;
    } else {
        sub_145100600(v1, &local_20);
        v2 = (struct s_140243830_0 *)local_20;
    }
    sub_1402422a0(a1, v2);
    return 2;
}
