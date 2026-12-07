#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144773140.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/animation/animation_1450b3ed0.h"

int32_t sub_144773140(struct s_1450b3ee0_0 *a1, struct s_144773140_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint64_t v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = sub_1450b3ed0(a1, a3, a5, &local_c);
    if ((uint8_t)v1 != 0) {
        v2 = local_c;
        a2->f0xa4_32 = v2;
        v1 = v2;
    }
    return v1;
}
