#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bfcad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1412549e0.h"
#include "americas/src/sub_story/game/audio/audio_14147a440.h"
#include "americas/src/sub_story/game/network/network_141bfcbb0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

int32_t sub_141bfcad0(struct s_141bfcad0_0 *a1)
{
    uint32_t v1;
    struct s_141bfcad0_32 *v2, *v5, *v6, *v7, *v8;
    struct s_141bfcad0_33 *v3;
    uint8_t v4;
    uint64_t v9;

    v1 = a1->f0x9c_32;
    v2 = (struct s_141bfcad0_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v3 = (struct s_141bfcad0_33 *)v2->f0x578_64;
    if (v3 == NULL) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    if (v3->f0x30_8 != 2) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v4 = v3->f0xfa_8;
    if (v4 != 0) {
        if (v4 > 14) {
            v2 = (struct s_141bfcad0_32 *)(uint64_t)v4;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v4 & 0x1f)) & 1)) {
            v2 = (struct s_141bfcad0_32 *)(uint64_t)v4;
            return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
        }
    }
    v5 = (struct s_141bfcad0_32 *)sub_144dd11b0(v1);
    if ((uint8_t)(uint64_t)v5 == 0) {
        v2 = v5;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v6 = (struct s_141bfcad0_32 *)sub_1450f21c0(v1);
    if (v6 != NULL && (v6->f0x1a_8 & 4) != 0) {
        v2 = v6;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v7 = (struct s_141bfcad0_32 *)sub_1412549e0(v1);
    if ((uint32_t)(uint64_t)v7 != 0) {
        v2 = v7;
        return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v8 = (struct s_141bfcad0_32 *)sub_144e3fa30(a1->f0x9c_32);
    if ((uint8_t)(uint64_t)v8 != 0 || (v2->f0x565_8 & 2) != 0 || (int8_t)v2->f0x55c_8 < 0 || (v2->f0x56b_8 & 0x21) != 0) {
        v2 = v8;
    } else {
        v2 = (struct s_141bfcad0_32 *)sub_141bfcbb0(v2->f0x4e4_32);
        if ((uint8_t)(uint64_t)v2 == 0) {
            v9 = sub_14147a440(v3, a1, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
            return v9;
        }
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | 1;
}
