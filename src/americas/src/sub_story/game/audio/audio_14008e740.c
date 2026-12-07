#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14008e740.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_14008e740(struct s_14008e740_0 *a1)
{
    void *v1, *v2;
    struct s_14008e740_32 *v3;

    sub_140004b40(&g_147f0a4a0);
    if (a1->f0x596c_32 != 0) {
        v1 = (void *)a1 + 0x5970;
        v2 = v1;
        for (;;) {
            v3 = *(ptr_u *)v2;
            sub_140f7b390(v3, 1);
            v3->f0x7fc_8 = v3->f0x7fc_8 & 0xbf;
            v2 = v2 + 8;
            if ((uint64_t)v2 == (uint64_t)v1 + ((uint64_t)a1->f0x596c_32 << 3)) break;
        }
    }
    a1->f0x596c_32 = 0;
    sub_144d9dab0(&g_147f0a4a0); return;
}
