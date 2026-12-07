#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14297eb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14297eb50(void)
{
    uint32_t v1, v5;
    void *v2;
    uint64_t v3, v4, v7, v8;
    struct s_14297eb50_32 *v6;

    v1 = *(uint32_u *)&g_149188ae4;
    v2 = *(ptr_u *)&g_149188ae8;
    if (v1 != 0) {
        v3 = 0;
        v4 = 0;
        v5 = v1;
        do {
            v6 = *(ptr_u *)(v2 + v3);
            if (v6 == NULL) goto continue_b6;
            v6->f0x4_32 = 0;
            v7 = v6->f0x8_64;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 16);
            v5 = *(uint32_u *)&g_149188ae4;
            v2 = *(ptr_u *)&g_149188ae8;
        continue_b6:
            v4 = v4 + 1;
            v3 = v3 + 16;
        } while (v4 < v5);
    }
    *(uint32_u *)&g_149188ae4 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149188ae0 = 0;
    *(uint64_u *)&g_149188ae8 = 0;
    *(uint32_u *)&g_149188ad4 = 0;
    v8 = *(uint64_u *)&g_149188ad8;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&g_149188ad0 = 0;
    *(uint64_u *)&g_149188ad8 = 0;
    return;
}
