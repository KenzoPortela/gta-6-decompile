#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f67570.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140019ba0.h"
#include "americas/src/sub_story/game/system/system_144deb500.h"

void sub_141f67570(void *a1, uint64_t a2)
{
    uint32_t v1;
    struct s_141f67570_32 *v2;
    uint64_t v3;
    void *v4, *v5;

    sub_140019ba0(&g_1471b8c50);
    v1 = *(uint32_u *)&g_1471b744c;
    if (v1 == 0) {
        sub_144deb500(&g_1471b8c50); return;
    }
    if (*(uint64_u *)&g_1471b7450 == (uint64_t)a1) {
        v2 = (struct s_141f67570_32 *)&g_1471b7450;
    } else {
        v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
        v4 = NULL;
        do {
            v5 = v4 + 24;
            if (v3 == (uint64_t)v5) {
                sub_144deb500(&g_1471b8c50); return;
            }
            v2 = (void *)g_1471b7468 + (uint64_t)v4;
            v4 = v5;
        } while (*(uint64_u *)v2 != (uint64_t)a1);
    }
    v2->f0x8_64 = a2;
    sub_144deb500(&g_1471b8c50); return;
}
