#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144404f80.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1420c6830.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_146613730__vf4(uint64_t a1, struct s_14004dc20_0 *a2)
{
    void *v1;
    uint8_t v2;

    v1 = (void *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        v2 = __clobbered_rcx;
    } else {
        v2 = 0.0f >= as_f32((uint32_t)sub_1420c6830(v1));
    }
    return (v1 != NULL) & v2;
}
