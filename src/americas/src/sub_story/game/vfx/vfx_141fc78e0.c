#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc78e0.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"

int8_t sub_141fc78e0(uint32_t a1)
{
    struct s_141fc78e0_32 *v1;
    uint8_t v2;
    struct s_141fc78e0_33 *v3;

    v1 = (struct s_141fc78e0_32 *)sub_144db7b80(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_141fc78e0_33 *)v1->f0x20_64;
        v2 = v3->f0x128_32 == 1;
    }
    return v2;
}
