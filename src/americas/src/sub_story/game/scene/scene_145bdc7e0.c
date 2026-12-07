#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145bdc7e0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99500.h"
#include "americas/src/sub_story/game/network/network_1441ce210.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145bdc7e0(void)
{
    uint64_t v1;

    v1 = sub_141c99500();
    sub_145bdc800((uint8_t)v1); return;
}

void sub_145bdc800(uint8_t a1)
{
    uint64_t v1, v3, v4, v9, v11, v12;
    struct s_145bdc800_33 *v2;
    void *v5, *v6, *v7, *v8, *v13, *v14;
    struct s_145bdc800_32 *v10;

    sub_140004b40(&g_149a439d8);
    if (a1 == 1) {
        v1 = atomic_cas64((uint64_t)&g_149848990, 0, (uint64_t)&g_149a43a28);
        if (-v1 != 0) {
            sub_144d9dab0(&g_149a439d8); return;
        }
        v2 = *(ptr_u *)&g_149a43a30;
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)&g_149848970;
            v3 = *(uint64_u *)&g_149a43a30;
            *(ptr_u *)&g_149a43a30 = (void *)&g_149848970;
            v4 = *(uint64_u *)&g_149a43a28;
            *(uint64_u *)&g_149848988 = v3;
            if (v4 != 0) {
                v5 = (void *)&g_149a43a38;
                *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
                sub_144d9dab0(&g_149a439d8); return;
            }
            v6 = (void *)&g_149a43a28;
            v5 = (void *)&g_149a43a38;
            *(ptr_u *)v6 = (void *)&g_149848970;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            sub_144d9dab0(&g_149a439d8); return;
        }
        v7 = (void *)&g_149a43a30;
        v8 = (void *)&g_149a43a28;
        v5 = (void *)&g_149a43a38;
        *(ptr_u *)v7 = (void *)&g_149848970;
    } else {
        v9 = atomic_cas64((uint64_t)&g_149848990, 0, (uint64_t)&g_149a43a08);
        if (-v9 != 0) {
            sub_144d9dab0(&g_149a439d8); return;
        }
        v10 = *(ptr_u *)&g_149a43a10;
        if (v10 != NULL) {
            v10->f0x10_64 = (uint64_t)&g_149848970;
            v11 = *(uint64_u *)&g_149a43a10;
            *(ptr_u *)&g_149a43a10 = (void *)&g_149848970;
            v12 = *(uint64_u *)&g_149a43a08;
            *(uint64_u *)&g_149848988 = v11;
            if (v12 != 0) {
                v5 = (void *)&g_149a43a18;
                *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
                sub_144d9dab0(&g_149a439d8); return;
            }
            v13 = (void *)&g_149a43a08;
            v5 = (void *)&g_149a43a18;
            *(ptr_u *)v13 = (void *)&g_149848970;
            *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
            sub_144d9dab0(&g_149a439d8); return;
        }
        v14 = (void *)&g_149a43a10;
        v8 = (void *)&g_149a43a08;
        v5 = (void *)&g_149a43a18;
        *(ptr_u *)v14 = (void *)&g_149848970;
    }
    *(ptr_u *)v8 = (void *)&g_149848970;
    *(uint64_u *)v5 = *(uint64_u *)v5 + 1;
    sub_144d9dab0(&g_149a439d8); return;
}
