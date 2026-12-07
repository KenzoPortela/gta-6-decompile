#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee10f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/audio/audio_140637cf0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t sub_142ee10f0(struct s_142ee10f0_0 *a1)
{
    struct s_142ee10f0_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_142ee10f0_32 *)sub_1450ab0d0(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_140637cf0(v1->f0x10_64);
        v2 = (uint8_t)v3 ^ 1;
    }
    return v2;
}
