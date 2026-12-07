#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117f00.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144e685d0.h"
#include "americas/src/sub_story/game/peds/peds_144e70150.h"
#include "americas/src/sub_story/game/physics/physics_144fd5fd0.h"

int32_t sub_1401292b0(uint32_t a1)
{
    uint8_t v1;
    void *v2;
    struct s_1401292b0_34 *v3;
    struct s_1401292b0_35 *v4;
    struct s_1401292b0_36 *v5;
    uint32_t v6;
    struct s_1401292b0_32 *v7;
    uint64_t v8;
    uint8_t local_22;
    uint8_t local_21;
    uint32_t local_20;
    uint32_t local_1c;

    if ((uint8_t)sub_144e70150(a1) != 0) {
        return 1;
    }
    v1 = (uint8_t)sub_144fd5fd0(a1);
    if (*(uint32_u *)&g_14ab5d128 != v1) {
        if (*(uint32_u *)&g_14a02423c != v1) {
            if (*(uint32_u *)&g_147c21ad4 == v1) {
                return 6;
            }
            if (*(uint32_u *)&g_14abcc4c4 == v1) {
                return 11;
            }
            if (*(uint32_u *)&g_147bba9a4 == v1) {
                return 9;
            }
            v2 = *(ptr_u *)&g_146c32280;
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 5))(v2, v1)   == v1) {
                return 12;
            }
            if (*(uint32_u *)&g_14764a92c == v1) {
                return 16;
            }
            v3 = *(ptr_u *)&g_14a9e8898;
            if (v3 != NULL) {
                if (v3->f0xc_32 == v1) {
                    return 13;
                }
            }
            v4 = *(ptr_u *)&g_14a9e88a0;
            if (v4 != NULL) {
                if (v4->f0xc_32 == v1) {
                    return 13;
                }
            }
            v5 = *(ptr_u *)&g_1491f9190;
            if (v5 != NULL) {
                if (v5->f0xc_32 == v1) {
                    return 13;
                }
            }
            if (*(uint32_u *)&g_1493f3674 == v1 || *(uint32_u *)&g_14a955184 == v1 || *(uint32_u *)&g_14ab3ce04 == v1 || *(uint32_u *)&g_14800481c == v1) {
                v6 = 10;
            } else if (*(uint32_u *)&g_14aad3dac != v1) {
                v6 = 0;
            } else {
                v6 = (uint32_t)(uint8_t)sub_144e685d0(a1) | 0xe;
            }
        } else {
            sub_144da2470(*(uint32_u *)&g_14a024238, v1, &local_20, a1);
            v6 = (uint32_t)((*(uint32_u *)(sub_144da24a0(&g_14a024230, local_20) + 36) >> 27) & 1) + 7;
        }
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)v1 << 3));
        sub_144da2470(v7->f0x8_32, v7->f0xc_32, &local_1c, a1);
        v8 = local_1c;
        local_21 = 0;
        local_22 = 0;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 32))(v7, v8, &local_21, &local_22)   == 0) {
            v6 = 2;
        } else if (local_21 != 0) {
            v6 = 3;
        } else {
            v6 = (uint32_t)local_22 ^ 5;
        }
    }
    return v6;
}
