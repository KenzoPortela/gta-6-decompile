#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1440d7cb0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435c9e90.h"
#include "americas/src/sub_story/game/peds/peds_145162130.h"

void sub_1440d7cb0(uint32_t a1)
{
    struct s_1440d7cb0_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5;
    struct s_1440d7cb0_33 *v6;

    v1 = (struct s_1440d7cb0_32 *)sub_145162130(a1);
    if (v1 != NULL) {
        v2 = v1->f0x2c_32;
        if (v2 != 0) {
            v3 = (void *)v1->f0x30_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + v5);
                sub_1435cc060(v6->f0xf0_64, (uint16_t)v6->f0xf8_32, v6->f0x34_8 & 1);
                v5 = v5 + 8;
            } while (v4 != v5);
        }
    }
    return;
}
