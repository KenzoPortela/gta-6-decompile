#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140065e80.h"
#include "americas/src/sub_story/game/audio/audio_144eab5e0.h"

int8_t sub_140065e80(struct s_140065e80_0 *a1)
{
    uint32_t v1, v2;
    bool v3;

    v1 = a1->f0x7c_32;
    v2 = v1 & 0x418;
    v3 = v2 == 0;
    if (v2 == 0) {
        if ((v1 & 0x180) != 256) {
            return sub_144eab5e0(a1);
        }
    }
    return v3;
}
