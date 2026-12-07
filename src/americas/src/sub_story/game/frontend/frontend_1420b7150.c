#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420b7150.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14155f9c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141697c80.h"

int32_t sub_1420b7150(struct s_1420b7150_0 *a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_141697ca0(a1->f0x5_8);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_14155f9c0(a1) - v1;
    }
    return v2;
}
