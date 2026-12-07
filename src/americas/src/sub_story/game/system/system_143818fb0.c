#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143818fb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"

void sub_143818fb0(void *a1)
{
    uint32_t v1, v3, v4;
    struct s_143818fb0_32 *v2;
    void *v5;

    v1 = *(uint32_u *)a1;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0) {
        if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                sub_1435b7a50(*(uint64_u *)(v5 + v3 * v2->f0x8_32 + 40)); return;
            }
        }
    }
    return;
}
