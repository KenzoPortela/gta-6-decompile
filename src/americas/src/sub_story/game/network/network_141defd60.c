#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141defd60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bcb20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_140603590.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_141aa0f90.h"
#include "americas/src/sub_story/game/network/network_14205fbd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/network/network_145551f60.h"

void sub_141defd60(struct s_141defd60_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_141defd60_32 *v2;
    uint64_t v3, v6;

    if (a1->f0xfa_8 != 0) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_141defd60_32 *)sub_144f855e0(v1);
    if (v2 != NULL && (v2->f0x10_8 & 0x40) != 0) {
        return;
    }
    if (((uint8_t)(*(uint32_u *)&g_14a94378c + a1->f0xf8_32) & 0x1f) != 0) {
        return;
    }
    v3 = sub_144eb3550(v1);
    if (v3 == 0) {
        return;
    }
    v4 = (uint32_t)sub_140603590(v3 + 128, 11);
    if (v4 == 0) {
        return;
    }
    v5 = v4 + 0x36b0;
    if (v5 > (uint32_t)sub_144fd53c0()) {
        return;
    }
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    if (*(uint8_t *)&g_149e40e38 == 1) {
        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_14205fbd0)(a1, 11)   != 0) {
            return;
        }
    }
    if (!(0.7f > a1->f0x68_f32) && (int8_t)a1->f0xec_8 >= 0) {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_141aa0fd0)(a1, 11)   == 0) {
            if ((uint8_t)sub_145551f60(a1) == 0) {
                v6 = sub_1408a1820(a1->f0x9c_32) + 16;
                *(uint8_t *)v6 = *(uint8_t *)v6 | 0x40;
            }
        }
    }
    return;
}
