#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141a24810.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_141a24890.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"

void sub_141a24810(struct s_141a24810_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v5;
    uint64_t v2;
    void *v3;
    uint16_t v4;

    sub_141a24890(&g_1477e6ed8, a1, a2);
    if (a1->f0x10_8 != 1) {
        return;
    }
    v1 = a1->f0xc_32;
    v2 = (uint64_t)(v1 >> 4) * 144 + a1->f0x0_64 + ((uint64_t)(v1 & 0xf) << 3);
    v3 = (void *)(v2 + 20);
    *(uint32_u *)(v2 + 16) = *(uint32_u *)a2;
    v4 = *(uint16_u *)a4;
    v5 = *(uint32_u *)a3;
    *(uint32_u *)v3 = 0xfffffff;
    sub_144fefc40(v3, v5, v4); return;
}
