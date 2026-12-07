#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141518330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141518330(void)
{
    sub_141518340(); return;
}

void sub_141518340(void)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141518340_32 *v5;

    sub_140004b40(&g_149c3b600);
    v1 = *(uint16_u *)&g_149c3b628;
    if (v1 == 0) {
        sub_144d9dab0(&g_149c3b600); return;
    }
    v2 = *(ptr_u *)&g_149c3b620;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5->f0x69_8 == 0) {
            v5->f0x60_32 = 0;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    sub_144d9dab0(&g_149c3b600); return;
}
