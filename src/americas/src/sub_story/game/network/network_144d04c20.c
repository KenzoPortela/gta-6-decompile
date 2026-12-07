#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d04c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1403db270.h"
#include "americas/src/sub_story/game/scene/scene_1404a4970.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

uint64_t sub_144d04c20(uint64_t a1, struct s_144d04c20_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_144d04c20_32 *v1;
    struct s_144d04c20_33 *v2;
    void *v3, *v4;
    uint32_t v5, v9, v10;
    struct s_144d04c20_35 *v6;
    struct s_144d04c20_36 *v7;
    uint8_t v8;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[16];

    v1 = (struct s_144d04c20_32 *)a6;
    local_30 = (uint64_t)a2;
    local_28 = a4;
    *(uint8_t *)local_20 = 0;
    v2 = (struct s_144d04c20_33 *)v1->f0x10_64;
    if (((v2 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) != 1) {
        v3 = (void *)v2 + 24;
    } else {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v3 = v4 + 152;
        v2 = v4 + 128;
    }
    *(uint32_u *)v3 = *(uint32_u *)v3 + 1;
    *(ptr_u *)&local_20[8] = v2;
    if (a2->f0xb8_8 == 0) {
        sub_1403db270(local_20);
        v2 = *(ptr_u *)&local_20[8];
    }
    v5 = v2->f0x18_32;
    v2->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v2, a2);
    }
    v6 = (struct s_144d04c20_35 *)local_30;
    if (v6->f0xb8_8 != 0) {
        return (uint64_t)v6;
    }
    v7 = (struct s_144d04c20_36 *)local_28;
    v8 = *(uint8_t *)local_20;
    v9 = v7->f0x0_32;
    if ((v9 & 0x1e) >= 10) {
        if ((v9 >> 9) & 1) {
            sub_141a1bbd0(v7);
        } else {
            sub_145282af0(v7);
        }
    }
    v10 = (v7->f0x0_32 & 0xffffffe0) + 1;
    v7->f0x0_32 = v10;
    v7->f0x10_8 = v8;
    return v10;
}
