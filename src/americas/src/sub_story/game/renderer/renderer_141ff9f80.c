#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff9f80.h"
#include "americas/src/sub_story/game/audio/audio_1403303f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145223f70.h"

void sub_141ff9f80(struct s_141ff9f80_0 *a1)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return;
    }
    a1->f0x298_64 = 2;
    a1->f0x28c_32 = 0;
    v1 = a1->f0x290_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x288_32 = 0;
    a1->f0x290_64 = 0;
    a1->f0x27c_32 = 0;
    v2 = a1->f0x280_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x278_32 = 0;
    a1->f0x280_64 = 0;
    sub_145223f70(a1);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 168); return;
}
