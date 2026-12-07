#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437907e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_143790710.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"

int8_t class_14650df30::vf5(struct s_140086830_43 *a2)
{
    uint32_t v1, v3;
    uint8_t v2;
    uint32_t local_14;

    sub_143790830(&local_14, ((struct s_140001440_32 *)(sub_140a22d30(((struct s_1406d3150_0 *)(*(uint64_u *)a2->f0x0_64)), a2->f0x8_8))));
    v1 = local_14;
    if (v1 == 0) {
        v2 = 2;
    } else {
        v3 = this->f0x10_32;
        if (v3 == 0) {
            v2 = 1;
        } else {
            v2 = 2 - (v3 == v1);
        }
    }
    return v2;
}

void sub_143790830(void *a1, struct s_143790830_1 *a2)
{
    uint32_t v1;
    struct s_143790830_32 *v2;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_143790830_32 *)sub_144eda700(a2->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x10d20_32;
        }
    }
    *(uint32_u *)a1 = v1;
    return;
}
