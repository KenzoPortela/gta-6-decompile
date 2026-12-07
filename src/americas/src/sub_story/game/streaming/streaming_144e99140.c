#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b838d0.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144e99140(uint64_t a1, void *a2, uint16_t a3)
{
    uint32_t v1, v2, v4;
    void *v3, *v5, *v7;
    uint64_t v6;

    sub_140004b40(&g_149974a50);
    v1 = *(uint32_u *)&g_149974a74;
    if (v1 == *(uint32_u *)&g_149974a70) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4));
        v4 = *(uint32_u *)&g_149974a74;
        v5 = *(ptr_u *)&g_149974a78;
        if (v4 != 0) {
            memcpy(v3, v5, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        }
        if (v5 == NULL) {
            v6 = v4;
        } else {
            sub_144d9c130(v5);
            v6 = *(uint32_u *)&g_149974a74;
        }
        *(ptr_u *)&g_149974a78 = v3;
        *(uint32_u *)&g_149974a70 = v2;
    } else {
        v6 = v1;
        v3 = *(ptr_u *)&g_149974a78;
    }
    *(uint32_u *)&g_149974a74 = v6 + 1;
    v7 = v3 + (uint64_t)(uint32_t)v6 * 24;
    *(uint64_u *)v7 = a1;
    *(ptr_u *)(v7 + 8) = a2;
    *(uint16_u *)(v7 + 16) = a3;
    return sub_144d9dab0(&g_149974a50);
}
