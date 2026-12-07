#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cf7af0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/audio/audio_1420ceae0.h"

void sub_142cf7af0(struct s_142cf7af0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_142cf7af0_32 *v2;
    void *v5;

    v1 = a1->f0x60_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    sub_1420ceae0(v5 + v3 * v2->f0x8_32, a1->f0x58_64, (void *)a1 + 584);
                }
            }
        }
    }
    a1->f0x60_32 = 0x1ffff;
    a1->f0x248_64 = 0;
    a1->f0x250_32 = 0;
    a1->f0x388_32 = 0;
    return;
}
