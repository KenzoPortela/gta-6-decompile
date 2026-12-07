#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c78da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"

void sub_144c78da0(struct s_144c78da0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_144c78da0_32 *v2;
    void *v5;
    uint64_t v6;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abbe8c8;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
        v5 = (void *)v2->f0x0_64;
        if (v5 != NULL) {
            v6 = (uint64_t)v5 + v3 * v2->f0x8_32 + 236;
            *(uint32_u *)v6 = (*(uint32_u *)v6 & 0xfffdffff) | ((uint32_t)a1->f0x4_8 << 17);
        }
    }
    return;
}
