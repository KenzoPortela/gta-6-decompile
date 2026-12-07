#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142083a10.h"
#include "americas/src/sub_story/game/camera/camera_140137a60.h"
#include "americas/src/sub_story/game/audio/audio_144edf280.h"

int8_t sub_142083a10(uint16_t a1)
{
    struct s_142083a10_32 *v1;
    uint8_t v2;

    v1 = (struct s_142083a10_32 *)sub_144edf280(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = v1->f0x4c_8 == 0;
    }
    return v2;
}
