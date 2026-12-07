#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c23140.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140bb4750.h"
#include "americas/src/sub_story/game/renderer/renderer_1439d14c0.h"
#include "americas/src/sub_story/game/audio/audio_143b57190.h"

void sub_143c23140(uint32_t a1, uint128_t a2)
{
    void *v1;
    struct s_143c23140_32 *v2;

    v1 = (void *)sub_140bb4750(a1);
    if (v1 != NULL) {
        v2 = (struct s_143c23140_32 *)sub_140b6d360(v1, 0);
        if (v2 != NULL) {
            sub_1439d2510(0, a1, v2->f0x24_32, a2, (v2->f0x1c_32 << 24) | (v2->f0x18_32 & 0xffffff));
        }
    }
    return;
}
