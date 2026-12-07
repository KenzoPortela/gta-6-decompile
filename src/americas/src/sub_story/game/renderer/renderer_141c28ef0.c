#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"
#include "americas/src/sub_story/game/peds/peds_140217870.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/scene/scene_141556c10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b70.h"
#include "americas/src/sub_story/game/frontend/frontend_144ed5ad0.h"

int32_t sub_141c28ef0(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v6, v7, v8;
    struct s_140217870_0 *v2;
    struct s_141c28ef0_32 *v5;
    struct s_141c28ef0_33 *v9;
    uint16_t v10;
    struct s_141c28ef0_34 *v11;

    v1 = a1->f0x140_32;
    v2 = (struct s_140217870_0 *)sub_1411d14d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = a1->f0x310_32;
    v4 = v1 & 0x1ffff;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v6 = v5->f0x30_32;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v4 << 2));
    v8 = v7 >> 17;
    v9 = (struct s_141c28ef0_33 *)((uint64_t (*)(FD_ANYARGS))sub_140803d20)((((v1 >> 22) ^ (v8 & 0x3ff)) | ((v7 & v6) ^ v6)) != 0 ? 0 : v4 * v5->f0x8_32 + v5->f0x0_64, v3, (uint8_t)v8, (uint8_t)v6);
    if (v9 == NULL) {
        return 0;
    }
    v10 = v9->f0x5c_32;
    if ((v10 >> 11) & 1) {
        if ((a1->f0x1bf_8 & 8) != 0) {
            v11 = (struct s_141c28ef0_34 *)sub_144ed5ad0(v2, v3);
            if (v11 != NULL) {
                return (uint32_t)(v11->f0x34_32 == 4);
            }
        } else if ((int32_t)(a1->f0xd0_32 << 7) <= 1275068415) {
            return sub_141557bc0(a1->f0x10_64, v2, 0xffffffff, 0xffffffff);
        }
    } else {
        if (!((v10 >> 12) & 1)) {
            return 0;
        }
        if ((a1->f0x1bf_8 & 8) == 0) {
            if ((uint8_t)sub_141722b70(a1) == 0 || (a1->f0xd0_32 & 0x1fc0000) == 0x980000) {
                return 1;
            }
        }
    }
    return 0;
}
