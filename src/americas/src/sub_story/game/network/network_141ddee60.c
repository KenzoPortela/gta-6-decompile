#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141ddee60.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/audio/audio_14043b290.h"
#include "americas/src/sub_story/game/network/network_14142d910.h"
#include "americas/src/sub_story/game/camera/camera_1417896e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145810bd0.h"
#include "americas/src/sub_story/game/audio/audio_1458f69f0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9bd0.h"

void sub_141ddee60(struct s_141ddee60_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v7, v8, v9, v14, v15, v21, v22, v23;
    uint32_t v3, v4, v5, v6, v12, v16, v17, v18, v19, v20;
    struct s_141ddee60_36 *v10;
    struct s_141ddee60_32 *v11;
    void *v13;
    struct s_141ddee60_34 *v24;
    uint64_t local_50;

    if (a1->f0x18_64 == 0) {
        return;
    }
    sub_1458f69f0(a1);
    v1 = *(uint16_u *)&g_14856e210;
    local_50 = v1;
    if (v1 != 0) {
        v2 = 0;
        v3 = a1->f0x8_32;
        do {
            v4 = *(uint32_u *)&g_149a2eef8;
            v5 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14856e208 + (v2 << 3)) + 8);
            if (v3 == 0) {
                sub_145810bd0(a1);
                v3 = a1->f0x8_32;
            }
            v6 = a1->f0x10_32 + 1;
            a1->f0x10_32 = v6;
            if (v6 == v3 && a1->f0x17_8 != 0) {
                v7 = sub_1400f6200(v3);
                sub_14043b290(a1, (uint32_t)v7);
                v3 = a1->f0x8_32;
            }
            v8 = a1->f0x0_64 + ((uint64_t)(v5 % v3) << 3);
            v9 = *(uint64_u *)v8;
            v10 = (struct s_141ddee60_36 *)sub_144f97130(16);
            if (v10 != NULL) {
                v10->f0x0_32 = v5;
                v10->f0x4_32 = v4;
                v10->f0x8_64 = v9;
            }
            v2 = v2 + 1;
            *(ptr_u *)v8 = v10;
        } while (v1 != v2);
    }
    v11 = (struct s_141ddee60_32 *)sub_145ed9bd0();
    v12 = v11->f0x4_32;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v11->f0x8_64;
    v14 = (uint64_t)v12 << 2;
    v15 = 0;
    v16 = a1->f0x8_32;
    do {
        v17 = *(uint32_u *)&g_149a2eef8;
        v18 = *(uint32_u *)(v13 + v15);
        v19 = *(uint32_u *)(*(uint64_u *)((v18 == 0 ? (uint64_t)v18 : *(uint64_u *)&g_14ab83ec0 + v18) + 16) + 8);
        if (v16 == 0) {
            sub_145810bd0(a1);
            v16 = a1->f0x8_32;
        }
        v20 = a1->f0x10_32 + 1;
        a1->f0x10_32 = v20;
        if (v20 == v16 && a1->f0x17_8 != 0) {
            v21 = sub_1400f6200(v16);
            sub_14043b290(a1, (uint32_t)v21);
            v16 = a1->f0x8_32;
        }
        v22 = a1->f0x0_64 + ((uint64_t)(v19 % v16) << 3);
        v23 = *(uint64_u *)v22;
        v24 = (struct s_141ddee60_34 *)sub_144f97130(16);
        if (v24 != NULL) {
            v24->f0x0_32 = v19;
            v24->f0x4_32 = v17;
            v24->f0x8_64 = v23;
        }
        v15 = v15 + 4;
        *(ptr_u *)v22 = v24;
    } while (v14 != v15);
    return;
}
