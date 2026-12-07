#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a681a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/frontend/frontend_141293e30.h"

int32_t sub_141a681a0(struct s_141a681a0_0 *a1, uint8_t a2)
{
    uint64_t rbp;
    struct s_141a681a0_32 *v1;
    uint16_t v2;
    struct s_1400ff260_0 *v3;
    uint64_t v4, v5, v7;
    int32_t v6;
    struct s_141a681a0_33 *v8;
    uint8_t local_168[40];
    uint8_t local_140[264];

    v1 = *(ptr_u *)&g_14ab7f650;
    v3 = (struct s_1400ff260_0 *)v1->f0x28_64;
    v2 = v1->f0x30_16;
    v4 = sub_141a68270(sub_1400ff260(v3, v2, a1->f0x40_32), a2);
    v5 = (rbp & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
    }
    v6 = (uint32_t)sub_141293e30(v1, local_140, a1);
    if (v6 < 1) {
        v5 = 0;
    } else {
        v7 = 1;
        for (;;) {
            v8 = *(ptr_u *)(local_168 + (v7 << 3) + 40);
            if (v8 != NULL) {
                if ((uint8_t)sub_141a68270(sub_1400ff260(v3, v2, v8->f0x2c_32), a2) != 0) {
                    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
                }
            }
            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)(v7 < (uint32_t)v6);
            if (v7 != (uint32_t)v6) {
                v7 = v7 + 1;
            } else {
                break;
            }
        }
    }
    return (v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1);
}

int8_t sub_141a68270(struct s_141a68270_0 *a1, uint8_t a2)
{
    uint32_t v1, v2;
    uint8_t v3;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return 0;
    }
    v1 = a1->f0x70_32;
    v2 = v1 & 8;
    v3 = v2 >> 3;
    if ((uint8_t)(v2 >> 3) == a2) {
        v3 = 1;
        if (a1->f0x10_32 != 0) {
            return v3;
        }
    }
    if ((uint8_t)((v1 & 0x40008) == 0) != a2 && a1->f0x14_32 != 0) {
        return 1;
    }
    return 0;
}
