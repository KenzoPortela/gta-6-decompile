#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fffa00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

int8_t sub_141fffa00(struct s_141fffa00_0 *a1)
{
    struct s_141fffa00_32 *v1;

    if (__builtin_expect(!!(a1 != NULL), 1)) {
        v1 = (struct s_141fffa00_32 *)sub_144dd7540(a1->f0x9c_32);
        if (v1 != NULL) {
            return (v1->f0x898_64 != 0) & (v1->f0x10_8 >> 5);
        }
    }
    return 0;
}
