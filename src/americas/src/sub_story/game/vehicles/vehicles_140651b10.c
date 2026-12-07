#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140651b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_140216de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c96c0.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/renderer/renderer_140b79aa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141137480.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b3c0.h"
#include "americas/src/sub_story/game/task/ai_143af9bc0.h"
#include "americas/src/sub_story/game/task/ai_143af9f60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_145d9fc70.h"
#include "americas/src/sub_story/game/task/ai_145d9fd20.h"
#include "americas/src/sub_story/game/task/ai_145d9fda0.h"

int8_t sub_140651b10(struct s_140651b10_0 *a1)
{
    uint64_t v1, v2, v10, v11, v12;
    uint32_t v3, v5, v6;
    struct s_140651b10_32 *v4;
    void *v7, *v8, *v9;
    struct s_140651b10_33 *v13;
    struct s_14114a4c0_0 *v14;
    uint128_t local_218;
    uint8_t local_200[424];

    v1 = a1->f0x28_64;
    if (!((v1 >> 54) & 1)) {
        return (a1->f0x28_64 & 0x40000000000000) != 0;
    }
    if ((v1 >> 19) & 1) {
        sub_143af9bc0(a1);
        return 0;
    }
    v2 = sub_145310cd0(a1->f0x8_64);
    v3 = a1->f0x90_32;
    if ((uint8_t)sub_140216de0(v3, a1->f0x94_32) == 0) {
        sub_143af9bc0(a1);
        return (a1->f0x28_64 & 0x40000000000000) != 0;
    }
    if ((uint8_t)sub_145d9fc70(a1->f0xa0_32, a1->f0xa4_8) == 0) {
        return (a1->f0x28_64 & 0x40000000000000) != 0;
    }
    if (v3 == 0x1ffff) {
        return (a1->f0x28_64 & 0x40000000000000) != 0;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = v3 & 0x1ffff;
    v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
    if ((~v6 & v4->f0x30_32) != 0 || (v6 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return (a1->f0x28_64 & 0x40000000000000) != 0;
    }
    v7 = (void *)v4->f0x0_64;
    if (v7 == NULL) {
        return (a1->f0x28_64 & 0x40000000000000) != 0;
    }
    v8 = v7 + v5 * v4->f0x8_32;
    v9 = (void *)sub_145d9fda0(a1, v8);
    if (v9 == NULL) {
        sub_14176b3c0(v2, v8, 0);
        if ((uint8_t)sub_145353a50(a1->f0x18_64, a1->f0x28_64) != 0) {
            a1->f0x178_8 = a1->f0x178_8 | 0x80;
        }
    } else {
        sub_140b7a090(local_200, v9, v8);
        v10 = sub_141138050(local_200);
        *(uint32_u *)&local_200[412] = 0;
        v11 = *(uint64_u *)&local_200[416];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(uint32_u *)&local_200[408] = 0;
        *(uint64_u *)&local_200[416] = 0;
        *(uint32_u *)&local_200[380] = 0;
        v12 = *(uint64_u *)&local_200[384];
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        if ((uint8_t)v10 != 0) {
            sub_145d9fd20(a1);
            sub_1403c96c0(a1, 1);
        } else {
            sub_14176b3c0(v2, v8, 0);
            v13 = (struct s_140651b10_33 *)sub_1404dd490(*(uint32_u *)(v8 + 156));
            if (v13 != NULL) {
                v14 = (struct s_14114a4c0_0 *)v13->f0x18_64;
                if (v14 != NULL) {
                    local_218 = *(uint128_u *)((void *)a1 + 192);
                    sub_14114a4c0(v14, local_200, &local_218, 1, 0x8c646009);
                }
            }
        }
    }
    sub_143af9f60(a1);
    sub_143af9bc0(a1);
    return (a1->f0x28_64 & 0x40000000000000) != 0;
}
