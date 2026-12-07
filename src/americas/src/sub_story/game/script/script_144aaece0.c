#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aaece0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/camera/camera_14253d830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_144aaece0(uint64_t a1)
{
    uint32_t v1, v3, v5;
    void *v2;
    uint64_t v4, v6, v7;
    uint8_t local_18[16];

    if (a1 == 0) {
        v1 = 0;
    } else {
        *(uint128_t *)local_18 = 0;
        sub_14253d830(local_18, a1);
        v2 = *(ptr_u *)&local_18[8];
        v3 = *(uint32_u *)&local_18[4];
        if (v3 == 0) {
            v1 = 0;
        } else {
            v4 = (uint64_t)v3 << 3;
            v5 = *(uint32_u *)&g_14abbef44 - 1;
            v6 = 0;
            v1 = 0;
            do {
                v7 = v6 + 8;
                v1 = v1 + (*(uint32_u *)(*(uint64_u *)(v2 + v6) + 272) == v5);
                v6 = v7;
            } while (v4 != v6);
        }
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
    }
    return v1;
}
