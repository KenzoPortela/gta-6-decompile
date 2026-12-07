#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141e36aa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_141583ec0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int8_t sub_141e36aa0(struct s_140240750_0 *a1, uint64_t a2, uint32_t a3, uint64_t a4)
{
    struct s_141e36aa0_32 *v1;
    uint32_t v2, v5, v6, v7, v8, v12, v14, v18;
    uint64_t v3, v9, v10, v11, v15, v16, v17, v19;
    struct s_141e36aa0_33 *v4;
    void *v13;
    uint8_t local_60[16];
    uint64_t local_50;
    uint8_t local_48[16];

    sub_140073530(local_60, a2, a2 >> 32);
    if (((a1 != NULL) & (uint8_t)sub_144da3550(*(uint64_u *)&local_60[8])) != 1) {
        return 0;
    }
    sub_140240750(a1, &local_50, a3, 1, 0);
    v1 = (struct s_141e36aa0_32 *)local_50;
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 18))(v1)   == 0) {
        return 0;
    }
    v2 = v1->f0x110_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return 0;
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    v6 = (v5 >> 17) & 0x3ff;
    if (v6 != v2 >> 22) {
        return 0;
    }
    v7 = v4->f0x30_32;
    v8 = v5 & v7;
    if (v8 != v7) {
        return 0;
    }
    v9 = v4->f0x0_64;
    if (v9 == 0) {
        return 0;
    }
    v10 = (uint32_t)v3 * v4->f0x8_32;
    *(uint128_t *)local_48 = 0;
    v11 = VCALL(v1, 6)(v1, v8, v6);
    sub_141583ec0(local_60, (uint32_t)v11, local_48);
    v12 = *(uint32_u *)&local_48[4];
    v13 = *(ptr_u *)&local_48[8];
    if (v12 != 1) {
        if (v12 == 0) {
            v14 = 0;
        } else {
            v15 = v9 + v10;
            v16 = (uint64_t)v12 << 2;
            v17 = 0;
            for (;;) {
                v18 = *(uint32_u *)(v13 + v17);
                if (sub_140a88b20(local_60, v18) == v15) {
                    v14 = v18;
                    break;
                }
                v17 = v17 + 4;
                if (v16 == v17) {
                    v14 = 0;
                    break;
                }
            }
        }
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
    } else {
        v14 = *(uint32_u *)v13;
        sub_144d9c130(v13);
    }
    if (v14 != 0) {
        v19 = sub_140e2daf0(local_60, v14, 0, a4);
        return (uint32_t)v19 == 1;
    }
    return 0;
}
