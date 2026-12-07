#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1437992a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/network/network_140d51ec0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int32_t class_14650bea0__vf5(uint64_t a1, struct s_1437992a0_1 *a2)
{
    uint64_t rbx;
    struct s_1437992a0_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    struct s_140d52a40_0 *v4;

    v1 = (struct s_1437992a0_32 *)sub_140a22d30(*(uint64_u *)a2->f0x0_64, a2->f0x8_8);
    v2 = (rbx & 0xffffffffffffff00) | 2;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v3) == 0) {
        return (rbx & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_140d52a40_0 *)sub_1450ab0d0(v3);
    if (v4 == NULL) {
        return v2;
    }
    v5 = sub_144eda700(v3);
    if (v5 != 0) {
        if ((*(uint8_t *)(v5 + 1578) & 0x10) == 0) {
            v2 = (rbx & 0xffffffffffffff00) | 1;
            if ((*(uint8_t *)(v5 + 1586) & 0x10) == 0) {
                return v2;
            }
        }
        v6 = sub_140d52a40(v4, 3, 1, 0xffffffff);
        v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(((uint32_t)sub_140d52a40(v4, 2, 1, 0xffffffff) + (uint32_t)v6 == 1) + 1);
        return v2;
    }
    return (rbx & 0xffffffffffffff00) | 1;
}
