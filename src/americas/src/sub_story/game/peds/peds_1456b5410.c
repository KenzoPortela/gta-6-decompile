#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456b5410.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea5ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1456b5410(uint32_t a1)
{
    uint64_t v1, v2, v5, v8, v9, v12;
    uint32_t v3;
    void *v4, *v10, *v11;
    struct s_140ea5ec0_0 *v6;
    struct s_140ea5ec0_1 *v7;

    v1 = a1;
    v2 = sub_144d9c140(8, (v1 << 3) + (v1 << 4));
    v3 = *(uint32_u *)&g_1485666dc;
    v4 = *(ptr_u *)&g_1485666e0;
    if (v3 != 0) {
        v5 = ((uint64_t)v3 << 3) + ((uint64_t)v3 << 4);
        v6 = (struct s_140ea5ec0_0 *)(v2 + 8);
        v7 = v4 + 8;
        v8 = v5;
        do {
            if ((uint64_t)v6 != 8) {
                *(uint32_u *)((void *)v6 - 8) = *(uint32_u *)((void *)v7 - 8);
                *(uint128_u *)v6 = 0;
                sub_140ea5ec0(v6, v7);
            }
            v6 = (void *)v6 + 24;
            v7 = (void *)v7 + 24;
            v8 = v8 - 24;
        } while (v8 != 0);
        v9 = 0;
        do {
            v10 = v4 + v9;
            *(uint32_u *)(v10 + 12) = 0;
            v11 = v10 + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v10 + 8) = 0;
            *(uint64_u *)v11 = 0;
            v9 = v9 + 24;
        } while (v5 != v9);
        v4 = *(ptr_u *)&g_1485666e0;
    }
    if (v4 != NULL) {
        sub_144d9c130(v4);
    }
    *(uint64_u *)&g_1485666e0 = v2;
    *(uint32_u *)&g_1485666d8 = a1;
    return;
}
