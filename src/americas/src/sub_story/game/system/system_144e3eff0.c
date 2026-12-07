#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144e3eff0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140037b90.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"

uint64_t sub_144e3eff0(struct s_144e3eff0_0 *a1, void *a2)
{
    struct s_144e3eff0_32 *v1;
    uint8_t v2;

    v1 = (struct s_144e3eff0_32 *)a1->f0x28_64;
    if (v1 != NULL) {
        v2 = v1->f0x138_8;
        if (v2 <= 23) {
            if (((uint32_t)0x800003 >> ((uint32_t)v2 & 0x1f)) & 1) {
                return 0;
            }
        }
        return sub_140037b90(a1->f0x20_64, a2);
    }
    return 0;
}
