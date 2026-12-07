#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141c28df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140803d20.h"
#include "americas/src/sub_story/game/frontend/frontend_1410ea7d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722b70.h"
#include "americas/src/sub_story/game/frontend/frontend_141a91a00.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145430d20.h"

int32_t sub_141c28df0(struct class_146663950 *a1)
{
    uint32_t v1, v3, v4, v5, v7;
    struct s_141c28df0_32 *v2;
    struct s_141c28df0_33 *v6;
    struct s_141c28df0_34 *v8;

    v1 = a1->f0x140_32;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    v3 = v1 & 0x1ffff;
    v4 = v2->f0x30_32;
    v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    v6 = (struct s_141c28df0_33 *)sub_140803d20((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) != 0 ? 0 : v3 * v2->f0x8_32 + v2->f0x0_64, a1->f0x310_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x58_32;
    if (((uint8_t)v7 & 2) == 0) {
        return 0;
    }
    if ((v7 >> 17) & 1) {
        if ((uint8_t)sub_141a91a00(a1) != 0) {
            return 0;
        }
    }
    if ((a1->f0x1bf_8 & 8) != 0) {
        return 0;
    }
    v8 = (struct s_141c28df0_34 *)sub_145430d20(sub_1450fb340(a1->f0x140_32));
    if (v8 == NULL || (v8->f0x49_8 & 8) == 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) == 0x980000) {
            return 0;
        }
    } else if ((uint8_t)sub_141722b70(a1) != 0) {
        if ((a1->f0xd0_32 & 0x1fc0000) != 0x980000) {
            return 0;
        }
    }
    return 1;
}
