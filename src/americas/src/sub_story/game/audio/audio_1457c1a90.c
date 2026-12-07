#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1a90.h"
#include "americas/src/sub_story/game/renderer/renderer_141392060.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"

void sub_1457c1a90(struct s_1457c1a90_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;

    v1 = a1->f0xe0_32;
    if (v1 != 0) {
        if ((uint8_t)sub_144e3f230(v1, (uint32_t)a2) == 0) {
            a1->f0xf0_32 = *(uint32_u *)a3;
            return;
        }
        a2 = (uint32_t)a2;
    }
    a1->f0xe0_32 = a2;
    a1->f0xf0_32 = *(uint32_u *)a3;
    return;
}
