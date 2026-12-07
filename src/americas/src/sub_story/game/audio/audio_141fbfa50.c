#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbfa50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_141da2c60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141fbfa50(void *a1)
{
    uint16_t v1, v6;
    void *v2, *v3;
    uint64_t v4, v5;

    sub_140004b40(&g_14aa27b40);
    v1 = *(uint16_u *)&g_14aa27b68;
    if (v1 == 0) {
        sub_144d9dab0(&g_14aa27b40); return;
    }
    v2 = *(ptr_u *)&g_14aa27b60;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != (uint64_t)a1) {
        if (v4 == 8) {
            sub_144d9dab0(&g_14aa27b40); return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        v6 = v1 - 1;
        *(uint16_u *)&g_14aa27b68 = v6;
        *(uint64_u *)(v2 + ((uint32_t)v5 & 0x7fff8)) = *(uint64_u *)(v2 + ((uint64_t)v6 << 3));
    }
    sub_144d9dab0(&g_14aa27b40); return;
}
