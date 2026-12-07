#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144ab12b0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_14047ccb0.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/streaming/streaming_14149e490.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int8_t sub_144ab12b0(uint64_t a1, void *a2, uint32_t a3)
{
    struct s_144ab12b0_32 *v1;
    uint32_t v2, v7, v14, v15, v16;
    void *v3, *v4, *v10, *v11;
    uint64_t v5, v6, v12, v13, v17, v18;
    struct s_144ab12b0_33 *v8;
    int32_t v9;
    uint8_t local_1f0[424];

    v1 = *(ptr_u *)&g_14aae38b8;
    if (((a3 == 0) | (v1 == NULL)) != 0) {
        return 0;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return 0;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(v3 + v6);
            v8 = v4 + v7;
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a3) break;
            v6 = v6 + 4;
            if (v5 == v6) {
                return 0;
            }
        }
    } else {
        v9 = v1->f0x14_32 - 1;
        if (v9 < 0) {
            return 0;
        }
        v10 = (void *)v1->f0x18_64;
        v11 = *(ptr_u *)&g_14ab83ec0;
        v12 = 0;
        v13 = (uint32_t)v9;
        for (;;) {
            v14 = (uint32_t)(v12 + v13) >> 1;
            v15 = *(uint32_u *)(v10 + ((uint64_t)v14 << 2));
            v8 = v11 + v15;
            v16 = *(uint32_u *)((v15 != 0 ? (uint64_t)v8 : (uint64_t)v15) + 32);
            if (v16 == a3) break;
            if (v16 > a3) {
                v13 = v14 - 1;
            } else {
                v12 = v14 + 1;
            }
            if ((int32_t)v12 > (int32_t)v13) {
                return 0;
            }
        }
    }
    if (v8 == NULL || v8->f0x19_8 != 1) {
        return 0;
    }
    sub_141899960(local_1f0, v8, a1);
    *(uint32_u *)a2 = (uint32_t)sub_14149e490(local_1f0);
    *(uint32_u *)&local_1f0[412] = 0;
    v17 = *(uint64_u *)&local_1f0[416];
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint32_u *)&local_1f0[408] = 0;
    *(uint64_u *)&local_1f0[416] = 0;
    *(uint32_u *)&local_1f0[380] = 0;
    v18 = *(uint64_u *)&local_1f0[384];
    if (v18 == 0) {
    } else {
        sub_144d9c130(v18);
    }
    return 1;
}
