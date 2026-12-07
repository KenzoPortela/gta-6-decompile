#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144aa2f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_14094f230.h"
#include "americas/src/sub_story/game/scene/scene_14166aa10.h"
#include "americas/src/sub_story/game/camera/camera_141a41f10.h"
#include "americas/src/sub_story/game/audio/audio_141f89460.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

void sub_144aa2f10(struct s_144aa2f10_0 *a1, struct s_141f89460_1 *a2, uint8_t a3, uint32_t a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1;
    uint8_t v2, v3, v6;
    uint64_t v4;
    struct s_144aa2f10_32 *v5;
    uint8_t local_b8;
    uint8_t local_89;
    uint8_t local_88[48];
    uint128_t local_58;

    local_89 = a3;
    if (a4 > 17) {
        return;
    }
    if (!(((uint32_t)0x3c003 >> (a4 & 0x1f)) & 1)) {
        return;
    }
    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = sub_1450e1520(a1->f0x9c_32);
    if (v4 == 0) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a1, a1->f0xc0_16, 0x20019, 1, 1, 1, 1, 5);
        v4 = sub_1450e1520(a1->f0x9c_32);
    }
    v5 = (struct s_144aa2f10_32 *)sub_14166aa10(a1);
    if (v4 == 0 || v5 == NULL) {
        return;
    }
    if (v2 == 0) {
        if ((uint8_t)sub_141f89460(a1, a2) == 0) {
            return;
        }
    }
    if (v1 == 1) {
        if ((uint8_t)sub_14094f250(a1) != 0) {
            local_58 = *(uint128_u *)((void *)a2 + 32);
            sub_14255d6a0((void *)v5 + 1600, &local_58, 3, local_89, a4, v3, v2, 1);
            return;
        }
    }
    if (v3 == 0) {
        *(uint64_u *)local_88 = 0x300000002;
        v6 = local_89;
        *(uint8_t *)&local_88[12] = 0;
        *(uint32_u *)&local_88[8] = 0;
        *(uint32_u *)&local_88[15] = 0;
        *(uint16_u *)&local_88[19] = 0;
        *(uint128_u *)&local_88[24] = 0;
        *(uint64_u *)&local_88[40] = 0;
        *(uint16_u *)&local_88[13] = 257;
        if (v6 == 0) {
            if ((v5->f0x49_8 & 0x10) != 0) {
                *(uint32_u *)local_88 = 1;
            }
        } else {
            *(uint32_u *)local_88 = 0;
        }
        sub_140532b80(v4 + 16, (void *)a2 + 32, a4, local_88);
    } else {
        local_b8 = 0;
        sub_141a41f10((void *)v5 + 5136, (void *)a2 + 32, 0, 1);
        v5->f0x1558_32 = *(uint32_u *)&g_14abbef40;
    }
    if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
        if ((uint8_t)sub_14094f250(a1) == 0) {
            if ((uint8_t)sub_1408726b0((__clobbered_rcx & 0xffffffffffffff00) | v5->f0x6d8_8) != 0) {
                sub_14255d8b0((void *)v5 + 1600); return;
            }
        }
    }
    return;
}
