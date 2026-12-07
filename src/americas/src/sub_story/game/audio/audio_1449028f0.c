#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1449028f0.h"
#include "americas/src/sub_story/game/audio/audio_144902890.h"
#include "americas/src/sub_story/game/audio/audio_144902940.h"

void sub_1449028f0(void *a1, struct s_1449028f0_1 *a2)
{
    struct s_1449028f0_32 *v1;
    uint32_t v2;

    v1 = (struct s_1449028f0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = *(uint32_u *)a1;
    if ((uint32_t)sub_144902d30(v2) == 4 && v1->f0x130_32 != 4) {
        v1->f0x150_8 = v1->f0x150_8 | 0x40;
    }
    v1->f0x130_32 = (uint32_t)sub_144902d30(v2);
    return;
}
