#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14583c210.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f630.h"
#include "americas/src/sub_story/game/vfx/vfx_141b0f640.h"
#include "americas/src/sub_story/game/audio/audio_1422dd9a0.h"
#include "americas/src/sub_story/game/audio/audio_1422dda20.h"
#include "americas/src/sub_story/game/audio/audio_1422dda90.h"
#include "americas/src/sub_story/game/peds/peds_142d3fab0.h"

int32_t class_1461cd700__vf1(uint64_t a1, uint64_t a2, void *a3, struct s_14583c210_3 *a4)
{
    uint32_t v1, v3, v4;
    struct s_1422dd9a0_0 *v2;
    uint32_t local_2c;
    uint32_t local_28;
    uint8_t local_24[4];

    VCALL(a4, 1)(a4, &local_28);
    sub_141b0f630(&local_2c);
    if (local_28 != local_2c) {
        v1 = 1;
    } else {
        sub_141b0f640(local_24);
        v2 = (struct s_1422dd9a0_0 *)VCALL(a3, 1)(a3, local_24);
        if (v2 == NULL) {
            return 2;
        }
        v3 = a4->f0x10_32;
        if (v3 != 5) {
            v4 = v3 - 1;
            if (v4 > 3) {
                return 2;
            }
            switch ((uint64_t)v4) {
            case 0:
                sub_1422dd9a0(v2, a4->f0x14_8, a4->f0x15_8);
                v1 = 2;
                break;
            case 1:
                sub_1422dda20(v2, a4->f0x14_8, a4->f0x15_8);
                v1 = 2;
                break;
            case 2:
                ((void (*)(FD_ANYARGS))sub_14583c2f0)(v2, 192);
                v1 = 2;
                break;
            case 3:
                ((void (*)(FD_ANYARGS))sub_1422dda90)(v2, 192);
                v1 = 2;
                break;
            default:
                __unreachable();
            }
        } else {
            sub_14583c2e0(v2, a4->f0x14_8);
            v1 = 2;
        }
    }
    return v1;
}

void sub_14583c2e0(struct s_14583c2e0_0 *a1, uint8_t a2)
{
    a1->f0x233_8 = a2;
    return;
}

void sub_14583c2f0(struct s_14583c2f0_0 *a1)
{
    struct s_14583c2f0_32 *v1;

    sub_14076c100(a1, 0x100000);
    v1 = (struct s_14583c2f0_32 *)sub_14076bf70(a1);
    sub_14076bfc0(v1->f0x12e4_32, v1->f0x12f8_64, a1->f0x130_32, 1); return;
}
