#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141c14eb0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c14f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141c14eb0(void)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v10, v11, v12, v13;
    void *v5, *v8, *v9;

    v1 = *(uint32_u *)&g_14ab4447c;
    if (v1 == *(uint32_u *)&g_14ab44478) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = *(uint32_u *)&g_14ab4447c;
        if (v4 != 0) {
            v5 = *(ptr_u *)&g_14ab44480;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    v10 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                    *(uint64_u *)v8 = v10;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v11 = 0;
            do {
                sub_141c14f90(*(uint64_u *)(v5 + v11));
                v11 = v11 + 8;
            } while (v6 != v11);
        }
        v12 = *(uint64_u *)&g_14ab44480;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        *(uint64_u *)&g_14ab44480 = v3;
        *(uint32_u *)&g_14ab44478 = v2;
        v13 = *(uint32_u *)&g_14ab4447c;
    } else {
        v13 = v1;
        v3 = *(uint64_u *)&g_14ab44480;
    }
    *(uint32_u *)&g_14ab4447c = v13 + 1;
    if (v3 != 0) {
        *(uint64_u *)(v3 + ((uint64_t)(uint32_t)v13 << 3)) = 0;
    }
    return;
}
