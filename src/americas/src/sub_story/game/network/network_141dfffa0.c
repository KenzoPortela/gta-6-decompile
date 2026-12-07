#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfffa0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/peds/peds_140dc1600.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5500.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_141dfffa0(uint32_t a1)
{
    struct s_141dfffa0_32 *v1;
    uint32_t v2, v10;
    uint64_t v3, v7, v8, v12;
    struct s_140805840_0 *v4;
    uint16_t v5;
    void *v6, *v9;
    int32_t v11;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    if (a1 == 32) {
        local_48 = (uint64_t)&g_14a02dd78;
        sub_145350ed0(&local_48, local_58);
        v1 = *(ptr_u *)local_58;
        v2 = *(uint32_u *)&local_58[8];
        if (((v2 != -1) | (v1 != NULL)) != 1) {
            return;
        }
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_5c);
            local_60 = *(uint32_u *)(sub_144fb5500(&g_14a02dd78, local_5c) + 8);
            v4 = (struct s_140805840_0 *)sub_144f97130(8);
            sub_140805840(v4);
            sub_140dc1770(v4, &local_60);
            v5 = *(uint16_u *)&g_147bdf740;
            v6 = *(ptr_u *)&g_147bdf738;
            if (v5 != *(uint16_u *)&g_147bdf742) {
                v7 = v5;
                goto continue_b12;
            }
            v8 = (uint64_t)v5 << 3;
            v9 = (void *)sub_144d9c140(8, v8 + 128);
            memcpy(v9, v6, v8);
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            *(uint16_u *)&g_147bdf742 = v5 + 16;
            *(ptr_u *)&g_147bdf738 = v9;
            v7 = *(uint16_u *)&g_147bdf740;
            v6 = v9;
        continue_b12:
            *(uint16_u *)&g_147bdf740 = v7 + 1;
            *(ptr_u *)(v6 + ((uint64_t)(uint16_t)v7 << 3)) = v4;
            sub_144eaa760(local_58);
            v1 = *(ptr_u *)local_58;
            v10 = *(uint32_u *)&local_58[8];
            v3 = v10;
        } while (((v10 != -1) | (v1 != NULL)) != 0);
    } else {
        if (a1 != 2) {
            return;
        }
        v11 = (uint32_t)sub_1400f6200(*(uint32_u *)&g_14a02dd88);
        *(uint32_u *)&g_147bdf760 = v11;
        *(uint64_u *)&g_147bdf758 = sub_144f97130(v11 > -1 ? (uint64_t)(uint32_t)v11 << 3 : 0xffffffffffffffff);
        if (v11 != 0) {
            v12 = 0;
            do {
                *(uint64_u *)(*(uint64_u *)&g_147bdf758 + (v12 << 3)) = 0;
                v12 = v12 + 1;
            } while ((uint32_t)v11 != v12);
        }
        *(uint8_t *)&g_147bdf76f = 0;
    }
    return;
}
