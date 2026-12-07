#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1459013d0.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/scene/scene_141240160.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"

int32_t sub_1459013d0(struct s_1459013d0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = v1 >> 1;
        ((void * (*)(FD_ANYARGS))sub_14166a740)(a1, (v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = a1->f0x4_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v3 + 1;
    if (v4 != NULL) {
        v3 = (uint32_t)v3;
        *(uint64_u *)(v4 + (v3 << 3)) = 0;
    }
    return v3;
}
