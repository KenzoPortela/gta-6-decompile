#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1403e0310.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/task/ai_145251b10.h"

void sub_1403e0310(struct s_1403e0310_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint32_t v2;

    if ((uint8_t)sub_145252000(a1) == 0) {
        return;
    }
    v1 = a1->f0x2_8;
    v2 = *(uint32_u *)(g_14633bcb0 + ((uint64_t)v1 << 2));
    if (v1 == 26) {
        sub_144fefc30((void *)a1 + 4);
    }
    if (a2 != 0) {
        memset((void *)a1 - 4, (__clobbered_rdx & 0xffffffffffffff00) | 127, (uint64_t)((v2 + 3) & 0xfffffffc) + 4); return;
    }
    return;
}
